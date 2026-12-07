#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14161e380(struct s_14161e380_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm10h;
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v10, v16, v24, v25, v26, v30, v31, v32, v34, v43, v44, v45, v46, v50, v51,
        v52, v54, v62, v67, v70;
    uint128_t v7, v13, v15, v17, v18, v19, v20, v21, v22, v23, v29, v33, v36, v49, v53;
    v256_t v8, v9, v11, v12, v14, v27, v28, v35, v37, v38, v39, v40, v41, v42, v47, v48, v55, v56, v57,
        v58, v59, v60, v61, v63, v64, v65, v66;
    uint16_t v68, v69;
    uint8_t local_d8[8];
    uint8_t local_d0[16];
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm13;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x414_16;
    *(uint32_u *)local_bc = v1;
    v2 = a1->f0x41c_32;
    v3 = v2 - v1;
    if (v2 == v1) {
        *(ptr_u *)local_d0 = a1;
        *(ptr_u *)&local_d0[8] = local_bc;
        sub_14161ec50(0, v3 << 1, v3, local_d0);
    } else {
        v4 = v3 << 1;
        v5 = (v4 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = (uint64_t)local_d8 - v5;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm10h, xmm10);
        v9 = v_eq32x8(v8, v8);
        v10 = (v3 + 15) & 0xfffffffffffffff0;
        v11 = zext256_64(v3 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = u128(0x1, 0x0);
        v16 = 0;
        v17 = u128(0x3, 0x2);
        v18 = u128(0x5, 0x4);
        v19 = u128(0x7, 0x6);
        v20 = u128(0x9, 0x8);
        v21 = u128(0xb, 0xa);
        v22 = u128(0xd, 0xc);
        v23 = u128(0xf, 0xe);
        do {
            v24 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v7);
            v26 = v_truncsats16to8x8(((uint128_t)v25 << 64) | v25);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1)) = v16;
            }
            if (((uint8_t)(v26 >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 2) = v16 + 1;
            }
            v27 = concat256_128(v17, v15);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v29 = extract32_256(v_shuffle16x16(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v30 = v_truncsats32to16x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 4) = v16 + 2;
            }
            v31 = v_truncsats32to16x4(extract128_256(v28, 128));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 6) = v16 + 3;
            }
            v33 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v34 = v_truncsats32to16x4(v33);
            v35 = zext256_128((((uint128_t)v34 << 64) | v34) ^ v7);
            v36 = v_truncsats32to16x8(v12);
            v37 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v35, v35, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 8) = v16 + 4;
            }
            v38 = zext256_128(v_shuffle16x8(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v39 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 10) = v16 + 5;
            }
            v40 = concat256_128(v19, v18);
            v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v36);
            v42 = concat256_128(v36, v_truncsats32to16x8(xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v9)));
            v43 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128));
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 12) = v16 + 6;
            }
            if (((uint8_t)(v43 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 14) = v16 + 7;
            }
            v44 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v7);
            v46 = v_truncsats16to8x8(((uint128_t)v45 << 64) | v45);
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 16) = v16 + 8;
            }
            if (((uint8_t)(v46 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 18) = v16 + 9;
            }
            v47 = concat256_128(v21, v20);
            v48 = v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v49 = extract32_256(v_shuffle16x16(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v50 = v_truncsats32to16x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 20) = v16 + 10;
            }
            v51 = v_truncsats32to16x4(extract128_256(v48, 128));
            v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 22) = v16 + 11;
            }
            v53 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v54 = v_truncsats32to16x4(v53);
            v55 = zext256_128((((uint128_t)v54 << 64) | v54) ^ v7);
            v56 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)), v36);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 24) = v16 + 12;
            }
            v57 = zext256_128(v_shuffle16x8(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v36);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 26) = v16 + 13;
            }
            v59 = concat256_128(v23, v22);
            v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v36);
            v61 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v9)), v36);
            v62 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128));
            if (((uint8_t)(v62 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 28) = v16 + 14;
            }
            if (((uint8_t)(v62 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) + 30) = v16 + 15;
            }
            v16 = v16 + 16;
            v63 = v_add64x4(v27, v256(0x10, 0x10, 0x10, 0x10));
            v64 = v_add64x4(v40, v256(0x10, 0x10, 0x10, 0x10));
            v65 = v_add64x4(v47, v256(0x10, 0x10, 0x10, 0x10));
            v66 = v_add64x4(v59, v256(0x10, 0x10, 0x10, 0x10));
            v15 = trunc128_256(v63);
            v17 = extract128_256(v63, 128);
            v18 = trunc128_256(v64);
            v19 = extract128_256(v64, 128);
            v20 = trunc128_256(v65);
            v21 = extract128_256(v65, 128);
            v22 = trunc128_256(v66);
            v23 = extract128_256(v66, 128);
        } while (v10 != v16);
        *(ptr_u *)local_d0 = a1;
        *(ptr_u *)&local_d0[8] = local_bc;
        sub_14161ec50(v6, v6 + v4, v3, local_d0);
        v67 = 0;
        do {
            v68 = *(uint16_u *)local_bc;
            v69 = *(uint16_u *)(v6 + (v67 << 1)) + v68;
            if ((uint16_t)((uint32_t)*(uint16_u *)(a1->f0x420_64 + ((uint32_t)((uint64_t)v69 * 9) << 4) + 12) & 0x11) != 1) goto continue_b38;
            v70 = sub_14161e8e0(a1, v68, v6, (uint32_t)v67);
            if ((uint16_t)v70 != v69) {
                sub_14161e8c0(a1->f0x420_64, v69, (uint16_t)v70);
            }
        continue_b38:
            v67 = v67 + 1;
        } while (v3 != v67);
    }
    return;
}

void sub_14161e8c0(void *a1, uint16_t a2, uint16_t a3)
{
    void *v1, *v2;

    v1 = a1 + ((uint32_t)((uint64_t)a2 * 9) << 4);
    v2 = v1 + 12;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x50;
    *(uint16_u *)(v1 + 32) = a3;
    return;
}

int16_t sub_14161e8e0(struct s_14161e8e0_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    void *v1, *v3, *v4, *v19, *v30;
    int64_t v2, v6, v7, v8, v20, v23, v25, v26, v28, v29;
    uint16_t v5, v9, v31;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v32, v33, v34, v35, v36, v37, v38, v39;
    int8_t v18;
    struct s_14161e8e0_32 *v21;
    struct s_14161e8e0_33 *v22;
    uint32_t v24, v27;

    v1 = (void *)a1->f0x420_64;
    v2 = (uint16_t)(*(uint16_u *)(a3 + ((int64_t)a4 << 1)) + (uint16_t)a2);
    v3 = v1 + ((uint32_t)(v2 * 9) << 4);
    v4 = v3 + 12;
    v5 = *(uint16_u *)v4;
    if (__builtin_expect(!!((v5 & 0x15) == 5), 0)) {
        if (a4 < 1) {
            return v2;
        }
        v6 = (uint64_t)(uint32_t)a4 + 1;
        do {
            v7 = (uint16_t)(*(uint16_u *)(a3 + (v6 << 1) - 4) + (uint16_t)a2);
            v8 = a1->f0x420_64 + ((uint32_t)(v7 * 9) << 4);
            v9 = *(uint16_u *)(v8 + 12);
            if ((v9 & 0x15) != 5) goto continue_b20;
            if ((uint8_t)(((uint32_t)v9 & 2) >> 1) != (*(uint8_t *)v4 & 2) >> 1 || *(uint16_u *)(v3 + 14) != *(uint16_u *)(v8 + 14)) goto continue_b20;
            v10 = *(uint128_t *)(v8 + 16);
            v11 = *(uint128_t *)(v3 + 16);
            v12 = v_fsub32x4(v10, v11);
            if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7)) > 0.05f) {
                return v2;
            }
            v13 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) goto continue_b20;
            v15 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v8);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0025000002f) goto continue_b20;
            v18 = *(uint8_t *)(v3 + 77);
            if (v18 == 255) {
                return v7;
            }
            v19 = (void *)(v8 + 77);
            if (v18 == *(uint8_t *)v19) {
                return v7;
            }
            v20 = a1->f0x470_64 + ((uint32_t)v18 << 4);
            v21 = *(ptr_u *)v20;
            v22 = (struct s_14161e8e0_33 *)v21->f0x20_64;
            if (__builtin_expect(!!(v22 == NULL || (v22->f0x26e_8 & 2) == 0), 1)) {
                return v7;
            }
            v23 = sub_1403dc2f0(v21, *(uint16_u *)(v20 + 8));
            if ((uint16_t)v23 == 0xffff) {
                v24 = 0;
            } else {
                v25 = sub_1407a07b0(v21);
                v24 = (uint8_t)sub_145317940(v22->f0x528_64, v22->f0x538_64, (uint16_t)v23, (uint16_t)v25);
            }
            v26 = sub_1403dc2f0(v21, *(uint16_u *)(a1->f0x470_64 + ((uint32_t)*(uint8_t *)v19 << 4) + 8));
            if ((uint16_t)v26 == 0xffff) {
                v27 = 0;
            } else {
                v28 = sub_1407a07b0(v21);
                v27 = (uint8_t)sub_145317940(v22->f0x528_64, v22->f0x538_64, (uint16_t)v26, (uint16_t)v28);
            }
            if (v24 == v27) {
                return v7;
            }
            a2 = (uint16_t)a2;
        continue_b20:
            v6 = v6 - 1;
        } while (v6 > 1);
    } else {
        if (a4 < 1) {
            return v2;
        }
        v29 = (uint64_t)(uint32_t)a4 + 1;
        do {
            v7 = (uint16_t)(*(uint16_u *)(a3 + (v29 << 1) - 4) + (uint16_t)a2);
            v30 = v1 + ((uint32_t)(v7 * 9) << 4);
            v31 = *(uint16_u *)(v30 + 12);
            if ((v31 & 0x15) != 1 || ((uint8_t)(v31 ^ (uint32_t)v5) & 2) != 0 || *(uint16_u *)(v3 + 14) != *(uint16_u *)(v30 + 14)) goto continue_14161e9ff;
            v32 = *(uint128_t *)(v30 + 16);
            v33 = *(uint128_t *)(v3 + 16);
            v34 = v_fsub32x4(v32, v33);
            if (as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7)) > 0.05f) break;
            v35 = v_shuffle32x4(v_fmul32x4(v33, v32), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (!(0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) && (v37 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v30), v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.0025000002f))) {
                return v7;
            }
        continue_14161e9ff:
            v29 = v29 - 1;
        } while (v29 > 1);
    }
    return v2;
}

void sub_14161ec50(void *a1, void *a2, uint64_t a3, struct s_14161ec50_3 *a4)
{
    uint64_t v1, v4, v5, v6, v8, v11, v19, v28, v42, v43, v67, v72, v73, v83, v96, v102;
    void *v2, *v10, *v12, *v13, *v15, *v18, *v22, *v33, *v35, *v36, *v38, *v41, *v45, *v48, *v49, *v53,
        *v54, *v57, *v61, *v62, *v64, *v66, *v70, *v74, *v77, *v80, *v84, *v86, *v87, *v89, *v93, *v98,
        *v100, *v104, *v106, *v107, *v109, *v112, *v114, *v117, *v119, *v121, *v125, *v126, *v128, *v131,
        *v133, *v137, *v139, *v143, *v144, *v146, *v150, *v152, *v153, *v156, *v161, *v162, *v165, *v170,
        *v171, *v172, *v176, *v182, *v184, *v187, *v192, *v196, *v201, *v202, *v205, *v206, *v207, *v210,
        *v213, *v215, *v217, *v219;
    int64_t v3, v20, v25, v27, v29, v30, v31, v34, v50;
    uint16_t v7, v21, v26, v44, v51, v56, v59, v60, v69, v75, v79, v82, v85, v92, v95, v97, v103, v105,
        v113, v116, v118, v123, v124, v132, v135, v136, v141, v142, v149, v175, v181, v183, v193, v194,
        v195, v197, v198, v199, v200, v203, v208, v216;
    uint32_t v9, v17, v32, v40, v52, v76, v204, v212;
    float v14, v16, v23, v24, v37, v39, v46, v47, v55, v58, v63, v65, v68, v71, v78, v81, v88, v90, v91,
        v94, v99, v101, v108, v110, v111, v115, v120, v122, v127, v129, v130, v134, v138, v140, v145,
        v147, v148, v151, v155, v158, v159, v160, v164, v167, v168, v169, v174, v178, v179, v180, v186,
        v189, v190, v191, v209, v211, v214, v218;
    bool v154, v157, v163, v166, v173, v177, v185, v188;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 1) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = *(uint32_u *)a4->f0x8_64;
                        v10 = *(ptr_u *)(a4->f0x0_64 + 1056);
                        v11 = v6;
                        do {
                            v12 = a1 + (v11 << 2);
                            v13 = v10 + (uint64_t)(*(uint16_u *)(v12 + 4) + v9) * 144;
                            if ((((uint32_t)*(uint16_u *)(v13 + 12) | 4) & 0x15) != 5) {
                                v14 = 3.4028235e38f;
                            } else {
                                v14 = *(float_u *)(v13 + 28);
                            }
                            v15 = v10 + (uint64_t)(*(uint16_u *)(v12 + 2) + v9) * 144;
                            if ((((uint32_t)*(uint16_u *)(v15 + 12) | 4) & 0x15) != 5) {
                                v16 = 3.4028235e38f;
                            } else {
                                v16 = *(float_u *)(v15 + 28);
                            }
                            if (v14 > v16) {
                                v8 = (v11 << 1) + 1;
                            } else {
                                v8 = (v11 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v11 << 1)) = *(uint16_u *)(a1 + (v8 << 1));
                            v11 = v8;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v8 == v5) {
                        *(uint16_u *)(a1 + (v4 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        v17 = *(uint32_u *)a4->f0x8_64;
                        v18 = *(ptr_u *)(a4->f0x0_64 + 1056);
                        v19 = (uint64_t)(v7 + v17) * 144 + (uint64_t)v18;
                        for (;;) {
                            v20 = v8 - 1;
                            v21 = *(uint16_u *)(a1 + ((uint64_t)v20 & 0xfffffffffffffffe));
                            v22 = v18 + (uint64_t)(uint32_t)(v17 + (uint64_t)v21) * 144;
                            if ((((uint32_t)*(uint16_u *)(v22 + 12) | 4) & 0x15) != 5) {
                                v23 = 3.4028235e38f;
                            } else {
                                v23 = *(float_u *)(v22 + 28);
                            }
                            if ((((uint32_t)*(uint16_u *)(v19 + 12) | 4) & 0x15) != 5) {
                                v24 = 3.4028235e38f;
                            } else {
                                v24 = *(float_u *)(v19 + 28);
                            }
                            if (!(v23 > v24)) break;
                            v25 = v20 >> 1;
                            *(uint16_u *)(a1 + (v8 << 1)) = v21;
                            if (v25 < v3) {
                                v8 = v25;
                                break;
                            }
                            v8 = v25;
                        }
                    }
                    *(uint16_u *)(a1 + (v8 << 1)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 2;
                    v26 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v27 = (uint64_t)a2 - (uint64_t)a1;
                    v28 = v27 >> 1;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = *(uint32_u *)a4->f0x8_64;
                        v33 = *(ptr_u *)(a4->f0x0_64 + 1056);
                        v34 = 0;
                        do {
                            v35 = a1 + (v34 << 2);
                            v36 = v33 + (uint64_t)(*(uint16_u *)(v35 + 4) + v32) * 144;
                            if ((((uint32_t)*(uint16_u *)(v36 + 12) | 4) & 0x15) != 5) {
                                v37 = 3.4028235e38f;
                            } else {
                                v37 = *(float_u *)(v36 + 28);
                            }
                            v38 = v33 + (uint64_t)(*(uint16_u *)(v35 + 2) + v32) * 144;
                            if ((((uint32_t)*(uint16_u *)(v38 + 12) | 4) & 0x15) != 5) {
                                v39 = 3.4028235e38f;
                            } else {
                                v39 = *(float_u *)(v38 + 28);
                            }
                            if (v37 > v39) {
                                v31 = (v34 << 1) + 1;
                            } else {
                                v31 = (v34 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v34 << 1)) = *(uint16_u *)(a1 + (v31 << 1));
                            v34 = v31;
                        } while (v34 < v30);
                    }
                    if (((uint8_t)v27 & 2) == 0 && v31 == v30) {
                        *(uint16_u *)(a1 + (v30 << 1)) = *(uint16_u *)(a1 + (v28 << 1) - 2);
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b229;
                    v40 = *(uint32_u *)a4->f0x8_64;
                    v41 = *(ptr_u *)(a4->f0x0_64 + 1056);
                    v42 = (uint64_t)(v26 + v40) * 144 + (uint64_t)v41;
                    for (;;) {
                        v43 = v31 - 1;
                        v44 = *(uint16_u *)(a1 + (v43 & 0xfffffffffffffffe));
                        v45 = v41 + (uint64_t)(uint32_t)(v40 + (uint64_t)v44) * 144;
                        if ((((uint32_t)*(uint16_u *)(v45 + 12) | 4) & 0x15) != 5) {
                            v46 = 3.4028235e38f;
                        } else {
                            v46 = *(float_u *)(v45 + 28);
                        }
                        if ((((uint32_t)*(uint16_u *)(v42 + 12) | 4) & 0x15) != 5) {
                            v47 = 3.4028235e38f;
                        } else {
                            v47 = *(float_u *)(v42 + 28);
                        }
                        if (!(v46 > v47)) break;
                        *(uint16_u *)(a1 + (v31 << 1)) = v44;
                        if (v43 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v43 >> 1;
                    }
                continue_b229:
                    *(uint16_u *)(a1 + (v31 << 1)) = v26;
                    if (v27 <= 2) {
                        return;
                    }
                }
            }
            v48 = a2 - 2;
            v49 = a1 + (v3 << 1);
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 1;
            if (v50 < 41) {
                v51 = *(uint16_u *)v49;
                v52 = *(uint32_u *)a4->f0x8_64;
                v53 = *(ptr_u *)(a4->f0x0_64 + 1056);
                v54 = v53 + (uint64_t)(uint32_t)(v52 + (uint64_t)v51) * 144;
                if ((((uint32_t)*(uint16_u *)(v54 + 12) | 4) & 0x15) != 5) {
                    v55 = 3.4028235e38f;
                } else {
                    v55 = *(float_u *)(v54 + 28);
                }
                v56 = *(uint16_u *)a1;
                v57 = v53 + (uint64_t)(v56 + v52) * 144;
                if ((((uint32_t)*(uint16_u *)(v57 + 12) | 4) & 0x15) != 5) {
                    v58 = 3.4028235e38f;
                } else {
                    v58 = *(float_u *)(v57 + 28);
                }
                if (!(v55 > v58)) {
                    v59 = v51;
                } else {
                    *(uint16_u *)v49 = v56;
                    *(uint16_u *)a1 = v51;
                    v59 = *(uint16_u *)v49;
                }
                v60 = *(uint16_u *)v48;
                v61 = v53 + (uint64_t)(uint32_t)(v52 + (uint64_t)v60) * 144;
                v62 = v61 + 12;
                if ((((uint32_t)*(uint16_u *)v62 | 4) & 0x15) != 5) {
                    v63 = 3.4028235e38f;
                } else {
                    v63 = *(float_u *)(v61 + 28);
                }
                v64 = v53 + (uint64_t)(v59 + v52) * 144;
                if ((((uint32_t)*(uint16_u *)(v64 + 12) | 4) & 0x15) != 5) {
                    v65 = 3.4028235e38f;
                } else {
                    v65 = *(float_u *)(v64 + 28);
                }
                if (!(v63 > v65)) {
                    v66 = v49;
                    v67 = v52;
                } else {
                    *(uint16_u *)v48 = v59;
                    *(uint16_u *)v49 = v60;
                    if ((((uint32_t)*(uint16_u *)v62 | 4) & 0x15) != 5) {
                        v68 = 3.4028235e38f;
                    } else {
                        v68 = *(float_u *)(v61 + 28);
                    }
                    v69 = *(uint16_u *)a1;
                    v70 = v53 + (uint64_t)(v69 + v52) * 144;
                    if ((((uint32_t)*(uint16_u *)(v70 + 12) | 4) & 0x15) != 5) {
                        v71 = 3.4028235e38f;
                    } else {
                        v71 = *(float_u *)(v70 + 28);
                    }
                    if (!(v68 > v71)) {
                        v66 = v49;
                        v67 = v52;
                    } else {
                        *(uint16_u *)v49 = v69;
                        *(uint16_u *)a1 = v60;
                        v66 = v49;
                        v67 = v52;
                    }
                }
            } else {
                v72 = (uint64_t)(v50 + 1) >> 3;
                v73 = v72 << 1;
                v74 = a1 + v73;
                v75 = *(uint16_u *)v74;
                v76 = *(uint32_u *)a4->f0x8_64;
                v53 = *(ptr_u *)(a4->f0x0_64 + 1056);
                v77 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v75) * 144;
                if ((((uint32_t)*(uint16_u *)(v77 + 12) | 4) & 0x15) != 5) {
                    v78 = 3.4028235e38f;
                } else {
                    v78 = *(float_u *)(v77 + 28);
                }
                v79 = *(uint16_u *)a1;
                v80 = v53 + (uint64_t)(v79 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v80 + 12) | 4) & 0x15) != 5) {
                    v81 = 3.4028235e38f;
                } else {
                    v81 = *(float_u *)(v80 + 28);
                }
                if (!(v78 > v81)) {
                    v82 = v75;
                } else {
                    *(uint16_u *)v74 = v79;
                    *(uint16_u *)a1 = v75;
                    v82 = *(uint16_u *)v74;
                }
                v83 = v72 << 2;
                v84 = a1 + v83;
                v85 = *(uint16_u *)v84;
                v86 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v85) * 144;
                v87 = v86 + 12;
                if ((((uint32_t)*(uint16_u *)v87 | 4) & 0x15) != 5) {
                    v88 = 3.4028235e38f;
                } else {
                    v88 = *(float_u *)(v86 + 28);
                }
                v89 = v53 + (uint64_t)(v82 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v89 + 12) | 4) & 0x15) != 5) {
                    v90 = 3.4028235e38f;
                } else {
                    v90 = *(float_u *)(v89 + 28);
                }
                if (v88 > v90) {
                    *(uint16_u *)v84 = v82;
                    *(uint16_u *)v74 = v85;
                    if ((((uint32_t)*(uint16_u *)v87 | 4) & 0x15) != 5) {
                        v91 = 3.4028235e38f;
                    } else {
                        v91 = *(float_u *)(v86 + 28);
                    }
                    v92 = *(uint16_u *)a1;
                    v93 = v53 + (uint64_t)(v92 + v76) * 144;
                    if ((((uint32_t)*(uint16_u *)(v93 + 12) | 4) & 0x15) != 5) {
                        v94 = 3.4028235e38f;
                    } else {
                        v94 = *(float_u *)(v93 + 28);
                    }
                    if (v91 > v94) {
                        *(uint16_u *)v74 = v92;
                        *(uint16_u *)a1 = v85;
                    }
                }
                v95 = *(uint16_u *)v49;
                v96 = -v73;
                v97 = *(uint16_u *)(v49 - v73);
                v98 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v95) * 144;
                if ((((uint32_t)*(uint16_u *)(v98 + 12) | 4) & 0x15) != 5) {
                    v99 = 3.4028235e38f;
                } else {
                    v99 = *(float_u *)(v98 + 28);
                }
                v100 = v53 + (uint64_t)(v97 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v100 + 12) | 4) & 0x15) != 5) {
                    v101 = 3.4028235e38f;
                } else {
                    v101 = *(float_u *)(v100 + 28);
                }
                v102 = -v72;
                if (!(v99 > v101)) {
                    v103 = v95;
                } else {
                    *(uint16_u *)v49 = v97;
                    *(uint16_u *)(v49 + (v102 << 1)) = v95;
                    v103 = *(uint16_u *)v49;
                }
                v104 = v49 + v73;
                v105 = *(uint16_u *)v104;
                v106 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v105) * 144;
                v107 = v106 + 12;
                if ((((uint32_t)*(uint16_u *)v107 | 4) & 0x15) != 5) {
                    v108 = 3.4028235e38f;
                } else {
                    v108 = *(float_u *)(v106 + 28);
                }
                v109 = v53 + (uint64_t)(v103 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v109 + 12) | 4) & 0x15) != 5) {
                    v110 = 3.4028235e38f;
                } else {
                    v110 = *(float_u *)(v109 + 28);
                }
                if (__builtin_expect(!!(v108 > v110), 1)) {
                    *(uint16_u *)v104 = v103;
                    *(uint16_u *)v49 = v105;
                    if ((((uint32_t)*(uint16_u *)v107 | 4) & 0x15) != 5) {
                        v111 = 3.4028235e38f;
                    } else {
                        v111 = *(float_u *)(v106 + 28);
                    }
                    v112 = v49 + (v102 << 1);
                    v113 = *(uint16_u *)v112;
                    v114 = v53 + (uint64_t)(v113 + v76) * 144;
                    if ((((uint32_t)*(uint16_u *)(v114 + 12) | 4) & 0x15) != 5) {
                        v115 = 3.4028235e38f;
                    } else {
                        v115 = *(float_u *)(v114 + 28);
                    }
                    if (v111 > v115) {
                        *(uint16_u *)v49 = v113;
                        *(uint16_u *)v112 = v105;
                    }
                }
                v116 = *(uint16_u *)(v48 - v83);
                v117 = v48 + (v102 << 1);
                v118 = *(uint16_u *)v117;
                v119 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v118) * 144;
                if ((((uint32_t)*(uint16_u *)(v119 + 12) | 4) & 0x15) != 5) {
                    v120 = 3.4028235e38f;
                } else {
                    v120 = *(float_u *)(v119 + 28);
                }
                v121 = v53 + (uint64_t)(v116 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v121 + 12) | 4) & 0x15) != 5) {
                    v122 = 3.4028235e38f;
                } else {
                    v122 = *(float_u *)(v121 + 28);
                }
                if (!(v120 > v122)) {
                    v123 = v118;
                } else {
                    *(uint16_u *)v117 = v116;
                    *(uint16_u *)(v48 + (v96 << 1)) = v118;
                    v123 = *(uint16_u *)v117;
                }
                v124 = *(uint16_u *)v48;
                v125 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v124) * 144;
                v126 = v125 + 12;
                if ((((uint32_t)*(uint16_u *)v126 | 4) & 0x15) != 5) {
                    v127 = 3.4028235e38f;
                } else {
                    v127 = *(float_u *)(v125 + 28);
                }
                v128 = v53 + (uint64_t)(v123 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v128 + 12) | 4) & 0x15) != 5) {
                    v129 = 3.4028235e38f;
                } else {
                    v129 = *(float_u *)(v128 + 28);
                }
                if (v127 > v129) {
                    *(uint16_u *)v48 = v123;
                    *(uint16_u *)v117 = v124;
                    if ((((uint32_t)*(uint16_u *)v126 | 4) & 0x15) != 5) {
                        v130 = 3.4028235e38f;
                    } else {
                        v130 = *(float_u *)(v125 + 28);
                    }
                    v131 = v48 + (v96 << 1);
                    v132 = *(uint16_u *)v131;
                    v133 = v53 + (uint64_t)(v132 + v76) * 144;
                    if ((((uint32_t)*(uint16_u *)(v133 + 12) | 4) & 0x15) != 5) {
                        v134 = 3.4028235e38f;
                    } else {
                        v134 = *(float_u *)(v133 + 28);
                    }
                    if (v130 > v134) {
                        *(uint16_u *)v117 = v132;
                        *(uint16_u *)v131 = v124;
                    }
                }
                v135 = *(uint16_u *)v49;
                v136 = *(uint16_u *)v74;
                v137 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v135) * 144;
                if ((((uint32_t)*(uint16_u *)(v137 + 12) | 4) & 0x15) != 5) {
                    v138 = 3.4028235e38f;
                } else {
                    v138 = *(float_u *)(v137 + 28);
                }
                v139 = v53 + (uint64_t)(v136 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v139 + 12) | 4) & 0x15) != 5) {
                    v140 = 3.4028235e38f;
                } else {
                    v140 = *(float_u *)(v139 + 28);
                }
                if (!(v138 > v140)) {
                    v141 = v135;
                } else {
                    *(uint16_u *)v49 = v136;
                    *(uint16_u *)v74 = v135;
                    v141 = *(uint16_u *)v49;
                }
                v142 = *(uint16_u *)v117;
                v143 = v53 + (uint64_t)(uint32_t)(v76 + (uint64_t)v142) * 144;
                v144 = v143 + 12;
                if ((((uint32_t)*(uint16_u *)v144 | 4) & 0x15) != 5) {
                    v145 = 3.4028235e38f;
                } else {
                    v145 = *(float_u *)(v143 + 28);
                }
                v146 = v53 + (uint64_t)(v141 + v76) * 144;
                if ((((uint32_t)*(uint16_u *)(v146 + 12) | 4) & 0x15) != 5) {
                    v147 = 3.4028235e38f;
                } else {
                    v147 = *(float_u *)(v146 + 28);
                }
                if (!(v145 > v147)) {
                    v66 = v49;
                    v67 = v76;
                } else {
                    *(uint16_u *)v117 = v141;
                    *(uint16_u *)v49 = v142;
                    if ((((uint32_t)*(uint16_u *)v144 | 4) & 0x15) != 5) {
                        v148 = 3.4028235e38f;
                    } else {
                        v148 = *(float_u *)(v143 + 28);
                    }
                    v149 = *(uint16_u *)v74;
                    v150 = v53 + (uint64_t)(v149 + v76) * 144;
                    if ((((uint32_t)*(uint16_u *)(v150 + 12) | 4) & 0x15) != 5) {
                        v151 = 3.4028235e38f;
                    } else {
                        v151 = *(float_u *)(v150 + 28);
                    }
                    if (!(v148 > v151)) {
                        v66 = v49;
                        v67 = v76;
                    } else {
                        *(uint16_u *)v49 = v149;
                        *(uint16_u *)v74 = v142;
                        v66 = v49;
                        v67 = v76;
                    }
                }
            }
            while ((uint64_t)v66 > (uint64_t)a1) {
                v152 = v66 - 2;
                v153 = v53 + (uint64_t)(*(uint16_u *)v152 + (uint32_t)v67) * 144;
                v154 = (((uint32_t)*(uint16_u *)(v153 + 12) & 0x15) | 4) != 5;
                if (v154) {
                    v155 = 3.4028235e38f;
                } else {
                    v155 = *(float_u *)(v153 + 28);
                }
                v156 = v53 + (uint64_t)(*(uint16_u *)v66 + (uint32_t)v67) * 144;
                v157 = (((uint32_t)*(uint16_u *)(v156 + 12) & 0x15) | 4) != 5;
                if (__builtin_expect(!!(v157), 1)) {
                    v158 = 3.4028235e38f;
                } else {
                    v158 = *(float_u *)(v156 + 28);
                }
                if (v155 > v158) break;
                if (v157) {
                    v159 = 3.4028235e38f;
                } else {
                    v159 = *(float_u *)(v156 + 28);
                }
                if (v154) {
                    v160 = 3.4028235e38f;
                } else {
                    v160 = *(float_u *)(v153 + 28);
                }
                if (v159 > v160) break;
                v66 = v152;
            }
            v161 = v49 + 2;
            while ((uint64_t)v161 < (uint64_t)a2) {
                v162 = v53 + (uint64_t)(*(uint16_u *)v161 + (uint32_t)v67) * 144;
                v163 = (((uint32_t)*(uint16_u *)(v162 + 12) & 0x15) | 4) != 5;
                if (v163) {
                    v164 = 3.4028235e38f;
                } else {
                    v164 = *(float_u *)(v162 + 28);
                }
                v165 = v53 + (uint64_t)(*(uint16_u *)v66 + (uint32_t)v67) * 144;
                v166 = (((uint32_t)*(uint16_u *)(v165 + 12) & 0x15) | 4) != 5;
                if (__builtin_expect(!!(v166), 1)) {
                    v167 = 3.4028235e38f;
                } else {
                    v167 = *(float_u *)(v165 + 28);
                }
                if (v164 > v167) break;
                if (v166) {
                    v168 = 3.4028235e38f;
                } else {
                    v168 = *(float_u *)(v165 + 28);
                }
                if (v163) {
                    v169 = 3.4028235e38f;
                } else {
                    v169 = *(float_u *)(v162 + 28);
                }
                if (v168 > v169) break;
                v161 = v161 + 2;
            }
            v170 = v161;
            v171 = v66;
            for (;;) {
                if ((uint64_t)v161 < (uint64_t)a2) {
                    v172 = v53 + (uint64_t)(*(uint16_u *)v66 + (uint32_t)v67) * 144;
                    v173 = (((uint32_t)*(uint16_u *)(v172 + 12) & 0x15) | 4) != 5;
                    if (v173) {
                        v174 = 3.4028235e38f;
                    } else {
                        v174 = *(float_u *)(v172 + 28);
                    }
                    v175 = *(uint16_u *)v161;
                    v176 = v53 + (uint64_t)(v175 + (uint32_t)v67) * 144;
                    v177 = (((uint32_t)*(uint16_u *)(v176 + 12) & 0x15) | 4) != 5;
                    if (v177) {
                        v178 = 3.4028235e38f;
                    } else {
                        v178 = *(float_u *)(v176 + 28);
                    }
                    if (!(v174 > v178)) {
                        if (v177) {
                            v179 = 3.4028235e38f;
                        } else {
                            v179 = *(float_u *)(v176 + 28);
                        }
                        if (v173) {
                            v180 = 3.4028235e38f;
                        } else {
                            v180 = *(float_u *)(v172 + 28);
                        }
                        if (v179 > v180) goto L_b129;
                        if (v161 != v170) {
                            v181 = *(uint16_u *)v170;
                            *(uint16_u *)v170 = v175;
                            *(uint16_u *)v161 = v181;
                        }
                        v170 = v170 + 2;
                    }
                    v161 = v161 + 2;
                    continue;
                }
            L_b129:
                if ((uint64_t)v171 <= (uint64_t)a1) {
                    v182 = v171;
                } else {
                    do {
                        v182 = v171 - 2;
                        v183 = *(uint16_u *)v182;
                        v184 = v53 + (uint64_t)(uint32_t)(v67 + v183) * 144;
                        v185 = (((uint32_t)*(uint16_u *)(v184 + 12) & 0x15) | 4) != 5;
                        if (v185) {
                            v186 = 3.4028235e38f;
                        } else {
                            v186 = *(float_u *)(v184 + 28);
                        }
                        v187 = v53 + (uint64_t)(*(uint16_u *)v66 + (uint32_t)v67) * 144;
                        v188 = (((uint32_t)*(uint16_u *)(v187 + 12) & 0x15) | 4) != 5;
                        if (__builtin_expect(!!(v188), 1)) {
                            v189 = 3.4028235e38f;
                        } else {
                            v189 = *(float_u *)(v187 + 28);
                        }
                        if (!(v186 > v189)) {
                            if (v188) {
                                v190 = 3.4028235e38f;
                            } else {
                                v190 = *(float_u *)(v187 + 28);
                            }
                            if (v185) {
                                v191 = 3.4028235e38f;
                            } else {
                                v191 = *(float_u *)(v184 + 28);
                            }
                            if (v190 > v191) {
                                v182 = v171;
                                goto L_b147;
                            }
                            v192 = v66 - 2;
                            if (v171 == v66) {
                                v66 = v192;
                            } else {
                                v193 = *(uint16_u *)v192;
                                *(uint16_u *)v192 = v183;
                                *(uint16_u *)v182 = v193;
                                v66 = v192;
                            }
                        }
                        v171 = v182;
                    } while ((uint64_t)v171 > (uint64_t)a1);
                }
            L_b147:
                if (v161 == a2 && v182 == a1) break;
                if (v182 == a1) {
                    v194 = *(uint16_u *)v66;
                    if (v170 == v161) {
                        v195 = v194;
                    } else {
                        *(uint16_u *)v66 = *(uint16_u *)v170;
                        *(uint16_u *)v170 = v194;
                        v195 = *(uint16_u *)v66;
                    }
                    *(uint16_u *)v66 = *(uint16_u *)v161;
                    *(uint16_u *)v161 = v195;
                    v161 = v161 + 2;
                    v66 = v66 + 2;
                    v170 = v170 + 2;
                    v171 = v182;
                } else {
                    v171 = v182 - 2;
                    if (v161 == a2) {
                        v196 = v66 - 2;
                        v197 = *(uint16_u *)v196;
                        if (v182 == v66) {
                            v198 = v197;
                        } else {
                            v199 = *(uint16_u *)v171;
                            *(uint16_u *)v171 = v197;
                            *(uint16_u *)v196 = v199;
                            v198 = v199;
                        }
                        v170 = v170 - 2;
                        *(uint16_u *)v196 = *(uint16_u *)v170;
                        *(uint16_u *)v170 = v198;
                        v66 = v196;
                    } else {
                        v200 = *(uint16_u *)v161;
                        *(uint16_u *)v161 = *(uint16_u *)v171;
                        *(uint16_u *)v171 = v200;
                        v161 = v161 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v66 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v170))) {
                sub_14161ec50(a1, v66, a3, a4);
                v2 = a2;
                a1 = v170;
            } else {
                sub_14161ec50(v170, a2, a3, a4);
                v2 = v66;
                a2 = v66;
                v170 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v170;
    }
    if (a1 == a2) {
        return;
    }
    v201 = a1 + 2;
    if (__builtin_expect(!!(v201 == a2), 1)) {
        return;
    }
    v202 = a1;
    do {
        v203 = *(uint16_u *)(v202 + 2);
        v204 = *(uint32_u *)a4->f0x8_64;
        v205 = *(ptr_u *)(a4->f0x0_64 + 1056);
        v206 = v205 + (uint64_t)(uint32_t)(v204 + (uint64_t)v203) * 144;
        v207 = v206 + 12;
        v208 = *(uint16_u *)v207;
        if ((((uint32_t)v208 | 4) & 0x15) != 5) {
            v209 = 3.4028235e38f;
        } else {
            v209 = *(float_u *)(v206 + 28);
        }
        v210 = v205 + (uint64_t)(*(uint16_u *)a1 + v204) * 144;
        if ((((uint32_t)*(uint16_u *)(v210 + 12) | 4) & 0x15) != 5) {
            v211 = 3.4028235e38f;
        } else {
            v211 = *(float_u *)(v210 + 28);
        }
        if (!(!(v209 > v211))) {
            sub_14503ae80(a1, v201, v202 + 4);
            v213 = a1;
        } else {
            v212 = v208;
            v213 = v201;
            for (;;) {
                if (((v212 & 0x11) | 4) != 5) {
                    v214 = 3.4028235e38f;
                } else {
                    v214 = *(float_u *)(v206 + 28);
                }
                v215 = v213 - 2;
                v216 = *(uint16_u *)v215;
                v217 = v205 + (uint64_t)(v216 + v204) * 144;
                if ((((uint32_t)*(uint16_u *)(v217 + 12) | 4) & 0x15) != 5) {
                    v218 = 3.4028235e38f;
                } else {
                    v218 = *(float_u *)(v217 + 28);
                }
                if (!(v214 > v218)) break;
                *(uint16_u *)v213 = v216;
                v212 = *(uint16_u *)v207;
                v213 = v215;
            }
        }
        v219 = v201 + 2;
        *(uint16_u *)v213 = v203;
        v202 = v201;
        v201 = v219;
    } while (v201 != a2);
    return;
}
