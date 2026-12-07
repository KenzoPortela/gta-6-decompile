#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b2abe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14589bb60.h"

void sub_141b2abe0(struct s_141b2abe0_0 *a1, struct s_141b2abe0_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14;
    uint8_t v12;
    struct s_141b2abe0_32 *v13;

    v1 = a14;
    v2 = a13;
    v3 = a12;
    v4 = a11;
    v5 = a10;
    v6 = a9;
    v7 = a5;
    v8 = a6;
    v9 = a7;
    v10 = a8;
    sub_14589bb60(a1);
    a1->f0x0_16 = (a1->f0x0_32 & 0xfffffffd) + ((uint64_t)a4 << 1);
    if (a2 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = a2->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v11;
    a1->f0x8_64 = a3;
    a1->f0x30_32 = v7;
    a1->f0x34_32 = v8;
    a1->f0x38_32 = v9;
    a1->f0x3c_32 = v10;
    a1->f0x40_32 = v6;
    a1->f0x44_32 = v5;
    a1->f0x48_32 = v4;
    a1->f0x4c_32 = v3;
    a1->f0x50_32 = v2;
    a1->f0x54_32 = v1;
    return;
}
