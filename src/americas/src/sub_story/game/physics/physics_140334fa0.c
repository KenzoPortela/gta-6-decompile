#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/scene/scene_1451ef640.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    uint32_t v1, v19;
    uint64_t v2, v3, v5, v11, v18, v20, v21, v24, v25, v26, v30, v31, v33, v35, v37, v38, v39, v40, v41,
        v42, v43, v45, v71, v72, v73, v76;
    uint128_t v4, v8, v10, v12, v13, v16, v32, v34, v36, v47, v49, v52, v54, v57, v59, v63, v65;
    v256_t v6, v7, v9, v14, v15, v17;
    uint8_t v22;
    struct s_140334fa0_36 *v23;
    struct s_1451f08b0_0 *v27;
    struct s_140334fa0_37 *v28;
    void *v29, *v44, *v46, *v48, *v50, *v51, *v53, *v55, *v56, *v58, *v60, *v61, *v62, *v64, *v66, *v67,
        *v68, *v69, *v70;
    struct s_140334fa0_38 *v74;
    float v75;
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
        v5 = (uint32_t)(v2 + 3) & 0xfffffffc;
        v6 = zext256_64(v2 - 1);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
        v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = u128(0x1, 0x0);
        v11 = 0;
        v12 = u128(0x3, 0x2);
        do {
            v13 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v8);
            if (((uint8_t)~(uint32_t)v13 & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v11 << 3) + 16) + 448) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v11 << 3) + 24) + 448) = 0;
            }
            v14 = concat256_128(v12, v10);
            v15 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v16 = extract64_256(v15, 128);
            if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v4) >> 64) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v11 << 3) + 32) + 448) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)((void *)a1 + (v11 << 3) + 40) + 448) = 0;
            }
            v11 = v11 + 4;
            v17 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
            v10 = trunc128_256(v17);
            v12 = extract128_256(v17, 128);
        } while (v5 != v11);
        v18 = (uint32_t)(uint8_t)v1 * 144;
        __chkstk();
        v3 = (uint64_t)local_168 - v18;
    }
    v19 = v1 - 1;
    *(uint64_u *)&local_d8[48] = v1;
    *(uint64_u *)&local_d8[32] = v2;
    *(uint32_u *)&local_d8[76] = v19;
    v20 = (uint8_t)v19;
    *(uint64_u *)&local_d8[56] = v20 - 1;
    *(uint64_u *)&local_d8[24] = v2 - 1;
    *(uint64_u *)&local_d8[64] = ((uint32_t)(v20 * 9) << 4) + v3;
    *(uint64_u *)&local_d8[40] = v3 + 272;
    v21 = 0;
    v22 = v1;
    for (;;) {
        v23 = *(ptr_u *)&local_d8[64];
        v24 = *(uint64_u *)&local_d8[56];
        *(uint64_u *)&local_d8[16] = v21;
        if (v22 != 0) {
            v25 = 0;
            v26 = v3;
            do {
                v27 = *(ptr_u *)((void *)a1 + (v25 << 3) + 16);
                *(uint128_t *)local_d8 = 0;
                sub_1451f08b0(v27, v26, local_d8);
                v25 = v25 + 1;
                v26 = v26 + 144;
            } while (v2 != v25);
            v23 = *(ptr_u *)&local_d8[64];
            if (*(uint8_t *)&local_d8[76] == 0) goto L_b23;
            v24 = *(uint64_u *)&local_d8[56];
        }
        for (;;) {
            v28 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint8_t)v24 << 3) + 280);
            memcpy((void *)v28 + 624, v23, 144);
            VCALL(v28, 14)(v28);
            v29 = (void *)v28 + 480;
            VCALL(v28, 15)(v28, v29);
            v23 = (void *)v23 - 144;
            v30 = v3 + ((uint32_t)((uint64_t)v28->f0x38c_8 * 9) << 4);
            v31 = v30 + 16;
            v32 = *(uint128_t *)v31;
            v33 = v30 + 32;
            v34 = *(uint128_t *)v33;
            v35 = v30 + 48;
            v36 = *(uint128_t *)v35;
            *(uint128_t *)v30 = v_fadd32x4(*(uint128_t *)v30, *(uint128_u *)v29);
            *(uint128_t *)v31 = v_fadd32x4(v32, *(uint128_u *)((void *)v28 + 496));
            *(uint128_t *)v33 = v_fadd32x4(v34, *(uint128_u *)((void *)v28 + 512));
            *(uint128_t *)v35 = v_fadd32x4(v36, *(uint128_u *)((void *)v28 + 528));
            v37 = v30 + 64;
            *(uint128_t *)v37 = v_fadd32x4(*(uint128_t *)v37, *(uint128_u *)((void *)v28 + 544));
            v38 = v30 + 80;
            *(uint128_t *)v38 = v_fadd32x4(*(uint128_t *)v38, *(uint128_u *)((void *)v28 + 560));
            v39 = v30 + 96;
            *(uint128_t *)v39 = v_fadd32x4(*(uint128_t *)v39, *(uint128_u *)((void *)v28 + 576));
            v40 = v30 + 112;
            *(uint128_t *)v40 = v_fadd32x4(*(uint128_t *)v40, *(uint128_u *)((void *)v28 + 592));
            v41 = v30 + 128;
            *(uint128_t *)v41 = v_fadd32x4(*(uint128_t *)v41, *(uint128_u *)((void *)v28 + 608));
            if ((uint8_t)v24 != 0) {
                v24 = v24 - 1;
            } else {
                break;
            }
        }
        v42 = *(uint64_u *)&local_d8[24];
        if (v22 >= 2) {
            v43 = 0;
            v44 = *(ptr_u *)&local_d8[40];
            do {
                v23 = *(ptr_u *)((void *)a1 + (v43 << 3) + 280);
                v45 = v3 + ((uint32_t)((uint64_t)v23->f0x38c_8 * 9) << 4);
                v46 = (void *)v23 + 512;
                v47 = v_fsub32x4(*(uint128_t *)(v45 + 32), *(uint128_u *)v46);
                v48 = (void *)v23 + 496;
                v49 = v_fsub32x4(*(uint128_t *)(v45 + 16), *(uint128_u *)v48);
                v50 = (void *)v23 + 480;
                *(uint128_t *)v50 = v_fsub32x4(*(uint128_t *)v45, *(uint128_u *)v50);
                *(uint128_t *)v48 = v49;
                *(uint128_t *)v46 = v47;
                v51 = (void *)v23 + 608;
                v52 = v_fsub32x4(*(uint128_t *)(v45 + 128), *(uint128_u *)v51);
                v53 = (void *)v23 + 592;
                v54 = v_fsub32x4(*(uint128_t *)(v45 + 112), *(uint128_u *)v53);
                v55 = (void *)v23 + 576;
                *(uint128_t *)v55 = v_fsub32x4(*(uint128_t *)(v45 + 96), *(uint128_u *)v55);
                *(uint128_t *)v53 = v54;
                *(uint128_t *)v51 = v52;
                v56 = (void *)v23 + 560;
                v57 = v_fsub32x4(*(uint128_t *)(v45 + 80), *(uint128_u *)v56);
                v58 = (void *)v23 + 544;
                v59 = v_fsub32x4(*(uint128_t *)(v45 + 64), *(uint128_u *)v58);
                v60 = (void *)v23 + 528;
                *(uint128_t *)v60 = v_fsub32x4(*(uint128_t *)(v45 + 48), *(uint128_u *)v60);
                *(uint128_t *)v58 = v59;
                *(uint128_t *)v56 = v57;
                VCALL(v23, 13)(v23, v59, v57, v36);
                VCALL(v23, 16)(v23, local_168);
                v61 = v44 - 128;
                v62 = v44 - 112;
                v63 = *(uint128_t *)v62;
                v64 = v44 - 96;
                v65 = *(uint128_t *)v64;
                v66 = v44 - 80;
                v36 = *(uint128_t *)v66;
                v43 = v43 + 1;
                *(uint128_t *)v61 = v_fadd32x4(*(uint128_t *)v61, *(uint128_u *)local_168);
                *(uint128_t *)v62 = v_fadd32x4(v63, *(uint128_u *)&local_168[16]);
                *(uint128_t *)v64 = v_fadd32x4(v65, *(uint128_u *)&local_168[32]);
                *(uint128_t *)v66 = v_fadd32x4(v36, *(uint128_u *)&local_168[48]);
                v67 = v44 - 64;
                *(uint128_t *)v67 = v_fadd32x4(*(uint128_t *)v67, *(uint128_u *)&local_168[64]);
                v68 = v44 - 48;
                *(uint128_t *)v68 = v_fadd32x4(*(uint128_t *)v68, *(uint128_u *)&local_168[80]);
                v69 = v44 - 32;
                *(uint128_t *)v69 = v_fadd32x4(*(uint128_t *)v69, *(uint128_u *)&local_168[96]);
                v70 = v44 - 16;
                *(uint128_t *)v70 = v_fadd32x4(*(uint128_t *)v70, *(uint128_u *)&local_168[112]);
                *(uint128_t *)v44 = v_fadd32x4(*(uint128_t *)v44, *(uint128_u *)&local_168[128]);
                v44 = v44 + 144;
            } while (v42 != v43);
        }
        if ((uint8_t)*(uint64_u *)&local_d8[48] == 0) {
            v71 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
            break;
        }
        v2 = *(uint64_u *)&local_d8[32];
    L_b23:
        v72 = 0;
        v73 = v3;
        v71 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
        do {
            v74 = *(ptr_u *)((void *)a1 + (v72 << 3) + 16);
            if ((uint8_t)sub_1451ef640(v73, (void *)v74 + 64) == 0) {
                v75 = v74->f0x1c0_f32;
                v74->f0x1c0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v75 == 0.0f), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), (uint128_t)as_u32(v75 * 10.0f));
                v71 = 0;
            }
            v72 = v72 + 1;
            v73 = v73 + 144;
        } while (v2 != v72);
        v76 = *(uint64_u *)&local_d8[16];
        if (((((uint32_t)v76 > 8) | (uint8_t)v71) & 1) != 0) break;
        v21 = (uint32_t)(v76 + 1);
        v22 = *(uint64_u *)&local_d8[48];
    }
    return (v71 & 0xffffffffffffff00) | ((uint8_t)v71 & 1);
}
