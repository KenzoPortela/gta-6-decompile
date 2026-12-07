#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/frontend/frontend_14086c960.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/audio/audio_1410ea280.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"

int8_t sub_1410e9ef0(struct s_144e682e0_0 *a1, struct s_1410e9ef0_1 *a2, struct s_14086c990_1 *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v10, *v11, *v27;
    uint16_t v2, v25;
    uint64_t v4, v6, v26, v28, v29, v30, v31, v32;
    uint128_t v9, v16, v17, v18, v19, v23;
    v256_t v12, v13, v14, v15, v20, v21, v22, v24;
    uint8_t local_c8[20];
    uint8_t local_b0[44];
    uint8_t local_80[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_80))->ctor_91();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_80))) == 0) {
        return 0;
    }
    sub_14086c960(((struct s_14086c960_0 *)(local_c8)));
    v1 = *(ptr_u *)&local_80[32];
    *(uint32_u *)local_c8 = 10;
    if ((uint8_t)sub_1410ea240(v1) != 0) {
        v2 = *(uint16_u *)&local_b0[8];
        v3 = *(ptr_u *)local_b0;
        if (v2 != *(uint16_u *)&local_b0[10]) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 2;
            v5 = (void *)sub_144d9c140(4, v6 + 64);
            memcpy(v5, v3, v6);
            v7 = ((char *)(v5)) + v6;
            v8 = ((char *)(v7)) + 28;
            v9 = (uint64_t)v7 + 48;
            v10 = ((char *)(v7)) + 52;
            v11 = ((char *)(v7)) + 60;
            v12 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 8), (uint128_t)((uint64_t)v7 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)((uint64_t)v7 + 4), 0, 2)), v256(0, 0, 0, 0));
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 24), (uint128_t)(uint64_t)v8, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 16), (uint128_t)((uint64_t)v7 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v12));
            v14 = v_eq32x8(v12, v12);
            v15 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v14);
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shuffle64x2((uint128_t)((uint64_t)v7 + 40), (uint128_t)((uint64_t)v7 + 44), 0, 2);
            v18 = v_shuffle64x2((uint128_t)((uint64_t)v7 + 32), (uint128_t)((uint64_t)v7 + 36), 0, 2);
            v19 = (uint64_t)v7 + 56;
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   0.0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v19, (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2(v9, (uint128_t)(uint64_t)v10, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v17, v18), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v14);
            v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
            v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            *(uint16_u *)&local_b0[10] = v2 + 16;
            *(ptr_u *)local_b0 = v5;
            v4 = *(uint16_u *)&local_b0[8];
        }
        *(uint16_u *)&local_b0[8] = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = 0xb3e9614;
    }
    if ((uint8_t)sub_1410ea260(((void *)(*(uint64_u *)&local_80[32]))) != 0) {
        v25 = *(uint16_u *)&local_b0[8];
        if (v25 != *(uint16_u *)&local_b0[10]) {
            v26 = v25;
        } else {
            sub_1418dc140(((struct s_1418dc140_0 *)(local_b0)), (uint64_t)v25 + 16, v25);
            v26 = *(uint16_u *)&local_b0[8];
        }
        v27 = *(ptr_u *)local_b0;
        *(uint16_u *)&local_b0[8] = v26 + 1;
        *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 2)) = 0xef74fb74;
    }
    v28 = sub_14086c990(a2->f0x60_64, a3, ((struct s_14086c990_2 *)(local_c8)), 0, 0);
    if (*(uint16_u *)&local_b0[42] != 0) {
        v29 = *(uint64_u *)&local_b0[32];
        if (v29 == 0) {
        } else {
            sub_144d9c130(v29);
        }
    }
    if (*(uint16_u *)&local_b0[26] != 0) {
        v30 = *(uint64_u *)&local_b0[16];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (*(uint16_u *)&local_b0[10] != 0) {
        v31 = *(uint64_u *)local_b0;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (*(uint16_u *)&local_c8[18] != 0) {
        v32 = *(uint64_u *)&local_c8[8];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if ((uint8_t)v28 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1410ea240(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1410ea280(a1))) + 20);
    return v1;
}

int8_t sub_1410ea260(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1410ea280(a1))) + 21);
    return v1;
}
