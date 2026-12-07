#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141db3cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14659e650::sub_141db3cd0(uint32_t a2, void *a3)
{
    uint16_t v1, v62;
    struct s_140a03670_0 *v2, *v4, *v63;
    uint64_t v3, v6, v17, v19, v27, v28, v44, v46, v54, v55;
    uint32_t v5;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v61;
    uint128_t v15, v16, v18, v20, v22, v26, v30, v33, v42, v43, v45, v47, v49, v53, v57, v60;
    v256_t v21, v23, v24, v25, v29, v31, v32, v48, v50, v51, v52, v56, v58, v59;

    this->f0x50_8 = 0;
    v1 = this->f0x60_16;
    v2 = (struct s_140a03670_0 *)this->f0x58_64;
    if (v1 != this->f0x62_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (struct s_140a03670_0 *)sub_144d9c140(8, v5 << 4);
        v6 = (uint32_t)v1 << 4;
        memcpy(v4, v2, v6);
        v7 = ((char *)((void *)v4)) + v6;
        v8 = ((char *)(v7)) + 32;
        v9 = ((char *)(v7)) + 48;
        v10 = ((char *)(v7)) + 16;
        v11 = ((char *)(v7)) + 64;
        v12 = ((char *)(v7)) + 80;
        v13 = ((char *)(v7)) + 96;
        v14 = ((char *)(v7)) + 112;
        v15 = v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)(uint64_t)v10, 0, 2);
        v16 = v_eq64x2(v15, 0);
        v17 = v_truncsats32to16x4(v16);
        v18 = v_eq32x4(v16, v16);
        v19 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v18);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)v7 = 0;
        }
        v20 = v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2);
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)v10 = 0;
        }
        v21 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)(uint64_t)v9, 0, 2), v15);
        v22 = v_truncsats32to16x8(v_eq64x4(v21, v256(0, 0, 0, 0)));
        v23 = concat256_128(v_truncsats32to16x8(v21), v22);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v18) & 1) != 0) {
            *(uint32_u *)v8 = 0;
        }
        v24 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v20);
        v25 = concat256_128(v_truncsats32to16x8(v24), v22);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v18) >> 16) & 1) != 0) {
            *(uint32_u *)v9 = 0;
        }
        v26 = v_eq64x2(v20, 0);
        v27 = v_truncsats32to16x4(v26);
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v_eq32x4(v26, v26));
        if (((uint8_t)(v28 >> 32) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        if (((uint8_t)(v28 >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v29 = v_eq64x4(v24, v256(0, 0, 0, 0));
        v30 = v_truncsats32to16x8(v29);
        v31 = concat256_128(v30, v30);
        v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
        v33 = v_eq32x4(trunc128_256(v32), trunc128_256(v32));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v32, 128) ^ v33) >> 32) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v33) >> 48) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        v34 = ((char *)(v7)) + 160;
        v35 = ((char *)(v7)) + 176;
        v36 = ((char *)(v7)) + 128;
        v37 = ((char *)(v7)) + 144;
        v38 = ((char *)(v7)) + 192;
        v39 = ((char *)(v7)) + 208;
        v40 = ((char *)(v7)) + 224;
        v41 = ((char *)(v7)) + 240;
        v42 = v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v37, 0, 2);
        v43 = v_eq64x2(v42, 0);
        v44 = v_truncsats32to16x4(v43);
        v45 = v_eq32x4(v43, v43);
        v46 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v45);
        if (((uint8_t)v46 & 1) != 0) {
            *(uint32_u *)v36 = 0;
        }
        v47 = v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2);
        if (((uint8_t)(v46 >> 16) & 1) != 0) {
            *(uint32_u *)v37 = 0;
        }
        v48 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2), v42);
        v49 = v_truncsats32to16x8(v_eq64x4(v48, v256(0, 0, 0, 0)));
        v50 = concat256_128(v_truncsats32to16x8(v48), v49);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v45) & 1) != 0) {
            *(uint32_u *)v34 = 0;
        }
        v51 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2), v47);
        v52 = concat256_128(v_truncsats32to16x8(v51), v49);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v45) >> 16) & 1) != 0) {
            *(uint32_u *)v35 = 0;
        }
        v53 = v_eq64x2(v47, 0);
        v54 = v_truncsats32to16x4(v53);
        v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v_eq32x4(v53, v53));
        if (((uint8_t)(v55 >> 32) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        if (((uint8_t)(v55 >> 48) & 1) != 0) {
            *(uint32_u *)v39 = 0;
        }
        v56 = v_eq64x4(v51, v256(0, 0, 0, 0));
        v57 = v_truncsats32to16x8(v56);
        v58 = concat256_128(v57, v57);
        v59 = v_shuffle64x4(v58, v58, 0, 2, 1, 3);
        v60 = v_eq32x4(trunc128_256(v59), trunc128_256(v59));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v59, 128) ^ v60) >> 32) & 1) != 0) {
            *(uint32_u *)v40 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v60) >> 48) & 1) != 0) {
            *(uint32_u *)v41 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x62_16 = v5;
        this->f0x58_64 = (uint64_t)v4;
        v3 = this->f0x60_16;
    }
    this->f0x60_16 = v3 + 1;
    v61 = ((char *)((void *)v4)) + ((uint32_t)(uint16_t)v3 << 4);
    *(uint32_u *)v61 = a2;
    *(ptr_u *)(((char *)(v61)) + 8) = a3;
    if (*(uint8_t *)&g_1499a6bc0 == 0 && this->f0x50_8 == 0) {
        v62 = this->f0x60_16;
        if (v62 != 0) {
            v63 = (struct s_140a03670_0 *)this->f0x58_64;
            sub_140a03670(v63, ((struct s_140a03670_0 *)(((char *)((void *)v63)) + ((uint32_t)v62 << 4))), v62);
        }
        this->f0x50_8 = 1;
    }
    return;
}
