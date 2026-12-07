#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c7880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"

int8_t sub_1424c7880(void *a1, uint16_t a2, uint64_t a3)
{
    int32_t v1, v2, v10;
    uint128_t v3, v4, v6, v8, v9, v11, v12, v13, v14, v15, v16;
    uint32_t v5, v7;

    v1 = a2;
    v2 = a3 + 1;
    if (v2 >= v1) {
        return 0;
    }
    v3 = *(uint128_t *)(a1 + ((uint64_t)(uint32_t)a3 << 7) + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v2;
    v6 = 0;
    do {
        v7 = v5 + 1;
        v8 = *(uint128_t *)(a1 + ((uint64_t)v5 << 7) + 48);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8), v6);
        v5 = v7;
    } while ((uint32_t)v1 != v5);
    v10 = ~(uint32_t)a3 + v1;
    if (v10 != 0) {
        v11 = (uint128_t)as_u32((float)v10);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = rcpps(v12);
        v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13))), v6, v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3)));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        return 0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    }
    return 0;
}

int8_t sub_1424c7950(struct s_1424c7950_0 *a1, struct s_1424c7950_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v38;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v16, v22, v23, v24, v25, v26, v28, v29, v30, v31, v33, v34,
        v35, v36, v39, v40, v41;
    struct s_1424c7950_32 *v11;
    uint32_t v12, v13, v17, v20, v27;
    float v14;
    uint64_t v15, v18, v19, v21;
    uint32_t v32;
    uint8_t v37;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint128_t *)((void *)a2 + 48);
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)((void *)a2 + 16);
    v7 = *(uint128_t *)((void *)a2 + 32);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4);
    *(uint128_t *)a3 = v9;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)v1 = 0;
    *(uint128_t *)v2 = 0;
    *(uint128_t *)v3 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v10);
    v11 = (struct s_1424c7950_32 *)a1->f0x12d8_64;
    if (v11 == NULL) {
        v11 = (struct s_1424c7950_32 *)a1->f0x12d0_64;
    }
    v12 = a2->f0x74_32;
    if (v12 < 0) {
        return 0;
    }
    v13 = a2->f0x78_32;
    if (v13 < 1) {
        return 0;
    }
    v14 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) - f32_max_x86(0.25f, as_f32((uint32_t)v10) - v11->f0x64_f32);
    v15 = (uint64_t)(uint32_t)v12 * 48 + 16;
    v16 = 0;
    v17 = 0;
    v18 = (uint32_t)v13;
    v19 = (uint32_t)v12;
    v20 = v12;
    do {
        v21 = *(uint64_u *)(a1->f0x12e0_64 + 16) + v15;
        if (*(float_u *)(v21 - 8) > 0.5f) goto continue_b10;
        v22 = *(uint32_u *)v21;
        v23 = *(uint32_u *)(v21 + 4);
        v24 = *(uint32_u *)(v21 + 8);
        v25 = v_fmuladd32x4(v7, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v9)));
        if (v14 > as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2))) goto continue_b10;
        v26 = *(uint128_t *)(v21 - 16);
        *(uint128_t *)a4 = v_fadd32x4(v25, *(uint128_u *)a4);
        *(uint128_t *)v1 = v_fadd32x4(v26, *(uint128_u *)v1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) {
            v26 = v16;
        }
        v18 = a2->f0x78_32;
        v19 = a2->f0x74_32;
        v16 = v26;
        v17 = v17 + 1;
    continue_b10:
        v27 = v20 + 1;
        v15 = v15 + 48;
        v20 = v27;
    } while ((int32_t)(v18 + v19) > v20);
    if (v17 < 1) {
        return 0;
    }
    v28 = (uint128_t)as_u32((float)v17);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rcpps(v29);
    *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), *(uint128_u *)a4);
    v31 = *(uint128_t *)v1;
    v32 = movemask32x4(v_fcmp_oeq32x4(v31, 0));
    if ((~(uint8_t)v32 & 7) != 0) {
        v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v16 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v31);
    }
    *(uint128_t *)v1 = v16;
    v37 = 1;
    v38 = (void *)a2 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v38)) & 7) == 0) {
        return v37;
    }
    v39 = a2->f0x50_32;
    v40 = a2->f0x54_32;
    v41 = a2->f0x58_32;
    *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v7, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v5, v9)));
    *(uint128_t *)v3 = *(uint128_t *)v38;
    return v37;
}

int8_t sub_1424c7bf0(struct s_1424c7bf0_0 *a1, void *a2)
{
    struct s_140ab2370_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (struct s_140ab2370_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)((void *)v1 + 112);
        v5 = *(uint128_t *)((void *)v1 + 64);
        v6 = *(uint128_t *)((void *)v1 + 80);
        v7 = *(uint128_t *)((void *)v1 + 96);
        v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v4);
        v11 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v13 = v_shuffle32x4(v11, v8, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v11, v8, 2, 6, 3, 7);
        v15 = (uint32_t)v10;
        v16 = (uint32_t)v3;
        v17 = v_fmuladd32x4(v12, v_shuffle32x4(v3, v3, 2, 2, 2, 2), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v3, v3, 1, 1, 1, 1), v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13)))))));
        v18 = sub_140ab2370(v1);
        v2 = as_f32((uint32_t)v18) * a1->f0x12ec_f32 > as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
    }
    return v2;
}

void sub_1424c7cd0(struct s_1424c7cd0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v14, *v18, *v28, *v29, *v36, *v37, *v51,
        *v54, *v55, *v65;
    struct s_1424c7cd0_32 *v11;
    uint64_t v12, v13, v24, v25, v26, v27;
    uint128_t v15, v16, v17, v19, v20, v21, v22, v23, v30, v31, v32, v33, v38, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v69, v70, v71, v72,
        v73, v74, v75, v78, v79, v80, v81, v82, v83, v84;
    uint32_t v34, v39, v52, v67;
    uint8_t v35, v40, v53, v68, v76, v77, v85;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[112];
    uint128_t local_168;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a1 + 1888;
    *(ptr_u *)&local_1d8[104] = v1;
    sub_1450bc1b0(v1, 0);
    a1->f0x840_8 = a1->f0x840_8 & 0xf8;
    v2 = (void *)a1 + 1904;
    v3 = (void *)a1 + 2000;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v4 = (void *)a1 + 1936;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v5 = (void *)a1 + 1968;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = (void *)a1 + 2016;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    v7 = (void *)a1 + 2064;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    a1->f0x800_64 = 0x7f7fffff7f7fffff;
    a1->f0x808_32 = 0xbf800000;
    a1->f0x830_32 = 0xffffffff;
    a1->f0x838_64 = 0;
    sub_1450bc1b0((void *)a1 + 2368, 0);
    a1->f0xa20_8 = a1->f0xa20_8 & 0xf8;
    v8 = (void *)a1 + 2384;
    v9 = (void *)a1 + 2480;
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    v10 = (void *)a1 + 2416;
    *(v256_u *)v10 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2448) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2496) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2544) = v256(0, 0, 0, 0);
    a1->f0x9e0_64 = 0x7f7fffff7f7fffff;
    a1->f0x9e8_32 = 0xbf800000;
    a1->f0xa10_32 = 0xffffffff;
    a1->f0xa18_64 = 0;
    *(ptr_u *)&local_1d8[96] = v8;
    v11 = (struct s_1424c7cd0_32 *)a1->f0x12e0_64;
    if (__builtin_expect(!!(v11->f0x8_16 != 0), 1)) {
        *(ptr_u *)&local_1d8[88] = v2;
        *(ptr_u *)&local_1d8[48] = (void *)a1 + 1920;
        *(ptr_u *)&local_1d8[40] = v4;
        *(ptr_u *)&local_1d8[64] = v3;
        *(ptr_u *)&local_1d8[56] = (void *)a1 + 1984;
        *(ptr_u *)&local_1d8[24] = v6;
        *(ptr_u *)&local_1d8[32] = (void *)a1 + 2032;
        *(ptr_u *)&local_1d8[80] = (void *)a1 + 2048;
        *(ptr_u *)&local_1d8[72] = (void *)a1 + 2052;
        *(ptr_u *)&local_158[32] = (void *)a1 + 2400;
        *(ptr_u *)&local_158[16] = v10;
        *(ptr_u *)&local_158[24] = (void *)a1 + 2464;
        *(ptr_u *)&local_158[40] = v9;
        *(ptr_u *)&local_158[56] = (void *)a1 + 2528;
        *(ptr_u *)&local_158[48] = (void *)a1 + 2532;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = (void *)(v11->f0x0_64 + v12);
            v15 = *(uint128_t *)(v14 + 48);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            if (*(int32_u *)(v14 + 120) < 1) goto continue_b5;
            local_108 = v17;
            if ((uint8_t)sub_1424c7bf0(a1, &local_108) != 0) goto continue_b5;
            if ((uint8_t)sub_1424c7950(a1, v14, local_1d8, &local_1f8, local_158, &local_1e8, &local_208) == 0) goto continue_b5;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_208)) & 7) != 0) {
                a1->f0xa10_32 = v13;
                a1->f0xa20_8 = a1->f0xa20_8 | 1;
                *(uint128_t *)*(uint64_u *)&local_158[16] = *(uint128_t *)local_1d8;
                *(uint128_t *)*(uint64_u *)&local_1d8[96] = local_1f8;
                *(uint128_t *)*(uint64_u *)&local_158[32] = *(uint128_t *)local_158;
                *(uint128_t *)*(uint64_u *)&local_158[24] = local_1e8;
                *(uint128_t *)*(uint64_u *)&local_158[40] = local_208;
                local_d8 = local_1f8;
                sub_140ab2210(a1, &local_d8, *(uint64_u *)&local_158[48], *(uint64_u *)&local_158[56]);
                sub_1454662d0(a1, &local_a8);
                v18 = (void *)a1 + 2432;
                *(uint128_t *)v18 = v_fsub32x4(v17, local_a8);
                v19 = *(uint128_t *)v18;
                a1->f0x988_32 = 0;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v19)) & 7) != 0) {
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = rsqrtps(v22);
                    *(uint128_t *)v18 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                }
            }
            v11 = (struct s_1424c7cd0_32 *)a1->f0x12e0_64;
            v24 = v11->f0x8_16;
            break;
        continue_b5:
            v11 = (struct s_1424c7cd0_32 *)a1->f0x12e0_64;
            v13 = v13 + 1;
            v24 = v11->f0x8_16;
            if (v13 >= v24) break;
            v12 = v12 + 128;
        }
        v2 = *(ptr_u *)&local_1d8[88];
        if (__builtin_expect(!!((uint16_t)v24 >= 2), 1)) {
            v25 = 1;
            v26 = 31;
            v27 = 128;
            do {
                if (v25 >= a1->f0x18_16) {
                    return;
                }
                v28 = (void *)v11->f0x0_64;
                v29 = v28 + (v26 << 3);
                v30 = *(uint128_t *)(v29 - 72);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
                v33 = v_fsub32x4(v32, *(uint128_u *)(a1->f0x10_64 + v26 - 15));
                if (*(int32_u *)v29 >= 1) {
                    if ((uint8_t)sub_1424c7880(v28, v24, (uint32_t)v25) != 0) {
                        if ((uint8_t)sub_1424c7950(a1, v28 + v27, local_1d8, &local_1f8, local_158, &local_1e8, &local_208) != 0) {
                            v34 = movemask32x4(v_fcmp_oeq32x4(0, local_208));
                            v35 = ~(uint8_t)v34;
                            if (__builtin_expect(!!((v35 & 7) == 0), 0)) {
                                v11 = (struct s_1424c7cd0_32 *)(((uint64_t)v34 & 0xffffffffffffff00) | v35);
                                break;
                            }
                            a1->f0x840_8 = a1->f0x840_8 | 1;
                            a1->f0x830_32 = v25;
                            sub_1454662d0(a1, &local_168);
                            *(uint128_t *)*(uint64_u *)&local_1d8[24] = local_168;
                            sub_140aad320(a1, &local_168);
                            *(uint128_t *)*(uint64_u *)&local_1d8[32] = local_168;
                            *(uint128_t *)*(uint64_u *)&local_1d8[40] = *(uint128_t *)local_1d8;
                            v36 = *(ptr_u *)&local_1d8[48];
                            *(uint128_t *)v2 = local_1f8;
                            *(uint128_t *)v36 = *(uint128_t *)local_158;
                            *(uint128_t *)*(uint64_u *)&local_1d8[56] = local_1e8;
                            *(uint128_t *)*(uint64_u *)&local_1d8[64] = local_208;
                            a1->f0x840_8 = a1->f0x840_8 | 4;
                            local_f8 = local_1f8;
                            sub_140ab2210(a1, &local_f8, *(uint64_u *)&local_1d8[72], *(uint64_u *)&local_1d8[80]);
                            sub_1454662d0(a1, &local_b8);
                            v37 = (void *)a1 + 1952;
                            *(uint128_t *)v37 = v_fsub32x4(v32, local_b8);
                            a1->f0x7a8_32 = 0;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask32x4(v_fcmp_oeq32x4(v38, 0));
                            v40 = ~(uint8_t)v39;
                            v11 = (struct s_1424c7cd0_32 *)(((uint64_t)v39 & 0xffffffffffffff00) | v40);
                            if ((v40 & 7) == 0) break;
                            v41 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = rsqrtps(v43);
                            v45 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                            v46 = v_fmul32x4(v_fmul32x4(v44, v44), v43);
                            v47 = v_fcmp_olt32x4(0, v43);
                            *(uint128_t *)((void *)a1 + 1952) = v47 & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v46, v45, v_fneg32x4(v45)), v44, v44), v38);
                            break;
                        }
                    }
                }
                v48 = v_fmul32x4(v33, v33);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.010000001f)) goto continue_b21;
                v49 = *(uint128_t *)(v29 - 200);
                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_118 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
                if ((uint8_t)sub_1424c7bf0(a1, &local_118) != 0 || *(int32_u *)v29 < 1) goto continue_b21;
                v51 = v28 + v27;
                if ((uint8_t)sub_1424c7950(a1, v51 - 128, local_1d8, &local_1f8, local_158, &local_1e8, &local_208) == 0) goto continue_b21;
                v52 = movemask32x4(v_fcmp_oeq32x4(0, local_208));
                v53 = ~(uint8_t)v52;
                if ((v53 & 7) == 0) {
                    v11 = (struct s_1424c7cd0_32 *)(((uint64_t)v52 & 0xffffffffffffff00) | v53);
                    break;
                }
                a1->f0x830_32 = v25 - 1;
                a1->f0x840_8 = a1->f0x840_8 | 1;
                sub_1454662d0(a1, &local_168);
                *(uint128_t *)*(uint64_u *)&local_1d8[24] = local_168;
                sub_140aad320(a1, &local_168);
                *(uint128_t *)*(uint64_u *)&local_1d8[32] = local_168;
                *(uint128_t *)*(uint64_u *)&local_1d8[40] = *(uint128_t *)local_1d8;
                v54 = *(ptr_u *)&local_1d8[48];
                *(uint128_t *)v2 = local_1f8;
                *(uint128_t *)v54 = *(uint128_t *)local_158;
                *(uint128_t *)*(uint64_u *)&local_1d8[56] = local_1e8;
                *(uint128_t *)*(uint64_u *)&local_1d8[64] = local_208;
                local_e8 = local_1f8;
                sub_140ab2210(a1, &local_e8, *(uint64_u *)&local_1d8[72], *(uint64_u *)&local_1d8[80]);
                v55 = v51 - 80;
                v56 = *(uint128_t *)v55;
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v5 = v_fadd32x4(v32, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)));
                a1->f0x7b8_32 = 0;
                v58 = *(uint128_t *)v5;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, 0)) & 7) != 0) {
                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = rsqrtps(v61);
                    *(uint128_t *)v5 = v_fcmp_olt32x4(0, v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
                }
                v63 = *(uint128_t *)v55;
                v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_1454662d0(a1, &local_c8);
                v65 = (void *)a1 + 1952;
                *(uint128_t *)v65 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63), local_c8);
                a1->f0x7a8_32 = 0;
                v66 = *(uint128_t *)v65;
                v67 = movemask32x4(v_fcmp_oeq32x4(v66, 0));
                v68 = ~(uint8_t)v67;
                v11 = (struct s_1424c7cd0_32 *)(((uint64_t)v67 & 0xffffffffffffff00) | v68);
                if ((v68 & 7) == 0) break;
                v69 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = rsqrtps(v71);
                v73 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                v74 = v_fmul32x4(v_fmul32x4(v72, v72), v71);
                v75 = v_fcmp_olt32x4(0, v71);
                *(uint128_t *)((void *)a1 + 1952) = v75 & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v74, v73, v_fneg32x4(v73)), v72, v72), v66);
                break;
            continue_b21:
                v11 = (struct s_1424c7cd0_32 *)a1->f0x12e0_64;
                v25 = v25 + 1;
                v24 = v11->f0x8_16;
                v26 = v26 + 16;
                v27 = v27 + 128;
            } while (v25 < v24);
        }
    }
    v76 = a1->f0x840_8;
    v77 = v76;
    if ((v76 & 1) == 0 && (a1->f0xa20_8 & 1) != 0) {
        sub_1450bc1b0(*(uint64_u *)&local_1d8[104], a1->f0x948_64);
        memcpy(v2, *(uint64_u *)&local_1d8[96], 209);
        v77 = a1->f0x840_8;
    }
    if (__builtin_expect(!!((v77 & 1) != 0), 1)) {
        v78 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 1920), 4, 5, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78), *(uint128_u *)((void *)a1 + 1952)), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > 0.1f) {
            sub_1450bc1b0(*(uint64_u *)&local_1d8[104], 0);
            v85 = a1->f0x840_8 & 0xf8;
            a1->f0x840_8 = v85;
            *(v256_u *)(v2 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            *(v256_u *)v7 = v256(0, 0, 0, 0);
            a1->f0x800_64 = 0x7f7fffff7f7fffff;
            a1->f0x808_32 = 0xbf800000;
            a1->f0x830_32 = 0xffffffff;
            a1->f0x838_64 = 0;
            v77 = v85;
        }
    }
    if ((v77 & 1) == 0) {
        return;
    }
    sub_1450bc1b0((void *)a1 + 2128, a1->f0x768_64);
    memcpy((void *)a1 + 2144, v2, 209); return;
}
