#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140101dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_140101dc0(void *a1, struct s_140101dc0_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t v1, v9;
    void *v2;
    float v3, v6, v10, v11, v32, v34, v53, v54, v58, v60;
    uint128_t v4, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v56, v57;
    uint32_t v5;
    struct s_140101dc0_32 *v7;
    uint8_t v33, v59;
    bool v55;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1 + 112;
        v3 = as_f32(a5);
        local_118 = *(uint128_t *)v2;
        sub_144dc3790(&local_118, local_158);
        sub_144fa6c50(&local_e8);
        v4 = v_fmuladd32x4(local_e8, u128(0xbdf5c28fbdf5c28f, 0xbdf5c28fbdf5c28f), *(uint128_u *)local_158);
        if ((uint32_t)sub_144fa4300(a2) != 0) {
            *(uint32_u *)a3 = 0;
            v5 = a2->f0x464_32;
            if (v5 == 0) {
                v6 = 0.0f;
                v1 = 0;
            } else {
                v7 = (void *)a2 + 1136;
                v8 = (uint32_t)-(int32_t)(0.0f != v3);
                v1 = 0;
                v6 = 0.0f;
                v9 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 6);
                do {
                    if (v7->f0x50_8 != 0) goto continue_b10;
                    if ((uint8_t)sub_145311e80(v7) != 0) {
                        *(uint128_t *)&local_158[16] = v8;
                        v10 = as_f32((uint32_t)v_select32x4(v8, (uint128_t)as_u32(v3), u128(0x3f4000003f400000, 0x3f4000003f400000)));
                        v11 = v10 * v10;
                        sub_144fa06a0(v7, local_158);
                        v12 = v_fsub32x4(*(uint128_t *)local_158, v4);
                        sub_144fa6c50(&local_138);
                        v13 = local_138;
                        v14 = v_fmul32x4(v12, v12);
                        v15 = v_fmul32x4(v13, v13);
                        v16 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
                        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                        v18 = rsqrtps(v17);
                        v19 = v_fmul32x4(v12, v13);
                        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
                        v24 = v_fmul32x4(v21, v21);
                        v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v26 = rsqrtps(v23);
                        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v23);
                        v28 = v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v25));
                        v29 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7))));
                        v30 = v_select32x4(v_shuffle64x2(v29, v29, 1, 3), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v31 = insert128(v30, as_u32(as_f32((uint32_t)v30) * 57.295776f), 0, 32);
                        v32 = v7->f0x4c_f32;
                        if (a4 == 0 || v11 > v32) {
                            v33 = 1;
                            v34 = (v11 - v32) * (1.0f / v11);
                            if (!(v34 > v6)) {
                                v8 = *(uint128_t *)&local_158[16];
                                v1 = !(90.0f >= as_f32((uint32_t)(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ? (uint32_t)(uint8_t)v1 : (uint32_t)v33;
                                goto continue_b10;
                            }
                        } else {
                            v33 = v1;
                            v34 = v6;
                        }
                        v8 = *(uint128_t *)&local_158[16];
                        v1 = !(90.0f >= as_f32((uint32_t)(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ? (uint32_t)(uint8_t)v1 : (uint32_t)v33;
                        v6 = v34;
                    }
                continue_b10:
                    v7 = (void *)v7 + 96;
                    v9 = v9 - 96;
                } while (v9 != 0);
            }
            *(float_u *)a3 = v6;
        } else {
            sub_144fa4390(a2, local_158);
            v35 = v_fsub32x4(*(uint128_t *)local_158, v4);
            sub_144fa6c50(&local_f8);
            v36 = local_f8;
            v37 = v_fmul32x4(v35, v35);
            v38 = v_fmul32x4(v36, v36);
            v39 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = rsqrtps(v40);
            v42 = v_fmul32x4(v36, v35);
            v43 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7))));
            v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
            v48 = rsqrtps(v47);
            v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
            v50 = v_fmul32x4(v45, v45);
            v51 = v_fmuladd32x4(v_fmul32x4(v50, v50), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v52 = v_select32x4(v45, v_fmuladd32x4(v_fneg32x4(v51), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v51, v49));
            v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 != 0.0f), (uint128_t)as_u32(v3), u128(0x3f4000003f400000, 0x3f4000003f400000)));
            v54 = v53 * v53;
            v55 = 90.0f >= as_f32(as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v43, v43, 1, 3), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f) & 0x7fffffff);
            VCALL(a2, 39)(a2, local_158, u128(0x3f4000003f400000, 0x3f4000003f400000), 90.0f);
            local_128 = *(uint128_t *)v2;
            sub_144dc3790(&local_128, &local_108);
            v56 = v_fsub32x4(*(uint128_t *)local_158, local_108);
            v57 = v_fmul32x4(v56, v56);
            v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
            v59 = (a4 ^ 1) | (v54 > v58);
            if (v59 == 0) {
                v60 = 0.0f;
            } else {
                v60 = (v54 - v58) / v54;
            }
            *(float_u *)a3 = v60;
            v1 = (rbp & 0xffffffffffffff00) | (v55 & v59);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
