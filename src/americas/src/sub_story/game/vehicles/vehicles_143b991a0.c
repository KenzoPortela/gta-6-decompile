#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b991a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b991a0(struct s_143b991a0_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v4, *v8, *v9, *v10, *v17, *v18, *v20, *v27, *v28, *v30, *v38, *v39, *v40, *v47;
    uint64_t v3, v6, v7, v19, v29, v37;
    uint32_t v5;
    uint128_t v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25, v26, v31, v32, v33, v34, v35, v36,
        v41, v42, v43, v44, v45, v46;

    a1->f0x0_8 = 0;
    v1 = a1->f0x10_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 4);
        v6 = (uint32_t)v1 << 4;
        memcpy(v4, v2, v6);
        v7 = (uint64_t)v4 + v6;
        v8 = (void *)(v7 + 32);
        v9 = (void *)(v7 + 48);
        v10 = (void *)(v7 + 16);
        v11 = v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)(uint64_t)v9, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v7, 0) & 1) != 0) {
            *(uint64_u *)v7 = 0;
        }
        v12 = v_eq64x2(v_shuffle64x2((uint128_t)v7, (uint128_t)(uint64_t)v10, 0, 2), 0);
        v13 = v_eq32x4(v12, v12);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v14 = (uint64_t)v11;
        v15 = v_eq64x2(v_shuffle64x2(v14, v14, 0, 0), 0) ^ v13;
        if (((uint8_t)(v15 >> 64) & 1) != 0) {
            *(uint64_u *)v8 = 0;
        }
        v16 = v_eq64x2(v11, 0);
        if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v_eq32x4(v15, v15)) >> 96) & 1) != 0) {
            *(uint64_u *)v9 = 0;
        }
        v17 = (void *)(v7 + 96);
        v18 = (void *)(v7 + 112);
        v19 = v7 + 64;
        v20 = (void *)(v7 + 80);
        v21 = v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v19, 0) & 1) != 0) {
            *(uint64_u *)v19 = 0;
        }
        v22 = v_eq64x2(v_shuffle64x2((uint128_t)v19, (uint128_t)(uint64_t)v20, 0, 2), 0);
        v23 = v_eq32x4(v22, v22);
        if (((uint8_t)((v_shuffle32x4(v22, v22, 2, 2, 2, 2) ^ v23) >> 32) & 1) != 0) {
            *(uint64_u *)v20 = 0;
        }
        v24 = (uint64_t)v21;
        v25 = v_eq64x2(v_shuffle64x2(v24, v24, 0, 0), 0) ^ v23;
        if (((uint8_t)(v25 >> 64) & 1) != 0) {
            *(uint64_u *)v17 = 0;
        }
        v26 = v_eq64x2(v21, 0);
        if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v_eq32x4(v25, v25)) >> 96) & 1) != 0) {
            *(uint64_u *)v18 = 0;
        }
        v27 = (void *)(v7 + 160);
        v28 = (void *)(v7 + 176);
        v29 = v7 + 128;
        v30 = (void *)(v7 + 144);
        v31 = v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v29, 0) & 1) != 0) {
            *(uint64_u *)v29 = 0;
        }
        v32 = v_eq64x2(v_shuffle64x2((uint128_t)v29, (uint128_t)(uint64_t)v30, 0, 2), 0);
        v33 = v_eq32x4(v32, v32);
        if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v33) >> 32) & 1) != 0) {
            *(uint64_u *)v30 = 0;
        }
        v34 = (uint64_t)v31;
        v35 = v_eq64x2(v_shuffle64x2(v34, v34, 0, 0), 0) ^ v33;
        if (((uint8_t)(v35 >> 64) & 1) != 0) {
            *(uint64_u *)v27 = 0;
        }
        v36 = v_eq64x2(v31, 0);
        if (((uint8_t)((v_shuffle32x4(v36, v36, 2, 2, 2, 2) ^ v_eq32x4(v35, v35)) >> 96) & 1) != 0) {
            *(uint64_u *)v28 = 0;
        }
        v37 = v7 + 192;
        v38 = (void *)(v7 + 224);
        v39 = (void *)(v7 + 208);
        v40 = (void *)(v7 + 240);
        v41 = v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v40, 0, 2);
        if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v37, 0) & 1) != 0) {
            *(uint64_u *)v37 = 0;
        }
        v42 = v_eq64x2(v_shuffle64x2((uint128_t)v37, (uint128_t)(uint64_t)v39, 0, 2), 0);
        v43 = v_eq32x4(v42, v42);
        if (((uint8_t)((v_shuffle32x4(v42, v42, 2, 2, 2, 2) ^ v43) >> 32) & 1) != 0) {
            *(uint64_u *)v39 = 0;
        }
        v44 = (uint64_t)v41;
        v45 = v_eq64x2(v_shuffle64x2(v44, v44, 0, 0), 0) ^ v43;
        if (((uint8_t)(v45 >> 64) & 1) != 0) {
            *(uint64_u *)v38 = 0;
        }
        v46 = v_eq64x2(v41, 0);
        if (((uint8_t)((v_shuffle32x4(v46, v46, 2, 2, 2, 2) ^ v_eq32x4(v45, v45)) >> 96) & 1) != 0) {
            *(uint64_u *)v40 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x12_16 = v5;
        a1->f0x8_64 = (uint64_t)v4;
        v3 = a1->f0x10_16;
    }
    a1->f0x10_16 = v3 + 1;
    v47 = v4 + ((uint32_t)(uint16_t)v3 << 4);
    *(uint64_u *)v47 = *(uint64_u *)a2;
    *(uint64_u *)(v47 + 8) = *(uint64_u *)a3;
    return;
}
