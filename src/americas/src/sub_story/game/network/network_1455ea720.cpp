#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__dtor(FD_ANYARGS);

void std__basic_stringbuf_Tb77902bc::dtor(uint64_t x1)
{
    uint8_t v1;

    v1 = this->f0x70_8 & 1;
    this->vt = ((struct std__basic_stringbuf_Tb77902bc_vtbl *)((void *)&vtable_std__basic_stringbuf_Tb77902bc));
    if (v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)this->f0x18_64, 0);
    }
    *(uint64_u *)this->f0x18_64 = 0;
    *(uint64_u *)this->f0x38_64 = 0;
    *(uint32_u *)this->f0x50_64 = 0;
    *(uint64_u *)this->f0x20_64 = 0;
    *(uint64_u *)this->f0x40_64 = 0;
    *(uint32_u *)this->f0x58_64 = 0;
    this->f0x70_32 = this->f0x70_32 & 0xfffffffe;
    this->f0x68_64 = 0;
    std__basic_streambuf_char_struct_std_char_traits_char__dtor(this); return;
}
