#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd3f40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144dd42b0.h"

int32_t sub_144dd3f40(uint64_t a1, void *a2, void *a3, struct s_144dd3f40_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r14;
    uint64_t r12;
    void *v1, *v9, *v11, *v37, *v38;
    uint64_t v2, v7, v10, v32, v33;
    uint32_t v3, v6, v8, v34, v36;
    float v4, v16;
    struct s_144dd3f40_33 *v5;
    uint128_t v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    uint16_t v35;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_140 = a1;
    v1 = (void *)a6;
    v2 = a5;
    local_148 = 0;
    *(uint8_t *)v1 = 0;
    if (v2 == 0) {
        local_144 = 0;
        v3 = 0;
    } else {
        v4 = *(float_u *)(sub_144db8000(v2) + 272);
        local_144 = as_u32(v4);
        v3 = 0.0f != v4;
    }
    v5 = (struct s_144dd3f40_33 *)local_140;
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return local_148;
    }
    local_148 = 0;
    v7 = (r12 & 0xffffffffffff0000) | 1;
    for (;;) {
        if (a4->f0x4_32 >= a4->f0x0_32) break;
        v8 = v7 - 1;
        v9 = (void *)v5->f0x8_64;
        v10 = (uint64_t)(uint16_t)v8 * 112;
        v11 = v9 + v10;
        v12 = *(uint128_t *)v11;
        v13 = *(uint128_t *)(v11 + 16);
        if ((uint8_t)v3 == 0) {
            r14 = 0;
        } else {
            v14 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v12, v13), *(uint128_u *)a2);
            v15 = v_fmul32x4(v_fsub32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))) + as_f32(local_144);
            v17 = v_fmul32x4(v14, v14);
            r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(v16 * v16 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
        }
        v18 = (uint32_t)v13;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
        v21 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        v22 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
        v23 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        local_f8 = *(uint128_t *)a2;
        v24 = (uint32_t)v12;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint128_t *)a3;
        v27 = *(uint128_t *)(a3 + 64);
        v28 = *(uint128_t *)(a3 + 16);
        v29 = *(uint128_t *)(a3 + 32);
        *(uint128_t *)local_138 = v26;
        v30 = *(uint128_t *)(a3 + 80);
        v31 = *(uint128_t *)(a3 + 96);
        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v26), v25, v19), *(uint128_u *)local_138, v_fmuladd32x4(v28, v_select32x4(v_fcmp_olt32x4(0, v28), v20, v21), v_fmuladd32x4(v29, v_select32x4(v_fcmp_olt32x4(0, v29), v22, v23), *(uint128_u *)(a3 + 48)))), v_fmuladd32x4(v27, v_select32x4(v_fcmp_olt32x4(0, v27), v25, v19), v_fmuladd32x4(v30, v_select32x4(v_fcmp_olt32x4(0, v30), v20, v21), v_fmuladd32x4(v31, v_select32x4(v_fcmp_olt32x4(0, v31), v22, v23), *(uint128_u *)(a3 + 112))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_118 = v13;
            local_108 = v12;
            *(uint32_u *)local_138 = r14;
            local_120 = v10;
            v32 = sub_144dd42b0(&local_108, &local_118, &local_f8);
            v3 = v3;
            r14 = *(uint32_u *)local_138;
            v5 = (struct s_144dd3f40_33 *)local_140;
            v33 = local_120;
            if ((uint8_t)v32 == 0) {
                v34 = local_148 + *(uint32_u *)(v9 + v33 + 52);
                local_148 = v34;
                v35 = 0x4000;
                goto L_b14;
            }
        }
        if ((uint8_t)r14 == 0) goto continue_b6;
        v35 = 0;
    L_b14:
        v36 = a4->f0x4_32;
        v37 = (void *)a4->f0x8_64;
        v38 = (void *)a6;
        a4->f0x4_32 = v36 + 1;
        *(uint16_u *)(v37 + ((uint64_t)v36 << 1)) = v35 | (((uint32_t)(uint8_t)r14 << 15) | (v8 & 0x3fff));
        *(uint8_t *)v38 = *(uint8_t *)v38 | (uint8_t)r14;
    continue_b6:
        if (v6 <= (uint16_t)v7) {
            break;
        } else {
            v7 = (uint32_t)v7 + 1;
        }
    }
    return local_148;
}
