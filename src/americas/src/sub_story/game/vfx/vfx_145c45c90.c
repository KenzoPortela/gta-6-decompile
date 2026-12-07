#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c45c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/task/ai_142649c80.h"
#include "americas/src/sub_story/game/task/ai_142649ce0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_145c45c90(struct class_146205310 *a1)
{
    uint128_t v1, v10, v13, v14, v15, v16, v17, v18, v27, v28, v29, v30, v31;
    struct s_144f412b0_0 *v2;
    void *v3, *v6, *v9, *v11;
    uint32_t v4, v8, v20, v21, v24, v25;
    uint16_t v5;
    uint64_t v7, v12, v19, v23, v26;
    int32_t v22;
    uint8_t local_78[32];

    v1 = *(uint128_t *)((void *)a1 + 32);
    if ((uint8_t)sub_144d9d7a0(a1->f0x30_16, a1->f0x32_16) != 0) {
        v2 = (struct s_144f412b0_0 *)sub_144f57850(a1->f0x30_32);
        if (v2 != NULL) {
            *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v2, local_78);
            v1 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    a1->f0x650_32 = 0;
    v3 = (void *)a1 + 64;
    v4 = a1->f0x3c0_32;
    v5 = a1->f0x660_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x658_64;
        v7 = 0;
        v8 = v4;
        for (;;) {
            if (v4 != 0) {
                v9 = v6 + (v7 << 5);
                v10 = v_shuffle32x4(*(uint128_t *)v9, (uint128_t)*(uint32_u *)(v9 + 16), 0, 1, 2, 4);
                v11 = v3;
                v12 = 0;
                do {
                    v13 = v_shuffle32x4(*(uint128_t *)v11, 0x40a00000, 0, 1, 2, 4);
                    v14 = v_fsub32x4(v10, v13);
                    v15 = v_fadd32x4(v13, v10);
                    v16 = v_fmul32x4(v14, v14);
                    v17 = v_fmul32x4(v15, v15);
                    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v19 = (uint64_t)a1 + ((uint64_t)((uint32_t)v12 >> 5) << 2) + 1616;
                        *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                        v8 = v8 - 1;
                    }
                    v12 = v12 + 1;
                    v11 = v11 + 16;
                } while (v4 != v12);
            }
            v7 = v7 + 1;
            if (v7 == v5) break;
        }
    } else {
        v8 = v4;
    }
    v20 = v8 + v5;
    if (v20 > 32) {
        v21 = 32;
    } else {
        v21 = v20;
    }
    if (a1->f0x3d4_32 < v21) {
        if (a1->f0x3d0_32 < v21) {
            sub_142649c80((void *)a1 + 976, v21);
        }
    }
    a1->f0x3d4_32 = v21;
    if (a1->f0x5f4_32 < v21) {
        if (a1->f0x5f0_32 < v21) {
            sub_142649ce0((void *)a1 + 1520, v21);
        }
    }
    a1->f0x5f4_32 = v21;
    if (a1->f0x624_32 < v21) {
        if (a1->f0x620_32 < v21) {
            sub_142649ce0((void *)a1 + 1568, v21);
        }
    }
    a1->f0x624_32 = v21;
    v22 = a1->f0x660_16 + a1->f0x3c0_32;
    if (v22 < 1 || v21 == 0) {
        sub_145309ff0(a1, 3); return;
    }
    v23 = 0;
    v24 = 0;
    for (;;) {
        v25 = a1->f0x3c0_32;
        if (v23 >= v25) {
            v26 = v24;
            *(uint128_t *)(a1->f0x3e0_64 + (v26 << 4)) = *(uint128_t *)(a1->f0x658_64 + ((uint64_t)((uint32_t)v23 - v25) << 5));
        } else {
            if ((*(uint32_u *)((void *)a1 + (v23 >> 5 << 2) + 1616) >> ((uint32_t)v23 & 0x1f)) & 1) goto L_b33;
            v27 = *(uint128_t *)v3;
            v26 = v24;
            v28 = v_fsub32x4(v1, v27);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            *(uint128_t *)(a1->f0x3e0_64 + (v26 << 4)) = v_fmuladd32x4(u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(rsqrtps(v31), v28), 0, 0, 1, 6, 3), v27);
        }
        *(uint8_t *)(a1->f0x5f8_64 + v26) = 0;
        *(uint8_t *)(a1->f0x628_64 + v26) = 0;
        v24 = v24 + 1;
    L_b33:
        v23 = v23 + 1;
        if (v23 >= (uint32_t)v22) break;
        v3 = v3 + 16;
        if ((int32_t)v24 >= (int32_t)v21) break;
    }
    sub_145309ff0(a1, 3); return;
}
