#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140350080.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

int8_t sub_140350080(struct s_140350080_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140350080_32 *v2;

    v1 = sub_1403500d0(a1->f0x758_64, (a2 & 0xffffffffffff0000) | 4);
    v2 = (struct s_140350080_32 *)a1->f0x758_64;
    if (__builtin_expect(!!(v2->f0x19a9d_8 == 0 && v2->f0x19aa2_8 == 0), 0)) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1->f0x8c4_32 != 0));
    }
    return v1;
}

int8_t sub_1403500d0(struct s_1403500e0_0 *a1, uint32_t a2)
{
    return sub_1403500e0(a1, a2);
}

int8_t sub_1403500e0(struct s_1403500e0_0 *a1, uint32_t a2)
{
    return ((uint32_t)a1->f0x19a94_16 >> (a2 & 0x1f)) & 1;
}
