#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9dfe0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_141b81620.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

uint64_t sub_140a9dfe0(uint64_t a1, struct s_140a9dff0_0 *a2)
{
    return sub_140a9dff0(a2);
}

uint64_t sub_140a9dff0(struct s_140a9dff0_0 *a1)
{
    struct s_140a9dff0_32 *v1;
    uint64_t v2, v3, v5, v6, v18, v23;
    uint32_t v4, v17, v19, v22;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16;
    void *v13, *v21;
    bool v20;
    uint16_t v24;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = a1->f0xb0_64;
    v3 = v1->f0x10_64 & v2;
    if (v3 >= v1->f0x18_32) {
        v3 = 0;
    }
    if ((v2 >> 32) & 1) {
        return v3;
    }
    v4 = *(uint32_u *)(v1->f0x20_64 + v3 * v1->f0x1c_32 + 136) & 8;
    if (v4 != 0) {
        return v4;
    }
    v5 = sub_144e40400(a1->f0x0_32);
    if (a1->f0xa9_8 != 1) {
        v6 = sub_14540d1f0(a1->f0x30_32);
    } else {
        if (v5 == 0) goto L_b9;
        v6 = sub_145230430(v5);
    }
    if (v6 != 0) {
        v7 = *(uint128_t *)(v6 + 64);
        v8 = *(uint128_t *)(v6 + 112);
        v9 = *(uint128_t *)(v6 + 80);
        v10 = *(uint128_t *)(v6 + 96);
        v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = (void *)a1 + 80;
        v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), *(uint128_u *)v13);
        v15 = v_shuffle32x4(v7, v10, 0, 4, 1, 5);
        v16 = (uint32_t)v14;
        *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v11, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v11, 0, 4, 1, 5))));
    }
L_b9:
    v3 = sub_141b81620(a1);
    v17 = *(uint32_u *)&g_149de8790;
    v18 = *(uint32_u *)&g_149de8794;
    for (;;) {
        if ((uint32_t)v18 == v17) {
            return v3;
        }
        v19 = atomic_cas32((uint64_t)&g_149de8794, (uint32_t)v18, (uint32_t)(v18 + 1));
        v20 = (uint32_t)v18 == v19;
        v3 = v20 ? (uint64_t)(uint32_t)v18 : (uint64_t)v19;
        if ((uint32_t)v18 != v19) {
            v18 = v3;
        } else {
            break;
        }
    }
    v21 = (void *)memcpy((void *)&g_149de87a0 + v3 * 192, a1, 192);
    if ((uint32_t)v3 == v17) {
        v3 = (uint64_t)v21;
    } else {
        v22 = a1->f0xa0_32;
        if ((uint16_t)v22 > 8963) {
            v3 = v22;
        } else {
            v3 = v22 & 0x3fff;
            v23 = (v3 << 1) + (uint64_t)g_149e4a210;
            v24 = atomic_add16(v23, 1);
        }
    }
    return v3;
}
