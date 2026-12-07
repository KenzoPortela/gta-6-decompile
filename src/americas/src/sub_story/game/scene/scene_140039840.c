#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

float sub_140039840(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v3, v15;
    uint32_t v2, v13;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v11;
    void *v12;
    struct s_140039840_34 *v14;
    uint8_t local_e30[37];
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[16];
    uint8_t local_dd8[1264];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1451ae520(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v2 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8e8[32] = v2;
            }
            memcpy(local_8c0, &local_dd8[40], v3);
            *(uint32_u *)&local_8e8[36] = v2;
        }
        v4 = *(v256_u *)&local_dd8[1064];
        v5 = *(v256_u *)&local_dd8[1141];
        v6 = *(v256_u *)&local_dd8[1128];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dd8[1096];
        v7 = *(v256_u *)&local_dd8[1184];
        *(v256_u *)&local_8c0[1101] = v5;
        *(v256_u *)&local_8c0[1088] = v6;
        *(v256_u *)&local_8c0[1024] = v4;
        v8 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)local_448 = v7;
        v9 = *(v256_u *)&local_dd8[1232];
        *(v256_u *)&local_448[32] = v8;
        *(v256_u *)&local_448[48] = v9;
    }
    *(v256_u *)&local_dd8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e30 = local_dd8;
    *(ptr_u *)local_8e8 = local_448;
    *(uint16_u *)&local_dd8[40] = 0xffff;
    *(uint128_u *)&local_e30[8] = 0;
    *(uint64_u *)&local_e30[24] = 0x1ffffffff;
    *(uint32_u *)&local_e30[32] = 0;
    *(uint8_t *)&local_e30[36] = 0;
    v10 = *(uint128_t *)a1;
    v11 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)a1, 0xc47a0000, 0, 1, 4, 3), (uint128_t)*(uint32_u *)a1, 0, 1, 2, 4);
    v12 = (void *)sub_144febb80(local_8e8);
    local_e08 = v11;
    local_df8 = v10;
    sub_1451ae4b0(v12, &local_df8, &local_e08);
    *(ptr_u *)&local_448[376] = local_e30;
    sub_144f65500(*(uint64_u *)local_8e8, local_dd8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e30;
    *(uint64_u *)local_de8 = 0;
    *(ptr_u *)&local_de8[8] = (void *)sub_142e7acd0;
    *(uint64_u *)&local_8c0[1096] = v1;
    ((void (*)(FD_ANYARGS))sub_1451ae490)(local_8e8, local_de8, 1);
    if (!(0.0f > as_f32((uint32_t)a4))) {
        *(uint32_u *)&local_8c0[1120] = a4;
    } else {
        *(uint64_u *)&local_8c0[1112] = 0x80000000;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8e8, 0, 1, 0)   == 0) {
        if (a2 != NULL) {
            *(uint8_t *)a2 = 0;
        }
        if (a3 == NULL) {
            v13 = 0;
        } else {
            *(uint128_t *)a3 = 0;
            v13 = 0;
        }
    } else {
        if (a2 != NULL) {
            *(uint8_t *)a2 = 1;
        }
        v14 = *(ptr_u *)local_e30;
        if (a3 != NULL) {
            *(uint128_t *)a3 = *(uint128_t *)((void *)v14 + 16);
        }
        v13 = v14->f0x8_32;
    }
    sub_144e510e0(local_e30);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v15 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v15 && v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return as_f32(v13);
}
