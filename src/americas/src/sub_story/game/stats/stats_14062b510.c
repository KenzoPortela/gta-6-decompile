#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14062b510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"

struct s_14062b510_0 *sub_14062b510(struct s_14062b510_0 *a1, struct s_14062b510_1 *a2, uint16_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_14062b510_32 *v2;
    uint32_t v3;
    struct s_14062b510_33 *v4;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 2;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 1;
    a1->f0x68_64 = a4;
    a1->f0x70_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x74_16 = a3;
        a1->f0x7e_8 = 1;
        a1->f0x76_64 = 0x9000000;
    } else {
        v1 = a2->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x70_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        a1->f0x74_16 = a3;
        a1->f0x76_64 = 0x9000000;
        a1->f0x7e_8 = 1;
        a1->f0x76_8 = a2->f0x30_8;
        v4 = (struct s_14062b510_33 *)a2->f0x28_64;
        if (v4 != NULL) {
            a1->f0x77_8 = v4->f0x138_8;
        }
        a1->f0x78_8 = a2->f0x96_8 & 0xf;
    }
    return a1;
}
