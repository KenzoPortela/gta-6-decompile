#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140448850.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14044a450.h"
#include "unsorted/140c96050.h"
#include "unsorted/1413a9f50.h"
#include "unsorted/1413dba70.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144f3e640.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452448d0.h"
#include "unsorted/14527f170.h"
#include "unsorted/14527f190.h"
#include "unsorted/14527f200.h"
#include "unsorted/14527f5f0.h"
#include "unsorted/14527f7e0.h"
#include "unsorted/14527f990.h"
#include "unsorted/14527fca0.h"
#include "unsorted/1454198d0.h"
#include "unsorted/14551d6b0.h"
#include "unsorted/14551dd20.h"
#include "unsorted/1455bad10.h"

void sub_140448850(struct class_1463c2af0 *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140448850_32 *v1;
    uint32_t v2, v4, v10, v18, v27;
    struct s_140448850_33 *v3;
    struct s_140448850_34 *v5;
    uint128_t v6, v9, v12, v14, v17, v19, v23, v26, v28;
    struct s_140448850_35 *v7;
    uint64_t v8, v11, v16, v20, v25, v30;
    struct s_140448850_36 *v13;
    struct s_140448850_37 *v15;
    uint8_t v21;
    struct s_140448850_38 *v22;
    struct s_140448850_39 *v24;
    void *v29;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint64_t local_210;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[88];
    uint8_t local_108[48];
    uint128_t local_d8;
    uint8_t local_c8[66];

    v1 = (struct s_140448850_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140448850_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 0x3f800000;
    } else {
        v4 = v3->f0x63d4_32;
    }
    sub_14527f190(((struct s_14527f190_0 *)(local_188)));
    *(uint64_u *)&local_168[64] = sub_144e63d10(v2);
    *(ptr_u *)&local_168[72] = v3;
    v5 = (struct s_140448850_34 *)sub_144e63d10(v2);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_140448850_35 *)v5->f0x860_64;
        if (v7 == NULL) {
            sub_144e40a00(v5, local_238);
            v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)(((char *)((void *)v5)) + 2096));
        } else if ((v7->f0x1d_8 & 2) != 0) {
            v8 = v5->f0x688_64;
            local_210 = 0xffffffff00000000;
            *(uint64_u *)local_238 = v8;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_238, &local_210, v10) == 0) {
                sub_144e40a00(v5, local_238);
                v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)(((char *)((void *)v5)) + 2096));
            } else {
                sub_144e40a00(v5, local_238);
                local_1b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_1b8, local_208);
                v11 = local_210;
                local_1c8 = *(uint128_t *)local_208;
                sub_14551dd20(v11, local_228, &local_1c8, v10);
                v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)local_228);
            }
        } else {
            sub_144e40a00(v5, local_238);
            v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)(((char *)((void *)v5)) + 2096));
        }
    }
    v12 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0);
    *(uint128_t *)&local_108[32] = v_fmul32x4(v6, v12);
    v13 = (struct s_140448850_36 *)sub_144e63d10(v1->f0x9c_32);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = (struct s_140448850_37 *)v13->f0x860_64;
        if (v15 == NULL) {
            v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 1568), *(uint128_u *)(((char *)((void *)v13)) + 2096));
        } else if ((v15->f0x1d_8 & 2) != 0) {
            v16 = v13->f0x688_64;
            *(uint64_u *)local_208 = 0xffffffff00000000;
            *(uint64_u *)local_238 = v16;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
            v18 = (uint32_t)(uint16_t)v17 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v13))->vf47(local_238, local_208, v18) != 0) {
                v19 = *(uint128_t *)(((char *)((void *)v13)) + 1568);
                local_1d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_1d8, local_228);
                v20 = *(uint64_u *)local_208;
                local_1e8 = *(uint128_t *)local_228;
                sub_14551dd20(v20, local_238, &local_1e8, v18);
                v14 = v_fsub32x4(v19, *(uint128_u *)local_238);
            } else {
                v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 1568), *(uint128_u *)(((char *)((void *)v13)) + 2096));
            }
        } else {
            v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 1568), *(uint128_u *)(((char *)((void *)v13)) + 2096));
        }
    }
    v21 = a5;
    local_d8 = v_fmul32x4(v14, v12);
    v22 = (struct s_140448850_38 *)sub_144e63d10(v1->f0x9c_32);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = (struct s_140448850_39 *)v22->f0x860_64;
        if (v24 == NULL) {
            v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v22)) + 1584), *(uint128_u *)(((char *)((void *)v22)) + 2112));
        } else if ((v24->f0x1d_8 & 2) != 0) {
            v25 = v22->f0x688_64;
            *(uint64_u *)local_228 = 0xffffffff00000000;
            *(uint64_u *)local_238 = v25;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v26);
            v27 = (uint32_t)(uint16_t)v26 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v22))->vf47(local_238, local_228, v27) != 0) {
                v28 = *(uint128_t *)(((char *)((void *)v22)) + 1584);
                sub_14551d6b0(*(uint64_u *)local_228, local_238, v27);
                v23 = v_fsub32x4(v28, *(uint128_u *)local_238);
            } else {
                v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v22)) + 1584), *(uint128_u *)(((char *)((void *)v22)) + 2112));
            }
        } else {
            v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v22)) + 1584), *(uint128_u *)(((char *)((void *)v22)) + 2112));
        }
    }
    *(uint128_t *)local_c8 = v_fmul32x4(v23, v12);
    *(uint128_t *)&local_c8[16] = *(uint128_t *)(((char *)((void *)a1)) + 1808);
    v29 = ((char *)((void *)a1)) + 992;
    *(uint128_t *)&local_168[32] = *(uint128_t *)v29;
    *(ptr_u *)&local_168[48] = v1;
    *(ptr_u *)&local_168[56] = a1;
    local_1f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1f8, local_108);
    v30 = *(uint64_u *)&local_168[72];
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v30))))), local_238);
    *(uint128_t *)&local_108[16] = *(uint128_t *)local_238;
    *(uint32_u *)&local_c8[32] = a1->f0x314_32;
    *(uint64_u *)&local_c8[56] = v30 + 4944;
    *(ptr_u *)&local_c8[48] = ((char *)((void *)a1)) + 1168;
    *(ptr_u *)&local_c8[40] = ((char *)((void *)a1)) + 800;
    *(uint32_u *)&local_168[80] = a2;
    *(uint32_u *)&local_168[84] = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a2)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    *(uint8_t *)&local_c8[64] = a4;
    *(uint8_t *)&local_c8[65] = a3;
    if (v21 != 0) {
        sub_14527f170(local_188, &local_d8);
        sub_14527f170(local_168, local_c8);
    }
    sub_140449220(((struct s_140449220_0 *)(local_188)));
    if (*(uint8_t *)local_188 == 1) {
        local_198 = *(uint128_t *)&local_188[16];
        sub_140448d60(a1, &local_198);
    }
    if (*(uint8_t *)local_168 == 1) {
        local_1a8 = *(uint128_t *)&local_168[16];
        sub_14527f200(a1, &local_1a8);
    }
    *(uint128_t *)v29 = *(uint128_t *)&local_168[32];
    return;
}

void sub_140448d60(struct class_1463c2af0 *a1, void *a2)
{
    struct s_140448d60_32 *v1;
    uint32_t v2, v9, v16, v44;
    struct s_140448d60_33 *v3;
    struct s_140448d60_34 *v4;
    uint128_t v5, v8, v10, v12, v15, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31,
        v37, v38, v39, v40;
    struct s_140448d60_35 *v6;
    uint64_t v7, v14, v18, v42, v45;
    struct s_140448d60_36 *v11;
    struct s_140448d60_37 *v13;
    struct s_140448d60_38 *v24;
    float v32, v33, v34, v35, v36;
    struct s_140448d60_39 *v41;
    uint8_t v43;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140448d60_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140448d60_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140448d60_34 *)sub_144e63d10(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_140448d60_35 *)v4->f0x860_64;
        if (v6 == NULL) {
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1584), *(uint128_u *)(((char *)((void *)v4)) + 2112));
        } else if ((v6->f0x1d_8 & 2) == 0) {
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1584), *(uint128_u *)(((char *)((void *)v4)) + 2112));
        } else {
            v7 = v4->f0x688_64;
            *(uint64_u *)local_c8 = 0xffffffff00000000;
            *(uint64_u *)local_b8 = v7;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
            v9 = (uint32_t)(uint16_t)v8 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v4))->vf47(local_b8, local_c8, v9) == 0) {
                v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1584), *(uint128_u *)(((char *)((void *)v4)) + 2112));
            } else {
                v10 = *(uint128_t *)(((char *)((void *)v4)) + 1584);
                sub_14551d6b0(*(uint64_u *)local_c8, local_b8, v9);
                v5 = v_fsub32x4(v10, *(uint128_u *)local_b8);
            }
        }
    }
    local_68 = *(uint128_t *)a2;
    sub_1455bad10(((struct s_1455bad10_0 *)(((char *)((void *)v3)) + 8144)), local_d8, &local_68, v_shuffle64x2(v5, v5, 1, 2));
    if ((uint8_t)sub_144ead8e0(v1, 1) == 0) {
        if ((uint8_t)sub_144eada10(v1) == 0) {
            v11 = (struct s_140448d60_36 *)sub_144e63d10(v1->f0x9c_32);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = (struct s_140448d60_37 *)v11->f0x860_64;
                if (v13 == NULL) {
                    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 1568), *(uint128_u *)(((char *)((void *)v11)) + 2096));
                } else if ((v13->f0x1d_8 & 2) == 0) {
                    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 1568), *(uint128_u *)(((char *)((void *)v11)) + 2096));
                } else {
                    v14 = v11->f0x688_64;
                    local_a0 = 0xffffffff00000000;
                    *(uint64_u *)local_b8 = v14;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v15);
                    v16 = (uint32_t)(uint16_t)v15 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v11))->vf47(local_b8, &local_a0, v16) == 0) {
                        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 1568), *(uint128_u *)(((char *)((void *)v11)) + 2096));
                    } else {
                        v17 = *(uint128_t *)(((char *)((void *)v11)) + 1568);
                        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_88, local_c8);
                        v18 = local_a0;
                        local_98 = *(uint128_t *)local_c8;
                        sub_14551dd20(v18, local_b8, &local_98, v16);
                        v12 = v_fsub32x4(v17, *(uint128_u *)local_b8);
                    }
                }
            }
            *(uint128_t *)local_d8 = v_shuffle32x4(v12, *(uint128_u *)local_d8, 4, 5, 2, 7);
        }
    }
    if (!(a1->f0x48c_f32 > 0.0f)) {
        v19 = *(uint128_t *)local_d8;
    } else {
        v20 = *(uint128_t *)(sub_144e63d10(v1->f0x9c_32) + 1632);
        v21 = v_shuffle32x4(v_fmul32x4(v20, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmuladd32x4(v_fneg32x4(v20), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000));
        v24 = (struct s_140448d60_38 *)sub_144edcaf0(v3);
        if (v24->f0x8_32 != 2) {
            v25 = (uint128_t)as_u32(a1->f0x48c_f32 * 9.8f);
            v19 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23, *(uint128_u *)local_d8);
            *(uint128_t *)local_d8 = v19;
        } else {
            v26 = v24->f0x0_32;
            v27 = *(uint128_t *)local_d8;
            v28 = a1->f0x48c_32;
            v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v23, v27)), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27);
            *(uint128_t *)local_d8 = v19;
        }
    }
    *(uint128_t *)(((char *)((void *)v3)) + 4800) = v19;
    local_78 = *(uint128_t *)local_d8;
    sub_145155df0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_b8, &local_78);
    v29 = *(uint128_t *)local_b8;
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmul32x4(v19, v19);
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * v34, 0.5f), v35, v35) * v34));
    v3->f0x1688_8 = ((f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) > 0.5f) << 2) | ((v3->f0x1688_8 & 0xf9) | (((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v29, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) << 1));
    *(uint128_t *)local_d8 = *(uint128_t *)local_b8;
    v37 = *(uint128_t *)local_d8;
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    a1->f0x489_8 = a1->f0x489_8 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.001f);
    v40 = v3->f0x63d8_32;
    *(uint64_u *)local_d8 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37);
    v41 = (struct s_140448d60_39 *)sub_144e63d10(v1->f0x9c_32);
    if (v41 != NULL) {
        *(uint128_t *)(((char *)((void *)v41)) + 1568) = v_fadd32x4(*(uint128_t *)(((char *)((void *)v41)) + 2096), *(uint128_u *)local_d8);
        if ((int8_t)v41->f0x234_8 <= -1) {
            v42 = v41->f0x8_64 & 0xfffffffffffffff0;
            v43 = *(uint8_t *)(v42 + 48);
            if ((uint8_t)sub_144dd12a0(v43, *(uint32_u *)(v42 + 156), local_c8) != 0) {
                v44 = *(uint32_u *)local_c8;
                v45 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v43 << 3)) + 16) + ((uint64_t)(v44 >> 5) << 2);
                *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)1 << ((uint8_t)v44 & 0x1f));
            }
        }
    }
    return;
}

void sub_140449220(struct s_140449220_0 *a1)
{
    uint8_t v1, v6, v96, v126;
    uint64_t v2, v92, v94;
    void *v3, *v93;
    struct s_140449220_33 *v4, *v59, *v95;
    int8_t v5;
    struct s_140449220_36 *v7;
    uint128_t v8, v10, v13, v19, v20, v21, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v97, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v127, v129, v130, v131, v132, v134, v135, v136, v137, v138,
        v139, v141, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v159, v160, v161, v162, v163;
    float v9, v11, v12, v22, v23, v24, v91, v133, v140, v147, v158;
    struct s_140449220_32 *v14;
    struct s_140066b50_0 *v15;
    struct s_140449220_34 *v16;
    uint32_t v17;
    struct s_140449220_37 *v18;
    bool v27, v98, v99, v128;
    struct s_140449220_35 *v28;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;

    sub_14044a040(a1);
    v1 = a1->f0xe0_32;
    v2 = sub_144f874e0(*(uint32_u *)(a1->f0x50_64 + 156));
    v3 = ((char *)((void *)a1)) + 192;
    local_188 = *(uint128_t *)v3;
    if (a1->f0x101_8 == 1) {
        v4 = (struct s_140449220_33 *)a1->f0xe8_64;
        v5 = v4->f0xbc_8;
        v6 = (uint8_t)((uint32_t)(uint8_t)v5 >> 4);
        if (v6 != 1) {
            if (v5 < 0) {
                v7 = (struct s_140449220_36 *)a1->f0x68_64;
                v8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2970);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2960);
                }
                v9 = v4->f0xa4_f32;
                if (v9 != 3.4028235e38f) {
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > 1e-6f)) {
                        v10 = 0;
                    } else {
                        v11 = a1->f0x70_f32;
                        v12 = as_f32((uint32_t)as_u128(exp2f(v11 * -5.0f))) * v9;
                        v4->f0xa4_f32 = v12;
                        v13 = (uint128_t)as_u32((v9 - v12) / v11);
                        v10 = v_shuffle32x4(v13, v13, -1, -1, 4, -1);
                    }
                } else {
                    v10 = 0;
                }
                local_188 = v_fadd32x4(v_fadd32x4(v10, v8), local_188);
                sub_14527f170(((char *)((void *)a1)) + 32, &local_188);
            }
            if ((v6 & 4) != 0) {
                local_e8 = local_188;
                sub_14044a110(a1, ((struct s_140005a50_0 *)(&local_188)), &local_e8);
                sub_14527f170(((char *)((void *)a1)) + 32, &local_188);
            } else if ((v6 & 2) != 0) {
                sub_140449fc0(((struct s_1401ec2b0_35 *)(a1->f0xe8_64)), ((struct s_140005a50_0 *)(local_178)), ((struct s_140005a50_0 *)(&local_188)));
                local_188 = *(uint128_t *)local_178;
                sub_14527f170(((char *)((void *)a1)) + 32, &local_188);
            }
        }
    }
    if ((uint8_t)sub_144ead940(*(uint32_u *)(a1->f0x50_64 + 156)) == 0) {
        if ((uint8_t)v2 != 0) goto L_140449384;
        v14 = (struct s_140449220_32 *)a1->f0x50_64;
        if ((uint8_t)sub_144eada10(v14) != 0) {
            if ((uint8_t)sub_144ead890(v14) == 0) goto L_140449384;
        }
    }
    v15 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x50_64 + 156)))));
    if ((uint8_t)sub_140066b50(v15, 0xa2f85fe0) == 0) {
        if ((uint8_t)sub_140066b50(v15, 0xc39bd620) == 0) {
            return;
        }
    }
L_140449384:
    sub_14527f990(a1, local_178);
    v16 = (struct s_140449220_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x50_64 + 156));
    if (v16 == NULL) {
        v17 = 0x3f800000;
    } else if ((uint8_t)sub_1454198d0(((struct s_14002fc40_0 *)(v16))) != 0) {
        v18 = (struct s_140449220_37 *)sub_14044a450(*(uint32_u *)(a1->f0x50_64 + 156));
        if (v18 == NULL) {
            v17 = 0x3f800000;
        } else if ((uint8_t)sub_1413de220(((void *)(v18->f0x290_64))) == 0) {
            v17 = 0x3f800000;
        } else {
            v19 = *(uint128_t *)local_178;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v17 = 0x3f800000;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
                v17 = 0x3f800000;
            } else {
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                v24 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22));
                if (!(v24 > 0.0f)) {
                    v17 = 0x3f800000;
                } else {
                    v17 = as_u32(f32_max_x86(0.7f, v24 - v16->f0x63b8_f32) / v24);
                }
            }
        }
    } else {
        v17 = 0x3f800000;
    }
    v25 = v17;
    v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_178);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(a1->f0x68_64))))), local_118);
    v27 = (uint8_t)sub_144ead850(((struct s_1400016d0_33 *)(a1->f0x50_64))) != 0;
    if (!v27) {
        *(uint64_u *)local_118 = 0;
    }
    v28 = (struct s_140449220_35 *)sub_144e63d10(*(uint32_u *)(a1->f0x50_64 + 156));
    v29 = *(uint128_t *)(((char *)((void *)v28)) + 2112);
    v30 = local_188;
    v31 = v_fadd32x4(v29, *(uint128_u *)v3);
    *(uint128_t *)&local_118[16] = v29;
    v32 = *(uint128_t *)local_118;
    v33 = a1->f0x70_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    *(uint128_t *)&local_178[16] = v32;
    v35 = v_shuffle32x4(v_fmuladd32x4(v34, v_fsub32x4(v30, v31), v32), 0, 0, 1, 2, 7);
    v36 = v_fmul32x4(v35, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    *(uint64_u *)&local_178[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_178[56] = 0x3f0000003f000000;
    v37 = v_ftosi_rtz32x4(v_fadd32x4((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v36));
    v38 = v_sitof32x4(v37);
    v39 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v38, v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v35));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
    v42 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v37 & u128(0x100000001, 0x100000001);
    *(uint64_u *)&local_178[32] = 0x100000001;
    *(uint64_u *)&local_178[40] = 0x100000001;
    v44 = v_select32x4(v_eq32x4(v43, 0), v41, v42);
    v45 = v_select32x4(v_sub32x4(0, v43), v41, v42);
    v46 = v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0);
    v47 = v_select32x4(v46, v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = (uint32_t)v48;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v48, v47, 2, 6, 3, 7);
    v54 = (uint32_t)v47;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_fmul32x4(v53, v_shuffle32x4(v47, v48, 1, 1, 5, 4));
    v57 = (uint32_t)v26;
    v58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v52, v_fneg32x4(v_fmul32x4(v56, v51)))), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v52, v51, v_fmul32x4(v56, v55)), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v49, 1, 1, 5, 4), v_fmul32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
    *(uint128_t *)local_198 = v58;
    if (a1->f0x100_8 != 1) {
        sub_14527f170(a1, local_198);
        return;
    }
    v59 = (struct s_140449220_33 *)a1->f0xe8_64;
    if ((v59->f0xbd_8 & 0x20) != 0) {
        v60 = 0x3f800000;
        v61 = 0x3f80000000000000;
        v62 = u128(0x3f800000, 0x0);
        v63 = *(uint128_t *)&local_178[16];
    } else {
        v63 = *(uint128_t *)&local_178[16];
        v64 = v_shuffle32x4(v_fmuladd32x4(v34, v_fsub32x4(v30, *(uint128_u *)&local_118[16]), v63), 0, 0, 1, 2, 7);
        v65 = v_fmul32x4(v64, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v66 = (v65 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[48];
        v67 = v_ftosi_rtz32x4(v_fadd32x4(v65, v66));
        v68 = v_sitof32x4(v67);
        v69 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v68, v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v64));
        v70 = v_fmul32x4(v69, v69);
        v71 = v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v69);
        v72 = v67 & *(uint128_u *)&local_178[32];
        v73 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v74 = v_select32x4(v_eq32x4(v72, 0), v71, v73);
        v75 = v_select32x4(v_sub32x4(0, v72), v71, v73);
        v76 = v_select32x4(v_eq32x4(v67 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
        v77 = v_select32x4(v_eq32x4(v_sub32x4(v67, v_eq32x4(v66, v66)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
        v78 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
        v79 = v_shuffle32x4(v77, v76, 2, 6, 3, 7);
        v80 = (uint32_t)v77;
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v_shuffle32x4(v_shuffle32x4(v78, v77, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v83 = (uint32_t)v76;
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = v_fmul32x4(v79, v_shuffle32x4(v76, v77, 1, 1, 5, 4));
        v60 = v_fmul32x4(v79, v_shuffle32x4(v77, v78, 1, 1, 5, 4));
        v61 = v_fmuladd32x4(v82, v81, v_fmul32x4(v85, v84));
        v62 = v_fmuladd32x4(v_fneg32x4(v84), v82, v_fmul32x4(v81, v85));
    }
    v86 = v59->f0x0_32;
    v87 = v59->f0x4_32;
    v88 = v59->f0x8_32;
    v89 = v_fmuladd32x4(v61, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v60));
    v90 = v_fmuladd32x4(v62, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v89);
    local_128 = v90;
    if ((uint8_t)v2 != 0) {
        v90 = v_fadd32x4(v90, *(uint128_u *)(((char *)((void *)a1)) + 208));
        local_128 = v90;
    }
    if (((v28->f0x220_32 & 0x1000) | (v28->f0x234_32 & 0x10000000)) == 0) {
        sub_144e40a00(v28, local_138);
        v91 = *(float_u *)&local_138[8];
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v91) ^ u128(0x8000000080000000, 0x8000000080000000))), v91)) {
            v89 = __clobbered_xmm4;
        } else {
            v92 = sub_144e6ea40(*(uint32_u *)(a1->f0x50_64 + 156));
            if (v92 == 0) {
                v89 = __clobbered_xmm4;
            } else {
                v93 = *(ptr_u *)(a1->f0x68_64 + 5696);
                if (v93 == NULL) {
                    v94 = 0xc822bf3b;
                } else if (*(uint8_t *)(((char *)(v93)) + 82) != 0) {
                    v94 = 0x5b758db0;
                } else {
                    v94 = *(uint8_t *)(((char *)(v93)) + 86) != 0 ? (uint64_t)0x5b758db0 : 0xc822bf3b;
                }
                sub_14044a3c0(local_138, sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v92))))), v94), ((struct s_14001b8c0_0 *)(&local_128)));
                local_128 = *(uint128_t *)local_138;
                v90 = local_128;
                v89 = __clobbered_xmm4;
            }
        }
    }
    v95 = (struct s_140449220_33 *)a1->f0xe8_64;
    v96 = v95->f0xbc_8;
    v97 = v_fmul32x4(v63, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v98 = (v96 & 4) == 0;
    v99 = (v96 & 2) == 0;
    v100 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[48]));
    v101 = v_sitof32x4(v100);
    v102 = v_fmuladd32x4(v101, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v63, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v103 = v_fmul32x4(v102, v102);
    v104 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v105 = v_fmuladd32x4(v_fmul32x4(v102, v103), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
    v106 = v100 & *(uint128_u *)&local_178[32];
    v107 = v_select32x4(v_eq32x4(v106, 0), v105, v104);
    v108 = v_select32x4(v_sub32x4(0, v106), v105, v104);
    v109 = v_select32x4(v_eq32x4(v100 & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
    v110 = v_select32x4(v_eq32x4(v_sub32x4(v100, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
    v111 = (uint32_t)v109;
    v112 = (uint32_t)v110;
    v113 = v_shuffle32x4(v109, v110, 2, 2, 6, 6);
    v114 = v_shuffle32x4(v110, v109, 2, 2, 6, 6);
    v115 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v109, v110, 1, 1, 5, 5), v_shuffle32x4(v112, v112, 0, 0, 0, 0)), v_shuffle32x4(v113, v113, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v110, v109, 1, 1, 5, 5)), v_shuffle32x4(v114, v114, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v116 = v_shuffle32x4(v115 ^ u128(0x8000000080000000, 0x8000000080000000), v115, 0, 1, 2, 7);
    v117 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
    v118 = v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7));
    v119 = v_fmuladd32x4(v118, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v117, v_shuffle32x4(v58, v58, 2, 0, 5, 7)));
    v120 = v_fadd32x4(v119, v119);
    v121 = v_fmuladd32x4(v118, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v117, v_shuffle32x4(v90, v90, 2, 0, 5, 7)));
    v122 = v_fadd32x4(v121, v121);
    v123 = v_shuffle32x4(v115, v115, 3, 3, 7, 7);
    v124 = v_fadd32x4(v_fmuladd32x4(v123, v120, v58), v_fmuladd32x4(v118, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v117)));
    v125 = v_fadd32x4(v_fmuladd32x4(v118, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v117)), v_fmuladd32x4(v123, v122, v90));
    v126 = v96 & 0xf;
    v127 = insert128(insert128((uint128_t)v99, (uint8_t)v98, 32, 8), (uint8_t)(v126 < 8), 64, 8);
    v128 = v126 > 7;
    if (v128) {
        v129 = v95->f0x28_32;
    } else {
        v129 = 0;
    }
    if (v98) {
        v130 = 0;
    } else {
        v130 = v95->f0x24_32;
    }
    if (v99) {
        v131 = 0;
    } else {
        v131 = v95->f0x20_32;
    }
    v132 = v_fsub32x4(v_select32x4(v_shl32x4(v_shuffle32x4(v127, v127, 0, 1, 2, 0), 31), v_shuffle32x4(v124, v124, 0, 1, 6, 4), v_shuffle32x4(v125, v125, 0, 1, 6, 4)), v124);
    if (v128) {
        v133 = v95->f0x18_f32;
        if ((int32_t)(as_u32(v133) & 0x7fffffff) < 2139095040) {
            v134 = v_shuffle64x2(v124, v124, 1, 2);
            v135 = v134 ^ u128(0x8000000080000000, 0x8000000080000000);
            v136 = insert128(v135, as_u32(f32_max_x86(as_f32((uint32_t)v135), as_f32((uint32_t)v134)) * v133), 0, 32);
        } else {
            v137 = v_shuffle64x2(v132, v132, 1, 2);
            v138 = v137 ^ u128(0x8000000080000000, 0x8000000080000000);
            v136 = insert128(v138, as_u32(f32_max_x86(as_f32((uint32_t)v138), as_f32((uint32_t)v137))), 0, 32);
        }
    } else {
        v136 = 0;
    }
    if (v98) {
        v139 = 0;
    } else {
        v140 = v95->f0x14_f32;
        if ((int32_t)(as_u32(v140) & 0x7fffffff) < 2139095040) {
            v141 = v_shuffle32x4(v124, v124, 1, 1, 3, 3);
            v142 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
            v139 = insert128(v142, as_u32(f32_max_x86(as_f32((uint32_t)v142), as_f32((uint32_t)v141)) * v140), 0, 32);
        } else {
            v143 = v_shuffle32x4(v132, v132, 1, 1, 3, 3);
            v144 = v143 ^ u128(0x8000000080000000, 0x8000000080000000);
            v139 = insert128(v144, as_u32(f32_max_x86(as_f32((uint32_t)v144), as_f32((uint32_t)v143))), 0, 32);
        }
    }
    v145 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v131, v130, 0, 4, 2, 3), v129, 0, 1, 4, 3), v131, 0, 1, 2, 4);
    if (v99) {
        v146 = 0;
    } else {
        v147 = v95->f0x10_f32;
        if ((int32_t)(as_u32(v147) & 0x7fffffff) < 2139095040) {
            v148 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
            v146 = insert128(v148, as_u32(f32_max_x86(as_f32((uint32_t)v148), as_f32((uint32_t)v124)) * v147), 0, 32);
        } else {
            v149 = v132 ^ u128(0x8000000080000000, 0x8000000080000000);
            v146 = insert128(v149, as_u32(f32_max_x86(as_f32((uint32_t)v149), as_f32((uint32_t)v132))), 0, 32);
        }
    }
    v150 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v146, v139, 0, 4, 2, 3), v136, 0, 1, 4, 3), v146, 0, 1, 2, 4);
    v151 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v132, v145 ^ u128(0x8000000080000000, 0x8000000080000000)), v145), v150 ^ u128(0x8000000080000000, 0x8000000080000000)), v150), v124);
    v152 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
    v153 = v_fneg32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7));
    v154 = v_fmuladd32x4(v153, v_shuffle32x4(v151, v151, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 7), v152));
    v155 = v_fadd32x4(v154, v154);
    v156 = v_fadd32x4(v_fmuladd32x4(v155, v123, v151), v_fmuladd32x4(v153, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v152)));
    *(uint128_t *)local_198 = v156;
    if ((v1 & 8) != 0) {
        v157 = *(uint128_t *)(((char *)((void *)v95)) + 64);
        if (!v27) {
            if (((v28->f0x220_32 & 0x1000) | (v28->f0x234_32 & 0x10000000)) == 0 && (v158 = v95->f0x48_f32, 1e-6f >= f32_max_x86(as_f32(as_u32(v158) ^ 0x80000000), v158))) {
                *(uint32_u *)&local_198[8] = 0;
                v156 = *(uint128_t *)local_198;
            }
        }
        v159 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = rsqrtps(v161);
        v163 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v161) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v161);
        *(uint128_t *)local_198 = v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v157);
    }
    if ((v95->f0xbd_8 & 0x10) != 0) {
        v58 = *(uint128_t *)a1->f0xf0_64;
    }
    local_f8 = v58;
    sub_14527f7e0(((struct s_140069d60_32 *)(v95)), local_138, &local_f8, local_198);
    *(uint128_t *)local_198 = *(uint128_t *)local_138;
    sub_14527f170(a1, local_198);
    return;
}

void sub_140449fc0(struct s_140449fc0_0 *a1, struct s_140449fc0_1 *a2, struct s_140449fc0_2 *a3)
{
    uint128_t v1, v2, v3;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    *(uint128_t *)a2 = 0;
    a2->f0x0_32 = (uint32_t)sub_14527f5f0(((struct s_14527f5f0_0 *)(a1)), v1, a1->f0x30_32);
    a2->f0x4_32 = (uint32_t)sub_14527f5f0(((struct s_14527f5f0_0 *)(a1)), v2, a1->f0x34_32);
    a2->f0x8_32 = (uint32_t)sub_14527f5f0(((struct s_14527f5f0_0 *)(a1)), v3, a1->f0x38_32);
    return;
}

void sub_14044a040(struct s_14044a040_0 *a1)
{
    struct s_14044a040_33 *v1, *v3, *v4;
    uint32_t v2;
    void *v5;

    if ((uint8_t)sub_144f3e640(*(uint32_u *)(a1->f0x50_64 + 156)) != 0) {
        v1 = (struct s_14044a040_33 *)a1->f0xe8_64;
        v2 = v1->f0x9c_32;
        if (((v2 == 0) | (*(uint32_u *)&g_14abbef40 == v2)) == 0) {
            v1->f0x88_32 = 0;
            sub_1413a9f50(((struct s_140b18000_0 *)(v1)), v1->f0xa0_32);
            v3 = (struct s_14044a040_33 *)a1->f0xe8_64;
            v3->f0x9c_32 = 0;
            v3->f0xbd_8 = v3->f0xbd_8 & 0xef;
            *(uint128_t *)(a1->f0xe8_64 + 80) = u128(0x7f8000007f800000, 0x7f8000007f800000);
        }
    }
    v4 = (struct s_14044a040_33 *)a1->f0xe8_64;
    v5 = ((char *)((void *)v4)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v4)) + 64) = *(uint128_t *)v5;
    }
    return;
}

void sub_14044a110(struct s_14044a110_0 *a1, struct s_14044a110_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a3;
    sub_144fb8210(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(a1->f0x68_64))))), local_58, 1);
    v2 = *(uint128_t *)local_58;
    v3 = *(uint32_u *)&local_58[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = v_fadd32x4(v_fmuladd32x4(v4, v9, v1), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    a2->f0x8_32 = (uint32_t)sub_14527fca0(a1, 2, v_shuffle64x2(v10, v10, 1, 2));
    a2->f0x4_32 = (uint32_t)sub_14527fca0(a1, 1, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    a2->f0x0_32 = (uint32_t)sub_14527fca0(a1, 0, v10);
    v11 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v12 = *(uint128_t *)a2;
    v13 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v15, v4, v12), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v11)));
    return;
}

float sub_14044a250(struct s_14044a250_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14044a250_32 *v1;
    uint32_t v2;
    float v3, v5, v6, v7, v10;
    uint64_t v4;
    uint128_t v8, v9, v11;
    uint8_t local_98[48];

    v1 = (struct s_14044a250_32 *)a1->f0xe8_64;
    if (((v1->f0xb0_8 >> 2) & (a4 ^ 1)) != 0) {
        v2 = 0;
    } else {
        *(uint128_t *)&local_98[32] = *(uint128_t *)(a1->f0x68_64 + 0x2950);
        v3 = v1->f0x8c_f32;
        v4 = (uint64_t)a3 << 2;
        v5 = *(float_u *)&g_14abbef4c * *(float_u *)(local_98 + v4 + 32);
        if (!(v3 > 0.0f)) {
            v6 = 0.5f;
        } else if (1.0f > v3) {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        } else {
            v6 = -0.5f;
        }
        v7 = a1->f0x70_f32 * *(float_u *)(a1->f0xf0_64 + v4 + 16);
        v8 = v_shuffle32x4((uint128_t)as_u32(f32_fma(-f32_fma(-v5, 0.5f - v6, v7), v3, v7)), a2, 0, 4, 2, 3);
        v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (((uint8_t)(v_fcmp_olt32x4(v8, v9) >> 32) & 1) != 0) {
            v10 = -1.0f;
        } else {
            v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f) & 0x3f800000);
        }
        v11 = v_fmax_x86_32x4(v9, v8);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) * v10);
    }
    return as_f32(v2);
}

uint128_t sub_14044a3c0(void *a1, uint128_t a2, struct s_14044a3c0_2 *a3)
{
    float v1, v2, v3;
    uint128_t v4, v5;

    v1 = a3->f0x8_f32;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) || 1e-6f > f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)) || ((v2 = a3->f0x0_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) && (v3 = a3->f0x4_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)))) {
        v4 = *(uint128_t *)a3;
        *(uint128_t *)a1 = v4;
    } else {
        v5 = (uint32_t)as_u128(cosf(a2));
        v4 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3);
        *(uint128_t *)a1 = v4;
    }
    return v4;
}
