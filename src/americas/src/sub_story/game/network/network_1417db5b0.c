#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417db5b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_141209320.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"

void sub_1417db5b0(void *a1, struct s_1417db5b0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1417db5b0_32 *v1, *v17, *v21;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v23, v24, v26, v27, v28, v29, v30,
        v32, v33, v34, v35, v38;
    struct s_1417db5b0_35 *v3;
    uint64_t v14, v19, v25;
    uint16_t v15, v20, v37, v41;
    float v16, v22, v31, v36;
    struct s_1417db5b0_37 *v39;
    uint8_t v40;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[48];

    v1 = (struct s_1417db5b0_32 *)a2->f0x3b50_64;
    VCALL(v1, 22)(v1, local_f8);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(v1->f0x3b30_64 + 8)) + 123) != 1) {
        v2 = *(uint128_t *)local_f8;
    } else {
        v3 = (struct s_1417db5b0_35 *)sub_144f62370(*(uint64_u *)(v1->f0x3b30_64 + 8));
        v4 = v3->f0x40_32;
        v5 = v3->f0x44_32;
        v6 = v3->f0x48_32;
        VCALL(v1, 17)(v1, local_b8);
        v7 = *(uint128_t *)local_b8;
        v8 = *(uint128_t *)&local_b8[32];
        v9 = *(uint128_t *)&local_b8[16];
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 0, 0, 0, 0))))), *(uint128_u *)local_f8);
    }
    VCALL(v1, 17)(v1, local_b8);
    v12 = (uint32_t)v2;
    v13 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_b8)));
    v14 = sub_14526cbc0(a2->f0x3b50_64);
    *(uint16_u *)a1 = 0;
    if ((uint8_t)a3 != 0) {
        v15 = 2;
    } else {
        if ((uint8_t)v14 != 0) {
            v16 = as_f32(a5);
            if ((uint8_t)sub_1417db970(a2->f0x3b50_64, v16) == 0) {
                v17 = (struct s_1417db5b0_32 *)a2->f0x3b50_64;
                v18 = (uint128_t)as_u32(a4 * 0.017453292f);
                local_108 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v19 = VCALL(v17, 64)(v17, &local_108);
                v20 = 4;
                if ((uint8_t)v19 == 0) {
                    v21 = (struct s_1417db5b0_32 *)a2->f0x3b50_64;
                    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(v21->f0x3b30_64 + 8)) + 123) != 1) {
                        v22 = 3.4028235e38f;
                    } else {
                        v23 = *(uint128_t *)(sub_144f62370(*(uint64_u *)(v21->f0x3b30_64 + 8)) + 48);
                        if ((uint32_t)sub_144e05fa0(v21->f0x8_64) == 0) {
                            v24 = 0;
                        } else {
                            v25 = VCALL(v21, 30)(v21, 0);
                            VCALL(v21, 33)(v21, (uint32_t)v25, local_b8);
                            v24 = *(uint128_t *)&local_b8[16];
                        }
                        VCALL(v21, 17)(v21, local_b8);
                        v26 = *(uint128_t *)&local_b8[16];
                        v27 = v_fmul32x4(v24, v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v26, *(uint128_u *)&local_b8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        VCALL(v21, 17)(v21, local_f8, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v28 = (uint32_t)v27;
                        v29 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)local_f8, *(uint128_u *)&local_f8[48])));
                        v30 = v_shuffle64x2(v29, v29, 1, 2);
                        v22 = as_f32((uint32_t)v30) - as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
                    }
                    if (!(v16 > v22)) goto L_b18;
                }
            } else {
                v20 = 8;
            }
            *(uint16_u *)a1 = *(uint16_u *)a1 | v20;
            goto L_b6;
        }
    L_b18:
        v31 = as_f32(a6);
        v32 = v_fmul32x4(v13, v13);
        v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = (uint128_t)as_u32(v31 * v31);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = (uint32_t)*(uint16_u *)a1 | 0x20;
        } else {
            v36 = as_f32(a7);
            v37 = *(uint16_u *)a1;
            v38 = (uint128_t)as_u32(v36 * v36);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v15 = (uint32_t)v37 | 0x10;
            } else {
                v15 = (uint32_t)v37 | 1;
            }
        }
    }
    *(uint16_u *)a1 = v15;
    if ((uint8_t)v14 == 0) {
        return;
    }
L_b6:
    v39 = *(ptr_u *)(sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a2->f0x3b50_64 + 0x3b30) + 8)) + 48);
    if (v39 == NULL) {
        return;
    }
    v40 = v39->f0x2ca_8;
    if ((v40 & 8) != 0) {
        v41 = 64;
    } else if ((v40 & 4) != 0) {
        v41 = 128;
    } else {
        if ((v40 & 2) == 0) {
            return;
        }
        v41 = 256;
    }
    *(uint16_u *)a1 = *(uint16_u *)a1 | v41;
    return;
}

int8_t sub_1417db970(struct s_1417db970_0 *a1, float a2)
{
    uint8_t v1;
    struct s_1417db970_33 *v2;
    float v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11;
    uint64_t v6;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    if ((uint8_t)sub_141209320(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1417db970_33 *)sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8));
        if (v2->f0x7b_8 != 1) {
            v3 = 3.4028235e38f;
        } else {
            v4 = *(uint128_t *)(sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8)) + 48);
            if ((uint32_t)sub_144e05fa0(a1->f0x8_64) == 0) {
                v5 = 0;
            } else {
                v6 = VCALL(a1, 30)(a1, 0);
                VCALL(a1, 33)(a1, (uint32_t)v6, local_c8);
                v5 = *(uint128_t *)&local_c8[16];
            }
            VCALL(a1, 17)(a1, local_c8);
            v7 = *(uint128_t *)&local_c8[16];
            v8 = v_fmul32x4(v5, v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(a1, 17)(a1, local_88, u128(0x3f8000003f800000, 0x3f8000003f800000),   &v2);
            v9 = (uint32_t)v8;
            v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)local_88, *(uint128_u *)&local_88[48])));
            v11 = v_shuffle64x2(v10, v10, 1, 2);
            v3 = as_f32((uint32_t)v11) - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
        }
        v1 = a2 > v3;
    }
    return v1;
}
