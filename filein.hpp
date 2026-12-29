//@	{
//@	 "targets":[{"name":"filein.hpp","type":"include"}]
//@	,"dependencies_extra":[{"ref":"filein.o","rel":"implementation"}]
//@	}

#ifndef MAIKE_FILEIN_H
#define MAIKE_FILEIN_H

#include "datasource.hpp"
#include "visibility.hpp"
#include <string>
#include <cstdint>

namespace Maike
	{
	class PRIVATE FileIn final:public DataSource
		{
		public:
			explicit FileIn(const char* filename);
			~FileIn() noexcept;

			size_t read(void* buffer,size_t count) override;

			const char* nameGet() const noexcept override
				{return m_name.c_str();}

		private:
			std::string m_name;
			intptr_t m_handle;
			void destroy() override
				{delete this;}
		};
	}

#endif
