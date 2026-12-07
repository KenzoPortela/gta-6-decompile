#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414db190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

int32_t sub_1414db190(struct s_1414db190_0 *a1, uint32_t a2)
{
    uint128_t local_28;
    uint128_t local_18;

    if (a2 != 0) {
        return 76;
    }
    if ((a1->f0xb4_8 & 8) != 0) {
        local_18 = *(uint128_t *)((void *)a1 + 160);
        if ((uint8_t)sub_1414db4a0(&local_18) != 0) {
            return 13;
        }
    }
    local_28 = *(uint128_t *)((void *)a1 + 160);
    if ((uint8_t)sub_1414db200(&local_28) == 0) {
        return 11;
    }
    return 76;
}

int32_t sub_1414db200(void *a1)
{
    uint8_t local_28[12];
    uint128_t local_18;

    *(uint64_u *)local_28 = 0x3fa666663f000000;
    *(uint32_u *)&local_28[8] = 0x3e800000;
    local_18 = *(uint128_t *)a1;
    return sub_1414db240(&local_18, local_28);
}

int32_t sub_1414db240(void *a1, struct s_1414db240_1 *a2)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v12;
    uint32_t v4, v16;
    uint64_t v5, v14, v15;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v13;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = v_shuffle32x4(xmm0, (uint128_t)a2->f0x0_32, -1, -1, 4, -1);
    v2 = v_fadd32x4(v1, *(uint128_u *)a1);
    v3 = v_shuffle32x4(v1, (uint128_t)a2->f0x4_32, -1, -1, 4, -1);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1405ca410(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v4 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_da0, v5);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v6 = *(v256_u *)&local_da0[1024];
        v7 = *(v256_u *)&local_da0[1101];
        v8 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
        v9 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8a0[1101] = v7;
        *(v256_u *)&local_8a0[1088] = v8;
        *(v256_u *)&local_8a0[1024] = v6;
        v10 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_428 = v9;
        v11 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_428[32] = v10;
        *(v256_u *)&local_428[64] = v11;
    }
    *(ptr_u *)local_8c8 = local_428;
    v12 = a2->f0x8_32;
    v13 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dc8 = v2;
    local_dd8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)&local_dc8[16] = v_fadd32x4(v3, v2);
    sub_1453159b0(v13, local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 0x20021c4;
    v14 = sub_1400d0610(local_8c8, 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v15 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v15 && v15 != 0) {
        sub_144d9c130(v15);
        v14 = (uint32_t)v14;
    }
    v16 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return v16;
}

int32_t sub_1414db4a0(void *a1)
{
    uint64_t rdi;
    struct s_1407e7cc0_0 *v1;
    int32_t v2;
    uint64_t v3, v4, v12;
    struct s_1414db4a0_32 *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9, v10, v11;
    uint8_t local_158[72];
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = *(ptr_u *)&g_14a9ec940;
    local_10c = 130;
    local_110 = 0;
    local_d8 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_1453e2820(v1, &local_d8, 15.0f, local_c8, 8, &local_10c, &local_110, 0);
    if (v2 > 0) {
        v3 = 1;
        v4 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = (struct s_1414db4a0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_158 + (v3 << 3) + 136) - 1780));
            v6 = (struct s_144e40a00_0 *)sub_1450bb780(v5->f0x9c_32);
            if (v6 != NULL) {
                sub_144e40a00(v6, &local_e8);
                v7 = local_e8;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (!(0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
                    local_108 = *(uint128_t *)((void *)v5 + 112);
                    sub_144dc3790(&local_108, &local_f8);
                    v10 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(*(uint128_t *)a1, local_f8)), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                    }
                }
            }
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint32_t)v2);
            v12 = v3 + 1;
            if (v3 == (uint32_t)v2) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v3 = v12;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
