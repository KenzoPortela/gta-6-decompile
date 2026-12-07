#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c11450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c11900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c11450(struct s_142c11450_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v5;
    uint8_t v2, v3;
    uint16_t v4;
    void *v6, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v65;
    uint64_t v7, v9, v10, v21, v23, v31, v32, v48, v50, v58, v59;
    uint128_t v19, v20, v22, v24, v26, v30, v34, v37, v46, v47, v49, v51, v53, v57, v61, v64;
    v256_t v25, v27, v28, v29, v33, v35, v36, v52, v54, v55, v56, v60, v62, v63;
    uint32_t local_6c;

    v1 = a5;
    v2 = a6;
    v3 = v2;
    sub_142c11900(a1, a2, a3);
    v4 = a1->f0x78_16;
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = (void *)a1->f0x70_64;
    if (v4 != a1->f0x7a_16) {
        v7 = v4;
        v8 = v6;
    } else {
        local_6c = a3;
        v9 = (uint64_t)v4 << 2;
        v8 = (void *)sub_144d9c140(4, (v9 + 64) * 5);
        v10 = v9 + ((uint64_t)v4 << 4);
        memcpy(v8, v6, v10);
        v11 = v8 + v10;
        v12 = v11 + 40;
        v13 = v11 + 60;
        v14 = v11 + 80;
        v15 = v11 + 100;
        v16 = v11 + 120;
        v17 = v11 + 140;
        v18 = v11 + 20;
        v19 = v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v18, 0, 2);
        v20 = v_eq64x2(v19, 0);
        v21 = v_truncsats32to16x4(v20);
        v22 = v_eq32x4(v20, v20);
        v23 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v22);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2);
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v25 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v19);
        v26 = v_truncsats32to16x8(v_eq64x4(v25, v256(0, 0, 0, 0)));
        v27 = concat256_128(v_truncsats32to16x8(v25), v26);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v22) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v28 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v24);
        v29 = concat256_128(v_truncsats32to16x8(v28), v26);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v22) >> 16) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        v30 = v_eq64x2(v24, 0);
        v31 = v_truncsats32to16x4(v30);
        v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v_eq32x4(v30, v30));
        if (((uint8_t)(v32 >> 32) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        if (((uint8_t)(v32 >> 48) & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        v33 = v_eq64x4(v28, v256(0, 0, 0, 0));
        v34 = v_truncsats32to16x8(v33);
        v35 = concat256_128(v34, v34);
        v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
        v37 = v_eq32x4(trunc128_256(v36), trunc128_256(v36));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v36, 128) ^ v37) >> 32) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v37) >> 48) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v38 = v11 + 200;
        v39 = v11 + 220;
        v40 = v11 + 160;
        v41 = v11 + 180;
        v42 = v11 + 240;
        v43 = v11 + 260;
        v44 = v11 + 280;
        v45 = v11 + 300;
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
        v3 = v2;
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
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x7a_16 = v4 + 16;
        a1->f0x70_64 = (uint64_t)v8;
        v7 = a1->f0x78_16;
    }
    a1->f0x78_16 = v7 + 1;
    v65 = v8 + (uint64_t)(uint16_t)v7 * 20;
    *(uint32_u *)v65 = a2;
    *(uint32_u *)(v65 + 4) = a3;
    *(uint32_u *)(v65 + 8) = !(0.0f >= a4) ? v5 + (uint32_t)f32_to_i64_trunc(a4 * 1000.0f) : 0xffffffff;
    *(uint32_u *)(v65 + 12) = v1;
    *(uint8_t *)(v65 + 16) = v3;
    return;
}
