#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cbd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

int32_t sub_1431cbd20(void *a1, struct s_1431cbd20_1 *a2, uint16_t a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint64_t v2, v5, v6;
    struct s_1431cbd20_32 *v3;
    int32_t v4;
    uint32_t v8, v10, v11;
    struct s_1431cbd20_33 *v9;
    uint8_t v12;
    uint128_t v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v34, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    float v17, v18, v32, v33, v35, v36;
    bool v27;
    uint32_t local_f4;
    uint64_t local_f0;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = sub_144ee71a0(a3);
    if ((int32_t)v2 < 0) {
        return 0;
    }
    sub_144ee7210();
    v3 = (struct s_1431cbd20_32 *)sub_144ee7160((uint16_t)v2);
    v4 = v3->f0x660_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((int64_t)v4 << 4) + ((int64_t)v4 << 5);
    v6 = 0;
    do {
        v7 = (void *)v3 + v6;
        if ((*(uint8_t *)(v7 + 324) & 0x1e) != 0) goto continue_b4;
        v8 = *(uint32_u *)(v7 + 316);
        if ((uint32_t)sub_144ee71a0((uint16_t)v8) == -1) goto continue_b4;
        v9 = (struct s_1431cbd20_33 *)sub_144ee7160((uint16_t)v8);
        v10 = v9->f0x114_32;
        if (v10 == 2 || v10 == 4) goto continue_b4;
        v11 = v9->f0x10c_32;
        if (v11 == 2 || v9->f0xf75_8 != 0) goto continue_b4;
        v12 = v9->f0xf81_8;
        if (((v10 == 3) & ((v11 == 3) | v12)) != 0) goto continue_b4;
        if (v9->f0xf85_8 != 0) goto continue_b4;
        v13 = *(uint128_t *)((void *)v9 + 16);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v16) > 0.0f)) {
            v17 = 1.7f;
            v18 = 0.65f;
        } else {
            v19 = *(uint128_t *)a2;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v22) > 0.0f)) {
                v17 = 1.7f;
                v18 = 0.65f;
            } else {
                v23 = rsqrtps(v22);
                v24 = rsqrtps(v16);
                v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v19, v13), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.2f)) {
                    v17 = 2.0f;
                    v18 = 0.8f;
                } else {
                    v17 = 1.7f;
                    v18 = 0.65f;
                }
            }
        }
        v27 = v12 != 0;
        if (v27) {
            v17 = 1.0f;
        }
        v28 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)a1);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v17 * v17) goto continue_b4;
        local_f0 = (uint64_t)v9;
        v31 = sub_144f7b090(v28, v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v32 = as_f32((uint32_t)v31) - as_f32((uint32_t)sub_144f7b090(a2->f0x0_32, a2->f0x4_32));
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v34 = fmodf(v33 + v32, 6.2831855f);
        v35 = as_f32((uint32_t)v34) - v33;
        v36 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32)));
        if (f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) > 1.57f) goto continue_b4;
        if (v27) {
            v18 = 0.6f;
        }
        local_f4 = as_u32(v18);
        v37 = *(uint128_t *)a2;
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        v43 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v42);
        v44 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v42);
        v45 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v45, v44), v_fadd32x4(v44, v45), 0, 4, 1, 5), v42, 2, 1, 6, 7), v28), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        if (v18 > f32_max_x86(as_f32((uint32_t)(v48 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v48))) {
            *(uint8_t *)a4 = v12;
            *(uint8_t *)v1 = v9->f0xf85_8;
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    continue_b4:
        v6 = v6 + 48;
    } while (v5 != v6);
    return 0;
}
