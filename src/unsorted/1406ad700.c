#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ad700.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14026bae0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140399380.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14069a000.h"
#include "unsorted/14086ec80.h"
#include "unsorted/140d95330.h"
#include "unsorted/1410d7ff0.h"
#include "unsorted/141235fd0.h"
#include "unsorted/141f81620.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/1448a3300.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/1450a5a50.h"
#include "unsorted/14517eba0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1453722e0.h"
#include "unsorted/14540e280.h"
#include "unsorted/1455db8cc.h"

void sub_1406ad700(struct s_1406ad700_0 *a1, void *a2, float a3)
{
    uint32_t v1, v16, v25, v58, v84, v95;
    struct s_1406ad700_35 *v2;
    struct s_1406ad700_37 *v3;
    uint64_t v4, v9, v10, v11, v14, v18, v22, v26, v28, v36, v59, v68, v74;
    void *v5, *v6, *v17, *v27, *v37, *v44, *v56;
    uint8_t v7, v8, v12, v13, v20, v21, v23, v24, v29, v30, v35, v51, v54;
    bool v15, v34;
    struct s_1406ad700_39 *v19, *v55;
    struct s_1406ad700_40 *v31;
    uint16_t v32, v66, v67;
    int16_t v33;
    v256_t v38, v39, v45, v46;
    uint128_t v40, v41, v42, v43, v47, v48, v49, v50, v52, v53, v60, v61, v62, v63, v69, v70, v71, v72,
        v73, v75, v76, v77, v78, v79, v80, v81, v82, v87, v89, v90, v91, v92, v94, v96;
    struct s_1406ad700_45 *v57;
    struct s_1406ad700_47 *v64;
    struct s_1406ad700_49 *v65;
    int32_t v83, v85;
    struct s_1406ad700_52 *v86, *v93;
    float v88;
    uint8_t local_240[8];
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[96];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = *(ptr_u *)(sub_144e25990(v1) + 24);
    sub_14540e280(v1, a1->f0x11ae_16, local_240);
    v3 = (struct s_1406ad700_37 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0xb28_32);
    sub_1402c5300(local_208, *(uint64_u *)(a1->f0x1160_64 + 56));
    v4 = *(uint64_u *)local_208;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = v5 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0;
        v8 = v3 != NULL;
    } else {
        v9 = *(uint64_u *)v6;
        v7 = v9 != 0;
        v8 = v3 != NULL;
        if (v3 != NULL && v9 != 0) {
            v10 = v3->f0x20_64 & 0xffffffffffff;
            v11 = v4 & 0xffffffffffff;
            v8 = 1;
            v12 = 0;
            v13 = v10 != v11;
            v7 = 1;
            v14 = 0;
            goto L_b12;
        }
    }
    v15 = v3 == NULL;
    v12 = v15;
    if (v15) {
        v13 = 0;
        v14 = 0;
    } else if (v7 != 0) {
        v13 = 0;
        v14 = 0;
    } else {
        v16 = v3->f0x20_32;
        v17 = v5 + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
            v18 = 0;
        } else {
            v18 = *(uint64_u *)v17;
        }
        v12 = 0;
        v13 = 0;
        v14 = ((uint64_t)(v16 >> 16) & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
        v7 = 0;
    }
L_b12:
    v19 = (struct s_1406ad700_39 *)a1->f0x110_64;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = v19->f0x38_64 != 0;
        if ((v8 & v21) == 1) {
            v22 = a1->f0x118_64 & 0xffffffffffff;
            v23 = (v3->f0x20_64 & 0xffffffffffff) != v22;
            v24 = 0;
            goto L_b23;
        }
        v20 = v21;
    }
    if ((v12 | v20) == 0) {
        v25 = v3->f0x20_32;
        v26 = (uint32_t)(uint16_t)v25 << 4;
        v27 = v5 + v26;
        if (*(uint16_u *)(v27 + 8) != (uint16_t)(v25 >> 16)) {
            v28 = 0;
        } else {
            v28 = *(uint64_u *)v27;
        }
        v23 = 0;
        v24 = v28 != 0;
    } else {
        v23 = 0;
        v24 = 0;
    }
L_b23:
    v29 = 1;
    if (v13 != 0) {
        v30 = 1;
    } else {
        v30 = (uint8_t)v14 | (v23 | v24);
    }
    v31 = (struct s_1406ad700_40 *)v2->f0x170_64;
    if (v31 != NULL) {
        v32 = (uint16_t)sub_140193d70(v2, *(uint64_u *)local_240, 1);
        if (v32 != 0xffff) {
            v33 = *(uint16_u *)(*(uint64_u *)(v2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v32 * 5) << 4) + 72);
            if (v33 != -1) {
                v29 = *(uint16_u *)(v31->f0x180_64 + ((uint64_t)(uint32_t)v33 << 1)) == 0xffff;
            }
        }
        v29 = v29 ^ 1;
    }
    if ((v30 & 1) != 0) {
        sub_145372570(a1);
    }
    v34 = v2->f0x156_8 == 1;
    v35 = v29 & (uint8_t)sub_144fbcfc0(a1->f0xa0_32, a1->f0x110_64, 0) & v34;
    v36 = sub_144dc3fc0(*(uint32_u *)(a1->f0x1160_64 + 156));
    if (v35 != 1 || (uint8_t)v36 != 0) {
        sub_145372570(a1); return;
    }
    v37 = (void *)v2->f0x20_64;
    if (v37 == NULL) {
        if ((v2->f0x1c_8 & 8) != 0) {
            v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
        }
        v38 = *(v256_u *)((void *)v2 + 80);
        v39 = *(v256_u *)((void *)v2 + 96);
        v40 = trunc128_256(v39);
        v41 = extract128_256(v39, 128);
        v42 = trunc128_256(v38);
        v43 = extract128_256(v38, 128);
        v44 = (void *)v2 + 128;
    } else {
        v45 = *(v256_u *)(v37 + 144);
        v46 = *(v256_u *)(v37 + 160);
        v40 = trunc128_256(v46);
        v41 = extract128_256(v46, 128);
        v42 = trunc128_256(v45);
        v43 = extract128_256(v45, 128);
        v44 = v37 + 192;
    }
    *(v256_u *)&local_188[16] = concat256_128(v41, v40);
    *(v256_u *)local_188 = concat256_128(v43, v42);
    v47 = *(uint128_t *)v44;
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_188[48] = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
    local_b8 = *(uint128_t *)((void *)a1 + 256);
    sub_1401e4f20(a1, local_188, &local_198, &local_228, &local_1a8, &local_b8, 0x7f7fffff);
    v49 = local_198;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v49, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_228)) & 7) == 0) {
        v50 = (uint128_t)as_u32(a3);
        v51 = 0;
        v52 = v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
    } else {
        v53 = (uint128_t)as_u32(a3);
        v52 = v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
        v54 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1a8)) & 7;
        v51 = v54 != 7;
        if (a1->f0xb2a_16 == 0 && v54 != 7) {
            *(uint32_u *)local_208 = 16;
            *(uint16_u *)&local_208[4] = 257;
            *(uint8_t *)&local_208[6] = 0;
            *(uint64_u *)&local_208[8] = 0xffffffff00000000;
            *(uint64_u *)&local_208[16] = 0xffffffff00000000;
            *(uint8_t *)&local_208[42] = 0;
            *(uint16_u *)&local_208[40] = 256;
            *(uint64_u *)&local_208[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_208[32] = 0x3f80000000000000;
            *(uint8_t *)&local_208[44] = 0;
            *(uint64_u *)&local_208[48] = 0x461c4000;
            *(uint8_t *)&local_208[56] = 1;
            *(uint128_t *)&local_208[64] = 0;
            sub_141f81620(local_208, a1);
            if (v7 != 0) {
                *(uint8_t *)&local_208[40] = 1;
                *(uint64_u *)&local_208[24] = 0x3f800000;
            }
            v55 = (struct s_1406ad700_39 *)a1->f0x110_64;
            if (v55 != NULL) {
                *(uint64_u *)&local_208[16] = a1->f0x118_64;
                if (v55->f0x30_8 != 2) {
                    *(uint32_u *)&local_208[32] = 0x41200000;
                } else {
                    *(uint8_t *)&local_208[40] = 1;
                    *(uint64_u *)&local_208[24] = 0x3f800000;
                }
            }
            v56 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint32_u *)&local_208[60] = 0x3f800000;
            *(uint128_t *)&local_208[80] = v52;
            sub_141236280(v56, local_238, local_208);
            a1->f0xb28_32 = *(uint32_u *)local_238;
            v51 = 1;
        }
    }
    v57 = (struct s_1406ad700_45 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0xb28_32);
    if (((v51 ^ 1) | (v57 == NULL)) != 0) {
        if (v57 == NULL) {
            a1->f0xb28_32 = 0;
        }
    } else {
        v58 = *(uint32_u *)local_240;
        v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v58 << 4);
        if (*(uint16_u *)(v59 + 8) != (uint16_t)(v58 >> 16)) {
            v60 = 0x3f800000;
            v61 = u128(0x3f800000, 0x0);
            v62 = 0x3f80000000000000;
            v63 = 0;
        } else {
            v64 = *(ptr_u *)v59;
            if (v64 == NULL) {
                v60 = 0x3f800000;
                v61 = u128(0x3f800000, 0x0);
                v62 = 0x3f80000000000000;
                v63 = 0;
            } else {
                v65 = *(ptr_u *)(v64->f0x8_64 + 32);
                if (v65 == NULL) {
                    v60 = 0x3f800000;
                    v61 = u128(0x3f800000, 0x0);
                    v62 = 0x3f80000000000000;
                    v63 = 0;
                } else if (v65->f0x10_8 != 6) {
                    v60 = 0x3f800000;
                    v61 = u128(0x3f800000, 0x0);
                    v62 = 0x3f80000000000000;
                    v63 = 0;
                } else {
                    v66 = *(uint16_u *)&local_240[4];
                    if (v66 == 0xfffe) {
                        v60 = 0x3f800000;
                        v61 = u128(0x3f800000, 0x0);
                        v62 = 0x3f80000000000000;
                        v63 = 0;
                    } else {
                        v67 = (uint16_t)sub_1403dc2f0(v64, v66);
                        if (v67 == 0xffff) {
                            v60 = 0x3f800000;
                            v61 = u128(0x3f800000, 0x0);
                            v62 = 0x3f80000000000000;
                            v63 = 0;
                        } else if (v67 >= v65->f0x9a_16) {
                            v60 = 0x3f800000;
                            v61 = u128(0x3f800000, 0x0);
                            v62 = 0x3f80000000000000;
                            v63 = 0;
                        } else {
                            v68 = v65->f0x78_64 + ((uint32_t)v67 << 6);
                            v60 = *(uint128_t *)v68;
                            v61 = *(uint128_t *)(v68 + 32);
                            v62 = *(uint128_t *)(v68 + 16);
                            v63 = *(uint128_t *)(v68 + 48);
                        }
                    }
                }
            }
        }
        sub_14518e030(a1, &local_c8, *(uint32_u *)(a1->f0x1180_64 + 100));
        v69 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
        v70 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
        v71 = v_fsub32x4(local_c8, v63);
        v72 = (uint32_t)v71;
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v69, v70, 0, 4, 1, 5))));
        sub_1410d8cb0(v57, &local_d8, 1);
        v73 = local_198;
        local_e8 = local_228;
        local_f8 = v73;
        sub_1448a3300(v57, &local_f8, &local_e8);
        v74 = sub_144fbcfc0(a1->f0xa0_32, a1->f0x110_64, 0);
        v57->f0x130_8 = (v57->f0x130_8 & 0xfe) | (uint8_t)v74;
        *(uint128_t *)((void *)v57 + 288) = v52;
        *(v256_u *)((void *)v57 + 144) = v256(0, 0, 0, 0);
        sub_1424f4950((void *)a1 + 2784, &local_108);
        v75 = v_shuffle32x4(v_fmul32x4(v49, local_108), 0, 0, 1, 2, 7);
        sub_1424f4950((void *)a1 + 2784, &local_118);
        v76 = v_shuffle32x4(v_fmul32x4(local_118, local_228), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
        v78 = a1->f0xb60_64;
        *(uint128_t *)local_208 = 0;
        *(uint128_t *)local_238 = 0;
        local_218 = 0;
        sub_14086ec80(a1, local_208, local_238, &local_218, local_128);
        v79 = a1->f0xbbc_32;
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = v_fmul32x4(v80, *(uint128_u *)local_208);
        v82 = v_fmul32x4(v80, *(uint128_u *)local_238);
        *(uint128_t *)local_208 = v81;
        *(uint128_t *)local_238 = v82;
        v83 = *(uint32_u *)&g_14a01fe48;
        if (v83 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v84 = *(uint32_u *)&g_14a01fe48;
            if (v84 != -1) {
                v85 = v84;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v85 = *(uint32_u *)&g_14a01fe48;
            }
        } else {
            v85 = v83;
        }
        v86 = (struct s_1406ad700_52 *)a1->f0x1188_64;
        if (v86 == NULL) {
            v86 = *(ptr_u *)&g_14a01fe40;
        }
        v87 = sub_1450a5a50(v86->f0xc_32, v86->f0x10_32);
        v88 = as_f32(as_u32(as_f32((uint32_t)v87) / a1->f0x1290_f32) & 0x7fffffff);
        v89 = local_218;
        *(float_u *)&local_208[4] = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3)), v88);
        *(float_u *)&local_238[4] = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3)), v88);
        v90 = *(uint128_t *)a2;
        v91 = v_fmul32x4(v90, *(uint128_u *)local_238);
        v92 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)local_208, v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0);
        if (v85 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v93 = (struct s_1406ad700_52 *)a1->f0x1188_64;
        v94 = v_shuffle32x4(v78, v78, 0, 1, 4, 4);
        if (v93 == NULL) {
            v93 = *(ptr_u *)&g_14a01fe40;
        }
        v95 = v93->f0x14_32;
        local_148 = v_fadd32x4(*(uint128_t *)((void *)a1 + 2960), u128(0x3f80000000000000, 0x3f8000003f800000));
        sub_14518ebd0(&local_138, a1->f0xae0_64, a1->f0x1290_32, &local_148, v95);
        v96 = local_138;
        *(uint128_t *)((void *)v57 + 192) = v94;
        *(uint128_t *)((void *)v57 + 208) = v89;
        *(uint128_t *)((void *)v57 + 224) = v_fsub32x4(v96, v94);
        *(uint128_t *)((void *)v57 + 240) = v_fmul32x4(v90, v92);
        *(uint128_t *)((void *)v57 + 256) = v91;
    }
    return;
}
