#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b33650.h"

struct s_141b33650_0 *sub_141b33650(struct s_141b33650_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v4, v5;

    if (a2 != 0) {
        a1->f0x0_64 = (uint64_t)&g_1463dc808;
        a1->f0x10_64 = (uint64_t)&g_1463dc810;
        std__ios_base__ios_base((void *)a1 + 152);
        a1->f0x98_64 = (uint64_t)&g_1463dc820;
    }
    *(ptr_u *)((void *)a1 + *(int32_u *)(a1->f0x0_64 + 4)) = (void *)&g_1463dc818;
    v1 = *(uint32_u *)(a1->f0x0_64 + 4);
    *(uint32_u *)((void *)a1 + v1 - 4) = v1 - 152;
    *(ptr_u *)((void *)a1 + *(int32_u *)(a1->f0x0_64 + 4)) = (void *)&g_1463dc830;
    v2 = *(uint32_u *)(a1->f0x0_64 + 4);
    *(uint32_u *)((void *)a1 + v2 - 4) = v2 - 24;
    a1->f0x8_64 = 0;
    std__basic_ios_char_struct_std_char_traits_char__init((void *)a1 + *(int32_u *)(a1->f0x0_64 + 4), (void *)a1 + 24, 0);
    *(ptr_u *)((void *)a1 + *(int32_u *)(a1->f0x10_64 + 4) + 16) = (void *)&g_1463dc838;
    v3 = *(uint32_u *)(a1->f0x10_64 + 4);
    *(uint32_u *)((void *)a1 + v3 + 12) = v3 - 16;
    *(ptr_u *)((void *)a1 + *(int32_u *)(a1->f0x0_64 + 4)) = (void *)&g_1463dc828;
    v4 = *(uint32_u *)(a1->f0x0_64 + 4);
    *(uint32_u *)((void *)a1 + v4 - 4) = v4 - 32;
    *(ptr_u *)((void *)a1 + *(int32_u *)(a1->f0x0_64 + 4)) = (void *)&g_1463dc818;
    v5 = *(uint32_u *)(a1->f0x0_64 + 4);
    *(uint32_u *)((void *)a1 + v5 - 4) = v5 - 152;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char((void *)a1 + 24);
    a1->f0x18_64 = (uint64_t)&g_1463dc840;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    return a1;
}
