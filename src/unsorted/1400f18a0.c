#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f18a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140bb2440.h"
#include "unsorted/140bdda10.h"
#include "unsorted/1413aa220.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1420ae670.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142669fd0.h"
#include "unsorted/1440d4a60.h"
#include "unsorted/1440d5e80.h"
#include "unsorted/1440d5ec0.h"
#include "unsorted/1440d5f40.h"
#include "unsorted/1440d6ba0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144e29d40.h"
#include "unsorted/144faf320.h"
#include "unsorted/14509be90.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1455c9810.h"

void sub_1400f18a0(struct s_1400f18a0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v14, v26, v28, v55, v67, v69, v70, v71;
    float v2;
    uint128_t v3, v13, v16, v17, v21, v22, v23, v24, v25, v30, v31, v34, v35, v36, v37, v38, v57, v59,
        v60, v61, v62;
    uint8_t v4, v5, v6, v7, v10, v15, v19, v20, v32, v41, v44, v45, v46, v47, v48, v54, v63, v66;
    void *v8, *v9, *v11, *v33, *v39, *v56, *v58;
    uint32_t v12, v18, v27, v40, v43, v52, v53, v65;
    struct s_142669fd0_0 *v29;
    struct s_1400f18a0_33 *v42;
    struct s_1400f18a0_34 *v49;
    v256_t v50, v51, v68;
    struct s_1400f18a0_32 *v64;
    int64_t v72;
    uint8_t local_1c1;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[70];
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    v1 = a1->f0x8_64;
    v2 = a1->f0x48_f32;
    v3 = *(uint32_u *)&g_14abbef4c;
    v4 = a1->f0xb1_8;
    v5 = v4;
    a1->f0xb1_8 = 0;
    v6 = a1->f0xc6_8;
    v7 = v6;
    a1->f0xc6_8 = 0;
    v8 = (void *)(v1 & 0xfffffffffffffff0);
    if (a1->f0xb7_8 == 1 && a1->f0xb0_8 == 1) {
        v9 = v8 + 48;
        v10 = *(uint8_t *)v9;
        v11 = v8 + 156;
        v12 = *(uint32_u *)v11;
        local_1c1 = a3;
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), v3);
        v14 = sub_1440d5e80(v10, v12);
        v15 = a1->f0xcd_8;
        a1->f0xcd_8 = 0;
        sub_144faf320(a1, local_1b8);
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_d8[12] = 0x3f800000;
        *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
        sub_140bb2440(v8, v4, local_d8);
        v16 = *(uint128_t *)&local_d8[16];
        a1->f0x180_32 = *(uint32_u *)&g_14abbef44;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16), 0));
        v19 = (uint8_t)v18 & 7;
        v20 = v6 | v4;
        v7 = v20;
        local_1bc = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
        if (v20 == 0 && v19 != 7) {
            v21 = *(uint128_t *)(v8 + 112);
            v22 = *(uint128_t *)&local_1b8[16];
            *(uint128_t *)&local_1b8[48] = v_sub16x8(v22, v21);
            v23 = v_shuffle32x4(v_fsub32x4(v22, v21), *(uint128_u *)&local_1b8[48], 0, 1, 2, 7);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            if (a1->f0xb3_8 == 0) {
                v26 = a1->f0x8_64;
                v27 = a1->f0x50_32;
                local_168 = v25;
                v28 = sub_14509be90(v26, v27, &local_168, v13);
                v5 = (uint8_t)v28 == 0 ? (uint32_t)v4 : 1;
                v7 = v28;
            } else {
                v29 = (struct s_142669fd0_0 *)sub_144e29d40(*(uint32_u *)v11);
                if (v29 != NULL) {
                    v30 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    sub_142669fd0(v29, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.0001f);
                }
                v7 = 0;
            }
        }
        v32 = *(uint8_t *)v9;
        if (a1->f0xb3_8 != 0 || v32 != 2) {
            v33 = v8 + 236;
            *(uint32_u *)v33 = (*(uint32_u *)v33 & 0xfffbffff) | ((uint32_t)(uint8_t)a2 << 18);
            if (v32 == 4) {
                v5 = *(uint16_u *)(v8 + 192) == 12 ? 0 : (*(uint16_u *)(v8 + 194) == 12 ? 0 : (uint32_t)v5);
            }
        } else {
            if (a1->f0xbf_8 == 1) {
                v34 = *(uint128_t *)&local_1b8[16];
                v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_178 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_178, &local_158);
                v36 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34), local_158);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v5 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 25.0f) ? (uint32_t)v5 : 1;
            }
            v39 = v8 + 236;
            *(uint32_u *)v39 = (*(uint32_u *)v39 & 0xfffbffff) | ((uint32_t)(uint8_t)a2 << 18);
        }
        v40 = *(uint32_u *)v11;
        v41 = ((uint8_t)v14 | v15) & 1;
        if ((uint8_t)sub_144dd11b0(v40) == 0 || v41 != 0) {
            v42 = *(ptr_u *)(v8 + 56);
            if (v42 == NULL) {
                v43 = 0;
            } else {
                v43 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v42->f0x10_32 != 0);
            }
            v44 = a1->f0xb5_8;
            v45 = a1->f0xbc_8;
            a1->f0xbc_8 = 0;
            v46 = a1->f0xc0_8;
            if ((v41 | local_1c1) != 1) {
                sub_1440d6010(v8, local_1b8, v5, (__clobbered_r9 & 0xffffffffffffff00) | v45, v46, (uint8_t)v43, v44, (uint8_t)a2);
                v47 = 0;
            } else {
                v48 = *(uint8_t *)v9;
                local_1c0 = v43;
                v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
                v50 = *(v256_u *)local_1b8;
                v51 = *(v256_u *)&local_1b8[16];
                v52 = (uint32_t)(((uint64_t)v8 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                v53 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v52 << 2));
                *(ptr_u *)local_148 = local_128;
                v54 = local_1c0;
                *(uint32_u *)local_128 = (((uint32_t)v48 & 0x1f) << 17) | v52 | ((v53 << 5) & 0xffc00000);
                *(uint8_t *)&local_128[4] = v41;
                *(v256_u *)&local_128[16] = v50;
                *(v256_u *)&local_128[32] = v51;
                *(uint8_t *)&local_128[64] = v5;
                *(uint8_t *)&local_128[65] = v45;
                *(uint8_t *)&local_128[66] = v46;
                *(uint8_t *)&local_128[67] = v54;
                *(uint8_t *)&local_128[68] = v44;
                *(uint8_t *)&local_128[69] = a2;
                *(ptr_u *)&local_148[8] = (void *)sub_1440d5f40;
                *(ptr_u *)&local_148[16] = (void *)sub_1424eb140;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_148);
                v47 = 0;
            }
        } else {
            v55 = sub_1450ed6c0(v40);
            if (v55 == 0) {
                v47 = 0;
            } else {
                v56 = (void *)(v55 + 80);
                v57 = *(uint128_t *)v56;
                v58 = (void *)(v55 + 96);
                v59 = *(uint128_t *)v58;
                sub_140bdda10(a1, v8, local_1b8, a2, v5);
                v60 = *(uint128_t *)v56;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v57, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v60) & v_fcmp_ole32x4(v60, v_fadd32x4(v57, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
                    v61 = *(uint128_t *)v58;
                    v62 = v_fcmp_ole32x4(v61, v_fadd32x4(v59, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v59, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v61) & v62) & v_eq32x4(v62, v62)) == 0) {
                        v47 = (a1->f0x18c_32 != *(uint32_u *)&g_14abbef44) | (a1->f0x1c0_32 == 0);
                        goto L_b32;
                    }
                }
                if (local_1c1 == 0) {
                    sub_1440d5f30(v8);
                    v47 = (a1->f0x18c_32 != *(uint32_u *)&g_14abbef44) | (a1->f0x1c0_32 == 0);
                } else {
                    v63 = *(uint8_t *)v9;
                    v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v63 << 3));
                    v65 = (uint32_t)(((uint64_t)v8 - v64->f0x0_64) / v64->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_148 = (((uint32_t)v63 & 0x1f) << 17) | v65 | ((*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2)) << 5) & 0xffc00000);
                    *(ptr_u *)local_128 = local_148;
                    *(ptr_u *)&local_128[8] = (void *)sub_1440d5ec0;
                    *(ptr_u *)&local_128[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_128);
                    v47 = (a1->f0x18c_32 != *(uint32_u *)&g_14abbef44) | (a1->f0x1c0_32 == 0);
                }
            }
        }
    L_b32:
        v66 = local_1bc;
        if (a1->f0xb6_8 == 1) {
            v67 = v66 == 7 ? (uint64_t)local_1b8 : (uint64_t)local_d8;
            v68 = *(v256_u *)v67;
            *(v256_u *)&local_a8[16] = *(v256_u *)(v67 + 16);
            *(v256_u *)local_a8 = v68;
            sub_1440d56d0(a1->f0x8_64, a1->f0xc1_8, local_a8, local_1b8, v5, (uint32_t)v13);
        }
        if (a1->f0x48_f32 > 0.0f) {
            sub_1413aa220(a1, local_d8, local_1b8, v5);
        } else if (a1->f0x1c0_32 != 0) {
            if (a1->f0x18c_32 == *(uint32_u *)&g_14abbef44) {
                sub_1413aa220(a1, local_d8, local_1b8, v5);
            }
        }
        if (v47 != 0) {
            sub_1420ae670(a1->f0x8_64, a1->f0xb5_8);
        }
        a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1c1;
    }
    if (v7 == 0) {
        sub_1455c9810(a1);
        return;
    }
    if ((uint8_t)a3 == 0) {
        *(ptr_u *)local_1b8 = v8;
        *(ptr_u *)local_128 = local_1b8;
        *(ptr_u *)&local_128[8] = (void *)sub_1440d6ba0;
        v69 = (uint64_t)sub_1401167b0;
        v70 = (uint64_t)local_128;
        v71 = (uint64_t)sub_140004380;
        v72 = 18;
    } else {
        *(ptr_u *)local_1b8 = v8;
        *(ptr_u *)local_128 = local_1b8;
        *(ptr_u *)&local_128[8] = (void *)sub_1440d6ba0;
        v69 = (uint64_t)sub_1401167b0;
        v70 = (uint64_t)local_128;
        v71 = (uint64_t)sub_140004380;
        v72 = 4;
    }
    *(uint64_u *)(v70 + 16) = v69;
    *(uint64_u *)(v70 + 24) = v71;
    sub_1402e5b80(v72, v70);
    sub_1455c9810(a1);
    return;
}
