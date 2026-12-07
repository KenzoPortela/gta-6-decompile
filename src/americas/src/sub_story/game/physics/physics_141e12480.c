#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e12480.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e12480(struct s_141e12480_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v5, *v10, *v12, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v70;
    uint32_t v3, v6, v11;
    uint64_t v4, v7, v8, v9, v13, v15, v26, v28, v36, v37, v53, v55, v63, v64;
    uint128_t v24, v25, v27, v29, v31, v35, v39, v42, v51, v52, v54, v56, v58, v62, v66, v69;
    v256_t v30, v32, v33, v34, v38, v40, v41, v57, v59, v60, v61, v65, v67, v68;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)a2;
            v4 = 0;
            do {
                if (*(uint32_u *)(v2 + (v4 << 3)) == v3) {
                    return;
                }
                v4 = v4 + 1;
            } while (v1 != v4);
        }
    } else if (v1 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = *(uint32_u *)a2;
        v7 = v1;
        v8 = (uint64_t)v5;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 3));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v6 ? v9 : ~v9 + v7;
            v8 = v11 < v6 ? (uint64_t)v10 + 8 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != (uint64_t)v5 + ((uint64_t)v1 << 3) && *(uint32_u *)v8 == v6) {
            return;
        }
    }
    a1->f0x0_8 = 0;
    v12 = (void *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v13 = v1;
        v14 = v12;
    } else {
        v15 = (uint64_t)v1 << 3;
        v14 = (void *)sub_144d9c140(4, v15 + 128);
        memcpy(v14, v12, v15);
        v16 = v14 + v15;
        v17 = v16 + 16;
        v18 = v16 + 24;
        v19 = v16 + 8;
        v20 = v16 + 32;
        v21 = v16 + 40;
        v22 = v16 + 48;
        v23 = v16 + 56;
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v19, 0, 2);
        v25 = v_eq64x2(v24, 0);
        v26 = v_truncsats32to16x4(v25);
        v27 = v_eq32x4(v25, v25);
        v28 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v27);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v29 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
        if (((uint8_t)(v28 >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v30 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
        v31 = v_truncsats32to16x8(v_eq64x4(v30, v256(0, 0, 0, 0)));
        v32 = concat256_128(v_truncsats32to16x8(v30), v31);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v27) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v33 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v29);
        v34 = concat256_128(v_truncsats32to16x8(v33), v31);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v27) >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v35 = v_eq64x2(v29, 0);
        v36 = v_truncsats32to16x4(v35);
        v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v_eq32x4(v35, v35));
        if (((uint8_t)(v37 >> 32) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        if (((uint8_t)(v37 >> 48) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        v38 = v_eq64x4(v33, v256(0, 0, 0, 0));
        v39 = v_truncsats32to16x8(v38);
        v40 = concat256_128(v39, v39);
        v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
        v42 = v_eq32x4(trunc128_256(v41), trunc128_256(v41));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v41, 128) ^ v42) >> 32) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v42) >> 48) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        v43 = v16 + 80;
        v44 = v16 + 88;
        v45 = v16 + 64;
        v46 = v16 + 72;
        v47 = v16 + 96;
        v48 = v16 + 104;
        v49 = v16 + 112;
        v50 = v16 + 120;
        v51 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2);
        v52 = v_eq64x2(v51, 0);
        v53 = v_truncsats32to16x4(v52);
        v54 = v_eq32x4(v52, v52);
        v55 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v54);
        if (((uint8_t)v55 & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v56 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
        if (((uint8_t)(v55 >> 16) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v51);
        v58 = v_truncsats32to16x8(v_eq64x4(v57, v256(0, 0, 0, 0)));
        v59 = concat256_128(v_truncsats32to16x8(v57), v58);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v54) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v60 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2), v56);
        v61 = concat256_128(v_truncsats32to16x8(v60), v58);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v54) >> 16) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v62 = v_eq64x2(v56, 0);
        v63 = v_truncsats32to16x4(v62);
        v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v_eq32x4(v62, v62));
        if (((uint8_t)(v64 >> 32) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        if (((uint8_t)(v64 >> 48) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v65 = v_eq64x4(v60, v256(0, 0, 0, 0));
        v66 = v_truncsats32to16x8(v65);
        v67 = concat256_128(v66, v66);
        v68 = v_shuffle64x4(v67, v67, 0, 2, 1, 3);
        v69 = v_eq32x4(trunc128_256(v68), trunc128_256(v68));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v68, 128) ^ v69) >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v69) >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x12_16 = v1 + 16;
        a1->f0x8_64 = (uint64_t)v14;
        v13 = a1->f0x10_16;
    }
    a1->f0x10_16 = v13 + 1;
    v70 = v14 + ((uint64_t)(uint16_t)v13 << 3);
    *(uint32_u *)v70 = *(uint32_u *)a2;
    *(uint8_t *)(v70 + 4) = *(uint8_t *)a3;
    return;
}
