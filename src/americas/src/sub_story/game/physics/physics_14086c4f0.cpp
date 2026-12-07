#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086c4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/frontend/frontend_14086c960.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/physics/physics_1416bd020.h"
#include "americas/src/sub_story/game/camera/camera_143885060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"

int8_t sub_14086c4f0(struct s_144e682e0_0 *a1, struct s_14086c4f0_1 *a2, struct s_14086c990_1 *a3)
{
    uint128_t xmm6;
    uint64_t v1, v6, v7, v27, v30, v32, v35, v37, v38, v39, v40, v41;
    struct s_14086c4f0_33 *v2;
    uint16_t v3, v29, v34;
    void *v4, *v5, *v8, *v9, *v10, *v14, *v15, *v28, *v31, *v33, *v36;
    v256_t v11, v12, v16, v17, v22, v23, v24, v26;
    uint128_t v13, v18, v19, v20, v21, v25;
    uint8_t v42;
    uint8_t local_e0[36];
    uint8_t local_b8[12];
    uint8_t local_a8[24];
    uint8_t local_90[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_90();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_90))) == 0) {
        return 0;
    }
    sub_14086c960(((struct s_14086c960_0 *)(local_e0)));
    *(uint32_u *)local_e0 = 7;
    v1 = 0;
    for (;;) {
        if (v1 >= *(uint32_u *)(((char *)(sub_14086c900(((void *)(*(uint64_u *)&local_90[32]))))) + 4)) break;
        v2 = (struct s_14086c4f0_33 *)sub_14086c900(((void *)(*(uint64_u *)&local_90[32])));
        v3 = *(uint16_u *)&local_e0[32];
        v4 = (void *)v2->f0x8_64;
        v5 = *(ptr_u *)&local_e0[24];
        if (v3 != *(uint16_u *)&local_e0[34]) {
            v6 = v3;
            goto continue_b6;
        }
        *(ptr_u *)&local_a8[16] = v4;
        v7 = (uint64_t)v3 << 2;
        v8 = (void *)sub_144d9c140(4, v7 + 64);
        memcpy(v8, v5, v7);
        v9 = ((char *)(v8)) + v7;
        v10 = ((char *)(v9)) + 28;
        v11 = concat256_128(__clobbered_ymm6h, xmm6);
        v12 = v_eq32x8(v11, v11);
        v13 = (uint64_t)v9 + 48;
        v14 = ((char *)(v9)) + 52;
        v15 = ((char *)(v9)) + 60;
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v12);
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2);
        v20 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2);
        v21 = (uint64_t)v9 + 56;
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   trunc128_256(v22),   0,   extract128_256(v22, 128),   0);
        v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v21, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2(v13, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v19, v20), v256(0, 0, 0, 0))));
        v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
        v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
        v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v15,   trunc128_256(v26),   0,   extract128_256(v26, 128),   0);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v4 = *(ptr_u *)&local_a8[16];
        *(uint16_u *)&local_e0[34] = v3 + 16;
        *(ptr_u *)&local_e0[24] = v8;
        v6 = *(uint16_u *)&local_e0[32];
        v5 = v8;
        xmm6 = trunc128_256(v12);
    continue_b6:
        *(uint16_u *)&local_e0[32] = v6 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(((char *)(v4)) + (v1 << 2));
        v1 = v1 + 1;
    }
    v27 = 0;
    for (;;) {
        if (v27 >= *(uint32_u *)(((char *)(sub_14086c920(((void *)(*(uint64_u *)&local_90[32]))))) + 4)) break;
        v28 = *(ptr_u *)(((char *)(sub_14086c920(((void *)(*(uint64_u *)&local_90[32]))))) + 8);
        v29 = *(uint16_u *)&local_b8[8];
        if (v29 != *(uint16_u *)&local_b8[10]) {
            v30 = v29;
        } else {
            sub_143885060(((struct s_140145b90_0 *)(local_b8)), (uint64_t)v29 + 16, v29);
            v30 = *(uint16_u *)&local_b8[8];
        }
        v31 = *(ptr_u *)local_b8;
        *(uint16_u *)&local_b8[8] = v30 + 1;
        *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 3)) = *(uint64_u *)(((char *)(v28)) + (v27 << 3));
        v27 = v27 + 1;
    }
    v32 = 0;
    for (;;) {
        if (v32 >= *(uint32_u *)(((char *)(sub_14086c940(((void *)(*(uint64_u *)&local_90[32]))))) + 4)) break;
        v33 = *(ptr_u *)(((char *)(sub_14086c940(((void *)(*(uint64_u *)&local_90[32]))))) + 8);
        v34 = *(uint16_u *)&local_a8[8];
        if (v34 != *(uint16_u *)&local_a8[10]) {
            v35 = v34;
        } else {
            sub_143885060(((struct s_140145b90_0 *)(local_a8)), (uint64_t)v34 + 16, v34);
            v35 = *(uint16_u *)&local_a8[8];
        }
        v36 = *(ptr_u *)local_a8;
        *(uint16_u *)&local_a8[8] = v35 + 1;
        *(uint64_u *)(((char *)(v36)) + ((uint64_t)(uint16_t)v35 << 3)) = *(uint64_u *)(((char *)(v33)) + (v32 << 3));
        v32 = v32 + 1;
    }
    v37 = sub_14086c990(a2->f0x60_64, a3, ((struct s_14086c990_2 *)(local_e0)), 0, 0);
    if (*(uint16_u *)&local_a8[10] != 0) {
        v38 = *(uint64_u *)local_a8;
        if (v38 == 0) {
        } else {
            sub_144d9c130(v38);
        }
    }
    if (*(uint16_u *)&local_b8[10] != 0) {
        v39 = *(uint64_u *)local_b8;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (*(uint16_u *)&local_e0[34] != 0) {
        v40 = *(uint64_u *)&local_e0[24];
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (*(uint16_u *)&local_e0[18] != 0) {
        v41 = *(uint64_u *)&local_e0[8];
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    v42 = 1;
    if ((uint8_t)v37 != 0) {
        return v42;
    }
    return 0;
}

void *sub_14086c900(void *a1)
{
    return (void *)(((char *)(sub_1416bd020(a1))) + 24);
}

void *sub_14086c920(void *a1)
{
    return (void *)(((char *)(sub_1416bd020(a1))) + 40);
}

void *sub_14086c940(void *a1)
{
    return (void *)(((char *)(sub_1416bd020(a1))) + 56);
}
