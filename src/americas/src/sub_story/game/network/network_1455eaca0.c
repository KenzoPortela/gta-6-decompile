#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eaca0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"

struct s_1455eaca0_0 *sub_1455eaca0(struct s_1455eaca0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2;

    if (a2 != 0) {
        a1->f0x0_64 = (uint64_t)&g_145f42df8;
        a1->f0x10_64 = (uint64_t)&g_145f42e00;
        std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char((void *)a1 + 152);
    }
    std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(a1, (void *)a1 + 24, 0);
    *(ptr_u *)((void *)a1 + *(int32_u *)(a1->f0x0_64 + 4)) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v1 = *(uint32_u *)(a1->f0x0_64 + 4);
    v2 = v1 - 152;
    *(uint32_u *)((void *)a1 + v1 - 4) = v2;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char((void *)a1 + 24, v2);
    a1->f0x18_64 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    return a1;
}
