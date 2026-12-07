#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142093420.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"

void *sub_142093420(struct s_142093420_0 *a1, void *a2, void *a3, uint8_t a4)
{
    int32_t v1, v27;
    uint64_t v2, v4, v15, v25;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v30, v31,
        v32, v33, v34, v35;
    int64_t v16, v26;
    void *v17, *v28;
    bool v24, v36;
    float v29;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a3;
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        v5 = *(uint128_t *)(v4 + 112);
        v6 = v_fmul32x4(v3, v3);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)a2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(v4 + 64)), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(v4 + 80)), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(v4 + 96)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        if (a4 == 0) {
            v15 = 0;
            v2 = 0;
            v16 = 0;
            for (;;) {
                v17 = (void *)(a1->f0x30_64 + v15);
                if ((uint8_t)sub_1410672c0(v17, local_e8, 0) == 0) goto continue_b8;
                if ((uint8_t)sub_14006ba10(v17, &local_f8, &local_108) == 0) goto continue_b8;
                v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(local_f8, local_108));
                v19 = (uint32_t)v18;
                v20 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6)), *(uint128_u *)&local_e8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])))));
                v21 = v_fmul32x4(v20, v20);
                v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = (v_fcmp_uge32x4(v23, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if (!v24) {
                    v23 = v6;
                }
                v6 = v23;
                v2 = v24 ? (uint64_t)v17 : v2;
            continue_b8:
                v16 = v16 + 1;
                if (v16 >= (int32_t)a1->f0x24_32) {
                    return (void *)v2;
                }
                v15 = v15 + 192;
            }
        }
        v25 = 0;
        v2 = 0;
        v26 = 0;
        v27 = v1;
        do {
            v28 = (void *)(a1->f0x30_64 + v25);
            v29 = *(float_u *)(*(uint64_u *)(v28 + 8) + 8);
            if (0.0f > v29) goto continue_b20;
            if (0.5f > f32_min_x86(1.0f, v29)) goto continue_b20;
            if ((uint8_t)sub_1410672c0(v28, local_e8, 0) != 0) {
                if ((uint8_t)sub_14006ba10(v28, &local_f8, &local_108) != 0) {
                    v30 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(local_f8, local_108));
                    v31 = (uint32_t)v30;
                    v32 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6)), *(uint128_u *)&local_e8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])))));
                    v33 = v_fmul32x4(v32, v32);
                    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = (v_fcmp_uge32x4(v35, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (!v36) {
                        v35 = v6;
                    }
                    v6 = v35;
                    v2 = v36 ? (uint64_t)v28 : v2;
                }
            }
            v27 = a1->f0x24_32;
        continue_b20:
            v26 = v26 + 1;
            v25 = v25 + 192;
        } while (v26 < v27);
    }
    return (void *)v2;
}
