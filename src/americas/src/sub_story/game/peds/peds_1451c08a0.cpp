#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c08a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

int32_t class_1463cd210::sub_1451c08a0()
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13, v50, v53, v56, v57;
    uint64_t v3, v4, v8, v12, v14, v15, v52;
    void *v7, *v28, *v51;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v35, v36, v37, v38, v42, v43,
        v45, v46, v48, v49;
    v256_t v29, v30, v31, v32, v33, v34, v39, v40, v41, v44, v47;
    uint8_t v54, v55;

    v1 = this->f0x15f0_32;
    if (this->f0x1640_32 != 0) {
        if (__builtin_expect(!!((int32_t)v1 < 1), 1)) {
            v2 = 0;
        } else {
            v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
            v4 = 0;
            v5 = 0;
            v6 = 0;
            do {
                v7 = ((char *)((void *)this)) + v4;
                v4 = v4 + 160;
                v5 = v5 + f32_to_i32_trunc(*(float_u *)(((char *)(v7)) + 16));
                v6 = v6 + f32_to_i32_trunc(*(float_u *)(((char *)(v7)) + 20));
            } while (v3 != v4);
            v2 = v6 * v5;
        }
    } else if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 < 16), 0)) {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 1;
        } else {
            v12 = (v1 >> 4) & 0x7ffffff;
            v13 = v1 & 0x7ffffff0;
            v14 = (v12 << 9) + (v12 << 11);
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 1;
            v27 = 0;
            do {
                v28 = ((char *)((void *)this)) + v15;
                v29 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v28)) + 744), *(uint32_u *)(((char *)(v28)) + 904), 32, 32), *(uint32_u *)(((char *)(v28)) + 1064), 64, 32), *(uint32_u *)(((char *)(v28)) + 1224), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v28)) + 104), *(uint32_u *)(((char *)(v28)) + 264), 32, 32), *(uint32_u *)(((char *)(v28)) + 424), 64, 32), *(uint32_u *)(((char *)(v28)) + 584), 96, 32));
                v30 = v_add32x8(v_shuffle16x16(v29, v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), concat256_128(v17, v16));
                v31 = v_add32x8(v_lshr32x8(v29, 16), concat256_128(v19, v18));
                v32 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v28)) + 2024), *(uint32_u *)(((char *)(v28)) + 2184), 32, 32), *(uint32_u *)(((char *)(v28)) + 2344), 64, 32), *(uint32_u *)(((char *)(v28)) + 2504), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v28)) + 1384), *(uint32_u *)(((char *)(v28)) + 1544), 32, 32), *(uint32_u *)(((char *)(v28)) + 1704), 64, 32), *(uint32_u *)(((char *)(v28)) + 1864), 96, 32));
                v33 = v_add32x8(v_shuffle16x16(v32, v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), concat256_128(v21, v20));
                v34 = v_add32x8(v_lshr32x8(v32, 16), concat256_128(v23, v22));
                v35 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v28)) + 1453), *(uint8_t *)(((char *)(v28)) + 1613), 8, 8), *(uint8_t *)(((char *)(v28)) + 1773), 16, 8), *(uint8_t *)(((char *)(v28)) + 1933), 24, 8), *(uint8_t *)(((char *)(v28)) + 2093), 32, 8), *(uint8_t *)(((char *)(v28)) + 2253), 40, 8), *(uint8_t *)(((char *)(v28)) + 2413), 48, 8), *(uint8_t *)(((char *)(v28)) + 2573), 56, 8);
                v36 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v28)) + 173), *(uint8_t *)(((char *)(v28)) + 333), 8, 8), *(uint8_t *)(((char *)(v28)) + 493), 16, 8), *(uint8_t *)(((char *)(v28)) + 653), 24, 8), *(uint8_t *)(((char *)(v28)) + 813), 32, 8), *(uint8_t *)(((char *)(v28)) + 973), 40, 8), *(uint8_t *)(((char *)(v28)) + 1133), 48, 8), *(uint8_t *)(((char *)(v28)) + 1293), 56, 8);
                v15 = v15 + 2560;
                v37 = v_shl16x8(v35, 4) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0);
                v38 = v_shl16x8(v36, 4) & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0);
                v39 = v_add32x8(concat256_128(v25, v24), v_sext8to32x8((uint64_t)v_sub8x16((v_lshr16x8(v_select8x16(v_eq8x16(v37, u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0)), v35, v37), 4) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f)) ^ u128(0x808080808080808, 0x808080808080808), u128(0x808080808080808, 0x808080808080808))));
                v40 = v_add32x8(v_sext8to32x8((uint64_t)v_sub8x16((v_lshr16x8(v_select8x16(v_eq8x16(v38, u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0)), v36, v38), 4) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f)) ^ u128(0x808080808080808, 0x808080808080808), u128(0x808080808080808, 0x808080808080808))), concat256_128(v27, v26));
                v16 = trunc128_256(v30);
                v17 = extract128_256(v30, 128);
                v18 = trunc128_256(v31);
                v19 = extract128_256(v31, 128);
                v20 = trunc128_256(v33);
                v21 = extract128_256(v33, 128);
                v22 = trunc128_256(v34);
                v23 = extract128_256(v34, 128);
                v24 = trunc128_256(v39);
                v25 = extract128_256(v39, 128);
                v26 = trunc128_256(v40);
                v27 = extract128_256(v40, 128);
            } while (v14 != v15);
            v41 = v_add32x8(v39, v40);
            v42 = v_add32x4(v_shuffle32x4(extract128_256(v41, 128), trunc128_256(v41), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v41, 128), trunc128_256(v41), 1, 3, 5, 7));
            v43 = v_add32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v11 = v_add32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v44 = v_add32x8(v34, v31);
            v45 = v_add32x4(v_shuffle32x4(extract128_256(v44, 128), trunc128_256(v44), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v44, 128), trunc128_256(v44), 1, 3, 5, 7));
            v46 = v_add32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v9 = v_add32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v47 = v_add32x8(v33, v30);
            v48 = v_add32x4(v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 1, 3, 5, 7));
            v49 = v_add32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v10 = v_add32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (v13 == v1) {
                v50 = v10 * v9;
                v2 = v50 * v11;
                goto L_b10;
            }
            v8 = v13;
        }
        v51 = ((char *)((void *)this)) + v8 * 160 + 173;
        v52 = v1 - v8;
        do {
            v53 = *(uint32_u *)(((char *)(v51)) - 69);
            v9 = v9 + (v53 >> 16);
            v54 = *(uint8_t *)v51;
            v10 = v10 + (uint16_t)v53;
            v55 = v54 << 4;
            v11 = v11 + ((int8_t)(v55 == 240 ? (uint32_t)v54 : (uint32_t)v55) >> 4);
            v51 = ((char *)(v51)) + 160;
            v52 = v52 - 1;
        } while (v52 != 0);
        v56 = v10 * v9;
        v2 = v56 * v11;
    }
L_b10:
    this->f0x160c_32 = v2;
    v57 = *(uint32_u *)&g_14abbef44;
    this->f0x1610_32 = v57;
    return v57;
}
