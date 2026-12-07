#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142105720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

void sub_142105720(struct s_142105720_0 *a1, struct s_142105720_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v11;
    struct s_142105720_32 *v2;
    struct s_142105720_34 *v4;
    struct s_142105720_35 *v5;
    uint64_t v6;
    bool v7;
    void *v8;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    float v10;
    uint128_t local_78;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = a2->f0x9c_32;
    v2 = (struct s_142105720_32 *)sub_144e63d10(v1);
    if (((v2->f0x220_32 & 0x1000) | (v2->f0x234_32 & 0x10000000)) == 0) {
        a1->f0x8_32 = 0;
    }
    v3 = *(uint32_u *)(sub_144e371c0(v1) + 16);
    if ((uint8_t)sub_144def740(v3, 4) != 0) {
        return;
    }
    v4 = (struct s_142105720_34 *)a5;
    v5 = (struct s_142105720_35 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v1, 4);
    v6 = ((int8_t (*)(FD_ANYARGS))sub_144e3fa30)(v1, 4);
    v7 = v4 == NULL;
    if ((v7 | ((uint8_t)v6 ^ 1)) == 0 && v4->f0x30_8 == 2) {
        if ((uint8_t)sub_140b29550(*(uint32_u *)(v4->f0x20_64 + 1028), v4->f0x9c_32, 0xffffffff00000000) == 0) {
            v8 = (void *)&g_145fc6edc;
            goto L_b10;
        }
    }
    if (v5 == NULL || (v5->f0x4c_8 & 0xf) == 0) {
        if ((v2->f0x223_8 & 4) != 0) {
            if (v7 || v4->f0x30_8 != 2) {
                v8 = (void *)&g_1466508c8;
            } else {
                v8 = (uint8_t)sub_140b29550(*(uint32_u *)(v4->f0x20_64 + 1028), v4->f0x9c_32, 0xffffffff00000000) != 0 ? (void *)&g_1466508c8 : (void *)&g_1466fdda0;
            }
        } else if ((v2->f0x228_8 & 0x10) == 0) {
            v8 = *(uint8_t *)(v2->f0x928_64 + 12) == 4 ? (void *)&g_1466723e0 : (void *)&g_146159d50;
        } else {
            v8 = (void *)&g_146650398;
        }
    } else {
        v8 = (void *)&g_145fc7020;
    }
L_b10:
    v9 = *(uint128_t *)a4;
    v10 = *(float_u *)v8;
    v11 = a2->f0x9c_32;
    v12 = *(uint128_t *)(sub_144f12500(v11) + 1616);
    sub_145404590(v11, &local_78);
    v13 = (uint128_t)as_u32(v10 * v10);
    v14 = v_fsub32x4(local_78, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_fmul32x4(v_fmul32x4(v9, v9), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v18 = *(uint128_t *)a1;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v17, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v22 = rcpps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v17);
        v24 = rsqrtps(v23);
        *(uint128_t *)a1 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v18);
    }
    return;
}
