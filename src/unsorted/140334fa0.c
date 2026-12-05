#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140334fa0.h"
#include "unsorted/140233970.h"
#include "unsorted/1448a1e50.h"
#include "unsorted/1451ef640.h"
#include "unsorted/1451f08b0.h"
#include "unsorted/145647140.h"

int32_t sub_140334fa0(struct s_140334fa0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v15;
    uint64_t v2, v3, v8, v16, v17, v20, v21, v22, v26, v27, v29, v31, v33, v34, v35, v36, v37, v38, v39,
        v41, v67, v68, v69, v72;
    uint128_t v4, v7, v9, v10, v13, v28, v30, v32, v43, v45, v48, v50, v53, v55, v59, v61;
    v256_t v5, v6, v11, v12, v14;
    uint8_t v18;
    struct s_140334fa0_36 *v19;
    struct s_1451f08b0_0 *v23;
    struct s_140334fa0_37 *v24;
    void *v25, *v40, *v42, *v44, *v46, *v47, *v49, *v51, *v52, *v54, *v56, *v57, *v58, *v60, *v62, *v63,
        *v64, *v65, *v66;
    struct s_140334fa0_38 *v70;
    float v71;
    uint8_t local_168[144];
    uint8_t local_d8[80];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0xc_32;
    if ((uint8_t)v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = (uint8_t)v1;
        v4 = v_eq32x4(a4, a4);
        v5 = zext256_64(v2 - 1);
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = u128(0x1, 0x0);
        v8 = 0;
        v9 = u128(0x3, 0x2);
        do {
            v10 = v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v10 & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v8 << 3) + 16) + 448) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v8 << 3) + 24) + 448) = 0;
            }
            v11 = concat256_128(v9, v7);
            v12 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v13 = extract64_256(v12, 128);
            if (((uint8_t)((v_shuffle64x2(v13, v13, 0, 0) ^ v4) >> 64) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v8 << 3) + 32) + 448) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v8 << 3) + 40) + 448) = 0;
            }
            v8 = v8 + 4;
            v14 = v_add64x4(v11, v256(0x4, 0x4, 0x4, 0x4));
            v7 = trunc128_256(v14);
            v9 = extract128_256(v14, 128);
        } while (((uint32_t)(v2 + 3) & 0xfffffffc) != v8);
        __chkstk();
        v3 = (uint64_t)local_168 - (uint32_t)(uint8_t)v1 * 144;
    }
    v15 = v1 - 1;
    *(uint64_u *)&local_d8[48] = v1;
    *(uint64_u *)&local_d8[32] = v2;
    *(uint32_u *)&local_d8[76] = v15;
    v16 = (uint8_t)v15;
    *(uint64_u *)&local_d8[56] = v16 - 1;
    *(uint64_u *)&local_d8[24] = v2 - 1;
    *(uint64_u *)&local_d8[64] = ((uint32_t)(v16 * 9) << 4) + v3;
    *(uint64_u *)&local_d8[40] = v3 + 272;
    v17 = 0;
    v18 = v1;
    for (;;) {
        v19 = *(ptr_u *)&local_d8[64];
        v20 = *(uint64_u *)&local_d8[56];
        *(uint64_u *)&local_d8[16] = v17;
        if (v18 != 0) {
            v21 = 0;
            v22 = v3;
            do {
                v23 = *(ptr_u *)((void *)a1 + (v21 << 3) + 16);
                *(uint128_t *)local_d8 = 0;
                sub_1451f08b0(v23, v22, local_d8);
                v21 = v21 + 1;
                v22 = v22 + 144;
            } while (v2 != v21);
            v19 = *(ptr_u *)&local_d8[64];
            if (*(uint8_t *)&local_d8[76] == 0) goto L_b23;
            v20 = *(uint64_u *)&local_d8[56];
        }
        for (;;) {
            v24 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint8_t)v20 << 3) + 280);
            memcpy((void *)v24 + 624, v19, 144);
            VCALL(v24, 14)(v24);
            v25 = (void *)v24 + 480;
            VCALL(v24, 15)(v24, v25);
            v19 = (void *)v19 - 144;
            v26 = v3 + ((uint32_t)((uint64_t)v24->f0x38c_8 * 9) << 4);
            v27 = v26 + 16;
            v28 = *(uint128_t *)v27;
            v29 = v26 + 32;
            v30 = *(uint128_t *)v29;
            v31 = v26 + 48;
            v32 = *(uint128_t *)v31;
            *(uint128_t *)v26 = v_fadd32x4(*(uint128_t *)v26, *(uint128_u *)v25);
            *(uint128_t *)v27 = v_fadd32x4(v28, *(uint128_u *)((void *)v24 + 496));
            *(uint128_t *)v29 = v_fadd32x4(v30, *(uint128_u *)((void *)v24 + 512));
            *(uint128_t *)v31 = v_fadd32x4(v32, *(uint128_u *)((void *)v24 + 528));
            v33 = v26 + 64;
            *(uint128_t *)v33 = v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)((void *)v24 + 544));
            v34 = v26 + 80;
            *(uint128_t *)v34 = v_fadd32x4(*(uint128_t *)v34, *(uint128_u *)((void *)v24 + 560));
            v35 = v26 + 96;
            *(uint128_t *)v35 = v_fadd32x4(*(uint128_t *)v35, *(uint128_u *)((void *)v24 + 576));
            v36 = v26 + 112;
            *(uint128_t *)v36 = v_fadd32x4(*(uint128_t *)v36, *(uint128_u *)((void *)v24 + 592));
            v37 = v26 + 128;
            *(uint128_t *)v37 = v_fadd32x4(*(uint128_t *)v37, *(uint128_u *)((void *)v24 + 608));
            if ((uint8_t)v20 != 0) {
                v20 = v20 - 1;
            } else {
                break;
            }
        }
        v38 = *(uint64_u *)&local_d8[24];
        if (v18 >= 2) {
            v39 = 0;
            v40 = *(ptr_u *)&local_d8[40];
            do {
                v19 = *(ptr_u *)((void *)a1 + (v39 << 3) + 280);
                v41 = v3 + ((uint32_t)((uint64_t)v19->f0x38c_8 * 9) << 4);
                v42 = (void *)v19 + 512;
                v43 = v_fsub32x4(*(uint128_t *)(v41 + 32), *(uint128_u *)v42);
                v44 = (void *)v19 + 496;
                v45 = v_fsub32x4(*(uint128_t *)(v41 + 16), *(uint128_u *)v44);
                v46 = (void *)v19 + 480;
                *(uint128_t *)v46 = v_fsub32x4(*(uint128_t *)v41, *(uint128_u *)v46);
                *(uint128_t *)v44 = v45;
                *(uint128_t *)v42 = v43;
                v47 = (void *)v19 + 608;
                v48 = v_fsub32x4(*(uint128_t *)(v41 + 128), *(uint128_u *)v47);
                v49 = (void *)v19 + 592;
                v50 = v_fsub32x4(*(uint128_t *)(v41 + 112), *(uint128_u *)v49);
                v51 = (void *)v19 + 576;
                *(uint128_t *)v51 = v_fsub32x4(*(uint128_t *)(v41 + 96), *(uint128_u *)v51);
                *(uint128_t *)v49 = v50;
                *(uint128_t *)v47 = v48;
                v52 = (void *)v19 + 560;
                v53 = v_fsub32x4(*(uint128_t *)(v41 + 80), *(uint128_u *)v52);
                v54 = (void *)v19 + 544;
                v55 = v_fsub32x4(*(uint128_t *)(v41 + 64), *(uint128_u *)v54);
                v56 = (void *)v19 + 528;
                *(uint128_t *)v56 = v_fsub32x4(*(uint128_t *)(v41 + 48), *(uint128_u *)v56);
                *(uint128_t *)v54 = v55;
                *(uint128_t *)v52 = v53;
                VCALL(v19, 13)(v19, v55, v53, v32);
                VCALL(v19, 16)(v19, local_168);
                v57 = v40 - 128;
                v58 = v40 - 112;
                v59 = *(uint128_t *)v58;
                v60 = v40 - 96;
                v61 = *(uint128_t *)v60;
                v62 = v40 - 80;
                v32 = *(uint128_t *)v62;
                v39 = v39 + 1;
                *(uint128_t *)v57 = v_fadd32x4(*(uint128_t *)v57, *(uint128_u *)local_168);
                *(uint128_t *)v58 = v_fadd32x4(v59, *(uint128_u *)&local_168[16]);
                *(uint128_t *)v60 = v_fadd32x4(v61, *(uint128_u *)&local_168[32]);
                *(uint128_t *)v62 = v_fadd32x4(v32, *(uint128_u *)&local_168[48]);
                v63 = v40 - 64;
                *(uint128_t *)v63 = v_fadd32x4(*(uint128_t *)v63, *(uint128_u *)&local_168[64]);
                v64 = v40 - 48;
                *(uint128_t *)v64 = v_fadd32x4(*(uint128_t *)v64, *(uint128_u *)&local_168[80]);
                v65 = v40 - 32;
                *(uint128_t *)v65 = v_fadd32x4(*(uint128_t *)v65, *(uint128_u *)&local_168[96]);
                v66 = v40 - 16;
                *(uint128_t *)v66 = v_fadd32x4(*(uint128_t *)v66, *(uint128_u *)&local_168[112]);
                *(uint128_t *)v40 = v_fadd32x4(*(uint128_t *)v40, *(uint128_u *)&local_168[128]);
                v40 = v40 + 144;
            } while (v38 != v39);
        }
        if ((uint8_t)*(uint64_u *)&local_d8[48] == 0) {
            v67 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            break;
        }
        v2 = *(uint64_u *)&local_d8[32];
    L_b23:
        v68 = 0;
        v69 = v3;
        v67 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        do {
            v70 = *(ptr_u *)((void *)a1 + (v68 << 3) + 16);
            if ((uint8_t)sub_1451ef640(v69, (void *)v70 + 64) == 0) {
                v71 = v70->f0x1c0_f32;
                v70->f0x1c0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v71 == 0.0f), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), (uint128_t)as_u32(v71 * 10.0f));
                v67 = 0;
            }
            v68 = v68 + 1;
            v69 = v69 + 144;
        } while (v2 != v68);
        v72 = *(uint64_u *)&local_d8[16];
        if (((((uint32_t)v72 > 8) | (uint8_t)v67) & 1) != 0) break;
        v17 = (uint32_t)(v72 + 1);
        v18 = *(uint64_u *)&local_d8[48];
    }
    return (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & 1);
}
