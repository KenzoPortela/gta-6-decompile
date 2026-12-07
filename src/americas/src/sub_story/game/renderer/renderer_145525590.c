#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145525590.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int16_t sub_145525590(struct s_145525590_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v4, v5, v9, v21, v23, v31, v32, v48, v50, v58, v59, v65;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45;
    uint16_t v3;
    uint128_t v19, v20, v22, v24, v26, v30, v34, v37, v46, v47, v49, v51, v53, v57, v61, v64;
    v256_t v25, v27, v28, v29, v33, v35, v36, v52, v54, v55, v56, v60, v62, v63;

    if (a5 != 0) {
        v1 = a1->f0x30_16;
        v2 = (void *)a1->f0x28_64;
    } else {
        v2 = (void *)a1->f0x28_64;
        v3 = a1->f0x30_16;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = (uint32_t)v3 << 3;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (*(uint32_u *)v6 == (uint32_t)a2) {
                    v7 = v6 + 4;
                    *(uint8_t *)v7 = *(uint8_t *)v7 | (uint8_t)a3;
                    v8 = v6 + 5;
                    *(uint8_t *)v8 = *(uint8_t *)v8 | (uint8_t)a4;
                    return (uint64_t)v3;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
            v1 = v3;
        }
    }
    if ((uint16_t)v1 == a1->f0x32_16) {
        v9 = (uint64_t)(uint16_t)v1 << 3;
        v10 = (void *)sub_144d9c140(4, v9 + 128);
        memcpy(v10, v2, v9);
        v11 = v10 + v9;
        v12 = v11 + 16;
        v13 = v11 + 24;
        v14 = v11 + 8;
        v15 = v11 + 32;
        v16 = v11 + 40;
        v17 = v11 + 48;
        v18 = v11 + 56;
        v19 = v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v14, 0, 2);
        v20 = v_eq64x2(v19, 0);
        v21 = v_truncsats32to16x4(v20);
        v22 = v_eq32x4(v20, v20);
        v23 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v22);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2);
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        a3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)a3;
        a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
        v25 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v19);
        v26 = v_truncsats32to16x8(v_eq64x4(v25, v256(0, 0, 0, 0)));
        v27 = concat256_128(v_truncsats32to16x8(v25), v26);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v22) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v28 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
        v29 = concat256_128(v_truncsats32to16x8(v28), v26);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v22) >> 16) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        v30 = v_eq64x2(v24, 0);
        v31 = v_truncsats32to16x4(v30);
        v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v_eq32x4(v30, v30));
        if (((uint8_t)(v32 >> 32) & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        if (((uint8_t)(v32 >> 48) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v33 = v_eq64x4(v28, v256(0, 0, 0, 0));
        v34 = v_truncsats32to16x8(v33);
        v35 = concat256_128(v34, v34);
        v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
        v37 = v_eq32x4(trunc128_256(v36), trunc128_256(v36));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v36, 128) ^ v37) >> 32) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v37) >> 48) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v38 = v11 + 80;
        v39 = v11 + 88;
        v40 = v11 + 64;
        v41 = v11 + 72;
        v42 = v11 + 96;
        v43 = v11 + 104;
        v44 = v11 + 112;
        v45 = v11 + 120;
        v46 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
        v47 = v_eq64x2(v46, 0);
        v48 = v_truncsats32to16x4(v47);
        v49 = v_eq32x4(v47, v47);
        v50 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v49);
        if (((uint8_t)v50 & 1) != 0) {
            *(uint32_u *)v40 = 0;
        }
        v51 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
        if (((uint8_t)(v50 >> 16) & 1) != 0) {
            *(uint32_u *)v41 = 0;
        }
        v52 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2), v46);
        v53 = v_truncsats32to16x8(v_eq64x4(v52, v256(0, 0, 0, 0)));
        v54 = concat256_128(v_truncsats32to16x8(v52), v53);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) ^ v49) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        v55 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v51);
        v56 = concat256_128(v_truncsats32to16x8(v55), v53);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v49) >> 16) & 1) != 0) {
            *(uint32_u *)v39 = 0;
        }
        v57 = v_eq64x2(v51, 0);
        v58 = v_truncsats32to16x4(v57);
        v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v_eq32x4(v57, v57));
        if (((uint8_t)(v59 >> 32) & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        if (((uint8_t)(v59 >> 48) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v60 = v_eq64x4(v55, v256(0, 0, 0, 0));
        v61 = v_truncsats32to16x8(v60);
        v62 = concat256_128(v61, v61);
        v63 = v_shuffle64x4(v62, v62, 0, 2, 1, 3);
        v64 = v_eq32x4(trunc128_256(v63), trunc128_256(v63));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v63, 128) ^ v64) >> 32) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v64) >> 48) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x32_16 = (uint16_t)v1 + 16;
        a1->f0x28_64 = (uint64_t)v10;
        v1 = a1->f0x30_16;
        a2 = (uint32_t)a2;
        v2 = v10;
    }
    v65 = (uint16_t)v1;
    a1->f0x30_16 = v1 + 1;
    *(uint64_u *)(v2 + (v65 << 3)) = (uint32_t)a2 | (((uint64_t)(uint8_t)a3 << 32) | ((uint64_t)(uint8_t)a4 << 40));
    return v65;
}
