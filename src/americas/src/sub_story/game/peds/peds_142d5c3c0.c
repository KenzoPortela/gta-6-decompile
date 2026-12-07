#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5c3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142d5c3c0(uint32_t a1, uint32_t a2, struct s_142d5c3c0_2 *a3)
{
    uint32_t v1, v4, v8, v37;
    uint8_t v2, v10;
    struct s_142d5c3c0_33 *v3;
    v256_t v5, v6, v7, v9, v11, v12, v16, v17, v21, v25, v26, v27, v28, v29, v31, v35;
    int32_t v13;
    uint16_t v14;
    void *v15, *v24, *v32;
    uint64_t v18, v19, v20, v22, v23, v33, v34, v38;
    uint128_t v30;
    struct s_140e81040_0 *v36;
    uint64_t local_448;
    uint8_t local_438[196];
    uint8_t local_374[92];
    uint8_t local_318[16];
    uint32_t local_308;
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint8_t local_138[160];

    sub_1407d1e30(local_438);
    local_308 = a1;
    *(uint32_u *)&local_374[84] = a2;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_438[56] = v1;
    *(uint128_t *)local_438 = 0;
    *(uint32_u *)&local_438[176] = 2;
    sub_140438820(&local_448);
    v5 = *(v256_u *)&local_438[32];
    v6 = *(v256_u *)local_438;
    v7 = *(v256_u *)&local_438[80];
    *(uint64_u *)&local_268[64] = *(uint64_u *)&local_438[64];
    v8 = *(uint32_u *)&local_438[72];
    *(v256_u *)&local_268[32] = v5;
    v9 = *(v256_u *)&local_438[96];
    *(v256_u *)local_268 = v6;
    *(uint32_u *)&local_268[72] = v8;
    *(v256_u *)&local_268[80] = v7;
    *(v256_u *)&local_268[96] = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_268[128] = *(uint8_t *)&local_438[128];
        if (v10 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_268[128] = *(uint8_t *)&local_438[128];
    }
    v11 = *(v256_u *)&local_438[136];
    v12 = *(v256_u *)&local_438[164];
    v13 = *(uint32_u *)&local_374[16];
    *(uint32_u *)&local_268[132] = *(uint32_u *)&local_438[132];
    *(v256_u *)&local_268[136] = v11;
    *(v256_u *)&local_268[164] = v12;
    *(uint32_u *)&local_1a4[16] = v13;
    if (v13 != 0) {
        memcpy(local_1a4, local_374, (int64_t)v13 << 2);
    }
    v14 = *(uint16_u *)&local_374[28];
    *(uint64_u *)&local_1a4[20] = 0;
    *(uint32_u *)&local_1a4[28] = 0;
    if (v14 != 0) {
        *(uint16_u *)&local_1a4[28] = v14;
        *(uint16_u *)&local_1a4[30] = v14;
        v15 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v16 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v17 = v_eq32x8(v16, v16);
        v18 = (uint64_t)v14 + 0x3fffffffffffffff;
        v19 = v18 & 0x3fffffffffffffff;
        v20 = v19 - ((uint32_t)v18 & 7) + 8;
        v21 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = 0;
        do {
            v24 = v15 + v22;
            v22 = v22 + 32;
            v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)((uint64_t)v24 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 8), (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)((uint64_t)v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v17);
            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
            v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v17);
            v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
            v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v15,   v23,   0,   trunc128_256(v31),   0,   extract128_256(v31, 128));
            v23 = v23 + 8;
        } while (v20 != v23);
        v32 = *(ptr_u *)&local_374[20];
        v33 = (uint32_t)v14 << 2;
        *(ptr_u *)&local_1a4[20] = v15;
        v34 = 0;
        do {
            *(uint32_u *)(v15 + v34) = *(uint32_u *)(v32 + v34);
            v34 = v34 + 4;
        } while (v33 != v34);
    }
    v35 = *(v256_u *)&local_374[36];
    *(v256_u *)&local_1a4[60] = *(v256_u *)&local_374[60];
    *(v256_u *)&local_1a4[36] = v35;
    if (*(int8_t *)&local_318[15] < 0) {
        local_148 = *(uint128_t *)local_318;
    } else {
        sub_1401bd1f0(&local_148, *(uint64_u *)local_318, *(uint16_u *)&local_318[8]);
    }
    memcpy(local_138, &local_308, 157);
    sub_142437ec0(&local_448, &g_14a9fbfa0, local_268, 0);
    v36 = (struct s_140e81040_0 *)sub_1451dc190(local_448);
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v37 = (uint32_t)sub_140e81040(v36) - 75 < 5;
    }
    sub_14068ade0(&local_448);
    sub_1403c9020(local_318);
    if (*(uint16_u *)&local_374[30] != 0) {
        v38 = *(uint64_u *)&local_374[20];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    return v37;
}
