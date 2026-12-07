#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f88c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6450.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f89a80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_144f88c60(void)
{
    struct s_144f88c60_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v10, v28, v43, v49;
    uint128_t v6, v7, v15, v16, v17, v18, v20, v21, v22, v23, v25, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v39, v40, v41, v44, v45;
    void *v9, *v11, *v50, *v51;
    uint64_t v12, v42, v52;
    uint8_t v13;
    struct s_144e40a00_0 *v14;
    float v19, v24, v26, v38, v46, v47, v48;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[16];
    uint8_t local_128[64];

    sub_14520bce0(local_128);
    v1 = *(ptr_u *)&g_1499aadb8;
    v2 = v1->f0xc_32;
    sub_144ec37c0(&local_188);
    v3 = *(uint32_u *)&g_1475a0130;
    v4 = v3 + 20;
    v5 = v2 < v4 ? v2 : v4;
    if (v3 < v5) {
        v6 = *(uint128_t *)&local_128[48];
        v7 = local_188;
        v8 = v3;
        do {
            v9 = (void *)v1->f0x0_64;
            v10 = v8 & 0x1ffff;
            if (((v9 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v10 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
            v11 = v9 + v10 * v1->f0x8_32;
            if ((*(uint8_t *)(v11 + 16) & 4) == 0) goto continue_b3;
            v12 = *(uint64_u *)(v11 + 8) & 0xfffffffffffffff0;
            v13 = *(uint8_t *)(v12 + 250);
            if (v13 > 7 || !(((uint32_t)141 >> ((uint32_t)v13 & 0x1f)) & 1)) goto continue_b3;
            v14 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(v12 + 156));
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v16 = *(uint128_t *)(v12 + 80);
                sub_144e40a00(v14, &local_198);
                v17 = v_shuffle32x4(v_fmul32x4(v16, local_198), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            }
            v19 = as_f32((uint32_t)sub_144d9ff70(&g_14aa577c0, v15));
            if (!(v19 > 0.0f)) goto continue_b3;
            local_1b8 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_1b8, &local_1a8);
            v20 = local_1a8;
            v21 = v_fsub32x4(v20, v6);
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32(rcpss(rsqrtss((uint32_t)v23)));
            v25 = sub_144d9ff70(&g_14aa57788, insert128(v23, as_u32(v24), 0, 32));
            v26 = as_f32((uint32_t)v25) * v19;
            v27 = insert128(v25, as_u32(v26), 0, 32);
            if (!(v26 > 0.0f)) goto continue_b3;
            *(uint128_u *)&local_178[4] = 0;
            *(uint128_u *)&local_178[24] = 0;
            *(uint32_u *)local_178 = 0x3f800000;
            *(uint32_u *)&local_178[20] = 0x3f800000;
            *(uint64_u *)&local_178[40] = 0x3f800000;
            *(uint128_t *)&local_178[48] = v7;
            local_1c8 = v20;
            sub_144daffd0(local_138, &local_1c8, local_178);
            sub_1400f6450(local_138, v27);
            if (!(v24 > 70.0f)) {
                v28 = 4;
            } else {
                v29 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
                v34 = v_shuffle32x4(v_fmul32x4(v33, 0x3f80000000000000), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v36) > -1.0f)) {
                    v37 = 0x40490fdb;
                } else if (!(1.0f > as_f32((uint32_t)v36))) {
                    v37 = 0;
                } else {
                    v37 = acosf(v36);
                }
                v38 = as_f32((uint32_t)v37) * 57.295776f;
                v39 = v_shuffle32x4(v_fmul32x4(0x3f800000, v33), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v28 = (uint32_t)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) <= 0.0f), 0, 32), insert128(0x43b40000, as_u32(360.0f - v38), 0, 32), insert128(v37, as_u32(v38), 0, 32))), 0.011111111f, 0.5f)) & 3;
            }
            if (v8 >= v3) {
                v42 = ((uint64_t)v28 << 2) + (uint64_t)g_14aa57714;
                *(float_u *)v42 = v26 + *(float_u *)v42;
            }
        continue_b3:
            v43 = v8 + 1;
            v8 = v43;
        } while (v5 != v8);
    }
    v44 = *(uint128_t *)&g_14aa57700;
    v45 = *(uint128_u *)&g_14aa5773c;
    *(uint32_u *)&g_1475a0130 = v5;
    v46 = (float)(int64_t)(uint64_t)v5;
    v47 = 1.0f / (float)(int64_t)(uint64_t)v2;
    *(uint128_u *)&g_14aa57728 = v_fmuladd32x4(v_fmul32x4(v_fsub32x4(v45, v44), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0), v44);
    v48 = *(float_u *)&g_14aa57710;
    *(float_u *)&g_14aa57738 = f32_fma(v47, (*(float_u *)&g_14aa5774c - v48) * v46, v48);
    if (v2 > v4) {
        return;
    }
    *(uint32_u *)&g_14aa57710 = *(uint32_u *)&g_14aa57738;
    *(uint128_t *)&g_14aa57700 = *(uint128_u *)&g_14aa57728;
    *(uint128_u *)&g_14aa5773c = *(uint128_u *)g_14aa57714;
    *(uint32_u *)&g_14aa5774c = *(uint32_u *)&g_14aa57724;
    *(uint128_u *)g_14aa57714 = 0;
    *(uint32_u *)&g_14aa57724 = 0;
    sub_144f89a80(&g_14aa57530);
    sub_1400f64e0(&g_14aa57360, &g_14aa57530);
    sub_1400f64e0(&g_14aa573e0, &g_14aa575b0);
    memcpy(&g_14aa57460, &g_14aa57630, 160);
    *(uint32_u *)&g_14aa57504 = 0;
    v49 = *(uint32_u *)&g_14aa576d4;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_14aa576d8;
        v51 = *(ptr_u *)&g_14aa57508;
        v52 = (uint64_t)v49 << 2;
        if (*(uint32_u *)&g_14aa57500 < v49) {
            if (v51 != NULL) {
                sub_144d9c130(v51);
            }
            *(uint64_u *)&g_14aa57508 = 0;
            *(uint32_u *)&g_14aa57500 = 0;
            v51 = (void *)sub_144d9c140(4, v52);
            *(ptr_u *)&g_14aa57508 = v51;
            if (v51 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&g_14aa57500 = v49;
        }
        memcpy(v51, v50, v52);
        *(uint32_u *)&g_14aa57504 = v49;
    }
    *(uint32_u *)&g_14aa57518 = *(uint32_u *)&g_14aa576e8;
    *(uint64_u *)&g_14aa57510 = *(uint64_u *)&g_14aa576e0;
    *(uint8_t *)&g_14aa57520 = *(uint8_t *)&g_14aa576f0;
    sub_144f89a80(&g_14aa57530);
    *(uint32_u *)&g_1475a0130 = 0;
    return;
}
