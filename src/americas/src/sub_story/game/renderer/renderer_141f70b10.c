#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70b10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aae0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141f70b10(struct s_141f70b10_0 *a1, uint32_t a2, void *a3, struct s_141f70b10_3 *a4)
{
    uint64_t v1, v35, v40;
    struct s_1450bb7f0_0 *v2;
    void *v3, *v33;
    uint128_t v4, v5, v6, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v32, v34, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48,
        v49;
    uint8_t v7, v8, v11;
    float v31, v50;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    v3 = (void *)sub_144f8c2c0(v2);
    if (v3 == NULL) {
        a1->f0x8_64 = 0;
        a1->f0x10_32 = 0;
        a1->f0x0_32 = 0;
        a1->f0x4_8 = 0;
    } else {
        v4 = *(uint128_t *)(v3 + 64);
        v5 = *(uint128_t *)(v3 + 80);
        v6 = *(uint128_t *)(v3 + 96);
        v7 = a4->f0x114_8;
        if (v7 == 4) {
            v8 = a4->f0x124_8;
            if (v8 == 0) {
                v9 = v6;
                v6 = v4;
                v4 = v9;
            } else if (v8 == 1) {
                v10 = v6;
                v6 = v5;
                v5 = v10;
            }
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            a1->f0x0_32 = 0;
            a1->f0x4_8 = 0;
            VCALL(v3, 70)(v3, local_f8);
            v11 = a4->f0x124_8;
            if (v11 != 2) {
                if (v11 != 0) {
                    if (v11 != 1) {
                        v12 = 0;
                    } else {
                        v12 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    }
                } else {
                    v13 = *(uint128_u *)local_f8;
                    v14 = *(uint128_u *)&local_f8[16];
                    v15 = v_shuffle32x4(v14, v14, 1, 0, 2, 3);
                    v16 = v_shuffle32x4(v13, v13, 1, 0, 2, 3);
                    v12 = v_fmul32x4(v_fsub32x4(v15, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            } else {
                v17 = *(uint128_u *)local_f8;
                v18 = *(uint128_u *)&local_f8[16];
                v19 = v_shuffle32x4(v18, v18, 1, 2, 2, 3);
                v20 = v_shuffle32x4(v17, v17, 1, 2, 2, 3);
                v12 = v_fmul32x4(v_fsub32x4(v19, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            v21 = insert128(v12, as_u32(as_f32((uint32_t)v12) * a4->f0x118_f32), 0, 32);
            v22 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
            v23 = insert128(v22, as_u32(as_f32((uint32_t)v22) * a4->f0x11c_f32), 0, 32);
            v24 = *(uint128_t *)a3;
            VCALL(v3, 65)(v3, &local_98);
            v25 = v_fsub32x4(v24, local_98);
            v26 = v_shuffle32x4(v_fmul32x4(v4, v25), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v5, v25), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v6, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
            v31 = *(float_u *)(g_149d17320 + ((uint64_t)*(uint8_t *)&g_149d1732c << 2));
            local_a8 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
            sub_140d8ac80(a1, &local_a8, v21, v23, f32_lessgreater(0.0f, v31) | f32_unordered(0.0f, v31));
        } else {
            v32 = *(uint128_t *)(v3 + 112);
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            a1->f0x0_32 = 0;
            a1->f0x4_8 = 0;
            if (v7 == 3) {
                v33 = *(ptr_u *)v3;
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = a4->f0x11c_64;
                v36 = a4->f0x118_32;
                v37 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
                VTCALL(v33, 70)(v3, local_f8, v33);
                v38 = *(uint128_t *)local_f8;
                v39 = *(uint128_t *)&local_f8[16];
                v40 = *(uint8_t *)&g_149d1732c;
                v41 = v_fmul32x4(v_fadd32x4(v39, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v42 = v_fmul32x4(v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(v39, v38));
                v43 = *(uint128_t *)a3;
                local_b8 = v_fadd32x4(v42, v41);
                local_c8 = v_fsub32x4(v41, v42);
                v44 = v_fsub32x4(v43, v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v32));
                v45 = v_shuffle32x4(v_fmul32x4(v4, v44), 0, 0, 1, 2, 7);
                v46 = v_shuffle32x4(v_fmul32x4(v5, v44), 0, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v_fmul32x4(v44, v6), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
                v50 = *(float_u *)(g_149d17320 + (v40 << 2));
                local_d8 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
                sub_140d8af80(a1, &local_d8, &local_c8, &local_b8, f32_lessgreater(0.0f, v50) | f32_unordered(0.0f, v50));
            }
        }
    }
    return;
}
