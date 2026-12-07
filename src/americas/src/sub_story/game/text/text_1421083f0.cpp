#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421083f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int32_t sub_1421083f0(struct class_146660100 *a1, struct s_1421083f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v13, v17, v18, v19;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v12, v15, v16, v21, v22, v23, v24, v25, v26, v28;
    struct s_1421083f0_32 *v8;
    struct s_1421083f0_33 *v10;
    uint64_t v11, v14;
    int32_t v20;
    float v27;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        return v1;
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        a1->f0x3dc_8 = 0;
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint128_t *)(((char *)(v2)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = (struct s_1421083f0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_1421083f0_33 *)v8->f0x860_64;
        if (v10 == NULL) {
            sub_144e40a00(v8, local_b8);
            v9 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
        } else if ((v10->f0x1d_8 & 2) != 0) {
            v11 = v8->f0x688_64;
            local_c0 = 0xffffffff00000000;
            *(uint64_u *)local_b8 = v11;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
            v13 = (uint32_t)(uint16_t)v12 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v8))->vf47(local_b8, &local_c0, v13) == 0) {
                sub_144e40a00(v8, local_b8);
                v9 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
            } else {
                sub_144e40a00(v8, local_b8);
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, &local_78);
                v14 = local_c0;
                local_98 = local_78;
                sub_14551dd20(v14, &local_68, &local_98, v13);
                v9 = v_fsub32x4(*(uint128_t *)local_b8, local_68);
            }
        } else {
            sub_144e40a00(v8, local_b8);
            v9 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
        }
    }
    v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f)) {
        a1->f0x3dc_8 = 0;
        return v1;
    }
    if (a1->f0x3dc_8 == 0) {
        v17 = *(uint32_u *)&g_14a4a022c;
        a1->f0x3d4_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x3d8_32 = v17;
        a1->f0x3dc_8 = 1;
    }
    if (a1->f0x3dd_8 != 0) {
        v18 = *(uint32_u *)&g_14abbef40;
        a1->f0x3d4_32 = v18;
        a1->f0x3dd_8 = 0;
        v19 = v18;
        v20 = v18;
    } else {
        v19 = a1->f0x3d4_32;
        v20 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v19 + a1->f0x3d8_32) > v20) {
        return v1;
    }
    v21 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v22 = *(uint128_t *)(((char *)(v2)) + 112);
    *(uint128_t *)&local_b8[16] = v_sub16x8(v21, v22);
    v23 = v_shuffle32x4(v_fsub32x4(v21, v22), *(uint128_u *)&local_b8[16], 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = *(float_u *)&g_14a4a0180;
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= v27 * v27)) {
        return v1;
    }
    if ((uint8_t)sub_140625240(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v2, a2) != 0) {
        if ((uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v2) > 1) {
            return v1;
        }
    }
    return 0;
}
