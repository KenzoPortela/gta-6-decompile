#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140199c50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"

int8_t sub_140199c50(struct s_140199c50_0 *a1, struct s_140199c50_1 *a2, struct s_140199c50_2 *a3)
{
    struct s_140199c50_32 *v1;
    uint32_t v2, v9, v10, v11, v15, v16, v17, v18;
    struct s_144e9fbf0_0 *v3;
    float v4, v8, v19, v21, v25;
    uint128_t v5, v6, v23, v27, v28, v29, v30, v31, v32;
    struct s_140199c50_33 *v7;
    uint64_t v12, v14;
    void *v13;
    bool v20;
    int32_t v22;
    uint8_t v24;
    int16_t v26;

    v1 = (struct s_140199c50_32 *)a3->f0x0_64;
    if ((uint8_t)sub_145053980(v1) != 0) {
        return 0;
    }
    v2 = v1->f0x1d4_32;
    if (((uint8_t)v2 & 2) == 0 && (a2->f0x19_8 & 2) != 0) {
        return 0;
    }
    if (((uint8_t)v2 & 4) == 0 && (a2->f0x19_8 & 2) == 0) {
        return 0;
    }
    if (((uint8_t)v2 & 8) != 0 && (int8_t)a2->f0x8_8 < 0) {
        return 0;
    }
    if (((uint8_t)v2 & 0x10) != 0 && (int8_t)a2->f0x8_8 > -1) {
        return 0;
    }
    if ((((uint8_t)v2 & 0x20) != 0 && ((int8_t)a2->f0x8_8 > -1 || (a2->f0x1a_8 & 8) == 0)) || (((uint8_t)v2 & 0x40) != 0 && (a2->f0x8_8 & 4) == 0) || ((int8_t)v2 <= -1 && (a2->f0x19_8 & 4) != 0) || ((v2 >> 8) & 1 && (a2->f0x8_8 & 8) == 0) || ((v2 >> 20) & 1 && (a2->f0x8_8 & 8) != 0) || ((v2 >> 9) & 1 && (a2->f0x19_8 & 0x10) == 0) || ((v2 >> 19) & 1 && (a2->f0x19_8 & 0x10) != 0) || ((v2 >> 10) & 1 && (a2->f0x1b_8 & 1) != 0) || ((v2 >> 11) & 1 && (a2->f0x1b_8 & 4) != 0) || ((v2 >> 12) & 1 && (a2->f0x19_8 & 0x20) != 0) || ((v2 >> 21) & 1 && (a2->f0x20_8 & 0x3f) == 0) || ((v2 >> 23) & 1 && (a2->f0x1a_8 & 1) != 0)) {
        return 0;
    }
    if (((uint8_t)v2 & 1) != 0) {
        v3 = (struct s_144e9fbf0_0 *)a3->f0x8_64;
        *(uint16_u *)((uint64_t)v3 + 0x1ca070) = 0;
        sub_145053c40(*(uint64_u *)((uint64_t)v3 + 0x1ca040), (void *)a2 + 12, (uint64_t)v3 + 0x1ca068, *(uint16_u *)((uint64_t)v3 + 0x1ca072), !((v2 >> 13) & 1), 0);
    }
    if (a1 != NULL) {
        v4 = v1->f0x1e4_f32;
        if (v4 > -1.0f) {
            v5 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)sub_144ea0c70(a2->f0x24_32), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    v7 = (struct s_140199c50_33 *)sub_144e9fbf0(a3->f0x8_64, a2, 0);
    if (v7 != NULL) {
        v8 = v1->f0x1ec_f32;
        if (v8 > 0.0f) {
            v9 = *(uint32_u *)(a3->f0x8_64 + 0x1ca060);
            if (v7->f0xc_32 != v9) {
                v10 = a2->f0x4_32;
                v11 = v10 & 0xf;
                if (v11 != 0) {
                    v12 = (v10 >> 4) & 0xfffff;
                    v13 = *(ptr_u *)(a1->f0x88_64 + 16);
                    v14 = v12 * 12 + 4;
                    v15 = v11;
                    for (;;) {
                        v16 = *(uint32_u *)(*(uint64_u *)(v13 + (((uint32_t)v12 / 1365) << 4)) + (v14 - v12 / 1365 * 0x3ffc));
                        v17 = (v16 >> 16) & 0xff;
                        v18 = v16 >> 24;
                        v19 = (float)(int32_t)(v17 < v18 ? v17 : v18) * 0.03125f;
                        if (v8 > v19 * v19) break;
                        if (v15 == 1) goto L_b50;
                        v12 = v12 + 1;
                        v14 = v14 + 12;
                        v15 = v15 - 1;
                    }
                    v7->f0xc_32 = v9;
                }
            }
        }
    }
L_b50:
    v20 = a2 == NULL;
    if (!v20) {
        v21 = v1->f0x1f4_f32;
        if (v21 > 0.0f) {
            v22 = (int16_t)a2->f0x14_16;
            v23 = (uint128_t)as_u32((float)v22 - v1->f0xe8_f32);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v7 = (struct s_140199c50_33 *)(uint64_t)(uint32_t)v22;
        }
    }
    v24 = 1;
    if (v20) {
        return v24;
    }
    v25 = v1->f0x1f0_f32;
    if (!(v25 > 0.0f)) {
        return v24;
    }
    v26 = a2->f0x14_16;
    v27 = (uint128_t)as_u32((float)(int32_t)(int16_t)a2->f0x16_16);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v1->f0xe8_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v28, v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_fsub32x4(v30, v28)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v31 = (uint128_t)as_u32((float)(int32_t)v26);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v30, v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v24;
        }
        if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_fsub32x4(v32, v30)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v24;
        }
    }
    return 0;
}
