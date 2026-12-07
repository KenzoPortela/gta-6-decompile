#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b857a0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/network_14587e400.h"
#include "americas/src/sub_story/game/network/network_14587ff00.h"

struct s_141b857a0_0 *sub_141b857a0(struct s_141b857a0_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    struct s_141b857a0_32 *v3;
    struct class_1461d17f0 *v5;
    struct s_141b857a0_33 *v6;
    uint128_t v7, v8, v9;

    a1->f0x37_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    a1->f0x80_64 = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x90_64 = 15;
    v1 = 2320;
    do {
        sub_141b85970((void *)a1 + v1);
        v1 = v1 + 8;
    } while (v1 != 0x2910);
    a1->f0x2910_32 = 0;
    a1->f0x2920_64 = 0;
    a1->f0x2928_32 = 0;
    a1->f0x2918_8 = 1;
    *(v256_u *)((void *)a1 + 0x2930) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x2939) = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 0x2960;
    *(uint128_t *)v2 = 0;
    v3 = *(ptr_u *)&g_14abbeef0;
    v4 = sub_1450cef40(v3->f0x8_64, v3->f0x10_32, 0x30a617de, 1);
    if (a1->f0x0_32 * 1392 / 100 < (uint32_t)v4) {
        ((void (*)(FD_ANYARGS))sub_141b85990)(a1, (uint32_t)v4, 222);
    }
    v5 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v5 != NULL) {
        sub_141bf2360();
        v5->f0x8_64 = (uint64_t)&g_146d7a568;
        *(uint128_u *)((void *)v5 + 16) = 0;
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 64;
        v5->f0x30_64 = 0;
        v5->f0x38_8 = 0;
        v5->vt = (void *)&g_1461d17f0;
        sub_1415dd880(v5, 8000, 16);
    }
    a1->f0x40_64 = (uint64_t)v5;
    v6 = (struct s_141b857a0_33 *)sub_144f97130(40);
    if (v6 != NULL) {
        sub_14587f940(v6);
        v6->f0x20_64 = (uint64_t)v5;
    }
    a1->f0x38_64 = (uint64_t)v6;
    v7 = *(uint64_u *)&g_14875e508;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 5, 4);
    v9 = rcpps(v8);
    *(uint128_t *)((void *)a1 + 80) = v8;
    *(uint128_t *)((void *)a1 + 96) = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    sub_14587f9d0();
    sub_14587fa50();
    sub_14587fbd0();
    sub_14587fad0();
    sub_14587fb50();
    sub_14587ff00();
    sub_14587f930(v2);
    return a1;
}

void *sub_141b85970(void *a1)
{
    *(uint64_u *)a1 = 0xffffffff0001ffff;
    return a1;
}

void sub_141b85990(struct s_141b85990_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17;
    uint32_t v2, v3, v14, v15, v19, v20;
    uint64_t v4, v5, v6, v7, v10, v16;
    uint128_t v18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + (v10 << 4);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = (v14 >> 7) & v15;
            for (;;) {
                v17 = v12 + v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            *(uint128_u *)(v17 + (v20 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
