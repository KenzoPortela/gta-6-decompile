#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cd4d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/animation/animation_141c7e5c0.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/system/system_141c7e9e0.h"
#include "americas/src/sub_story/game/system/system_141c7ec80.h"
#include "americas/src/sub_story/game/audio/audio_144380ac0.h"
#include "americas/src/sub_story/game/audio/audio_144380e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145077c60.h"

void sub_144cd4d70(struct s_141c7e730_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25;
    uint32_t v7, v27;
    uint64_t v8, v9;
    struct s_144cd4d70_32 *v26;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[88];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[20];

    local_13c = a3;
    sub_140173450(local_110, 0x13187d06);
    sub_140173500(local_110, 0.0f);
    sub_140173510(local_110, 0.0f);
    sub_140173520(local_110, 3);
    sub_140173570(local_110, 0);
    sub_140513990(local_110, 1.0f);
    sub_140d5ce30(local_110, 0xd8036daa);
    sub_140a2c340(local_110, 0xb277b257);
    local_88 = 0;
    sub_141c7e5c0(&local_120, a2, &local_88);
    sub_145077c60(local_70);
    *(uint64_u *)local_70 = 0x100000001;
    *(uint32_u *)&local_70[8] = a4;
    *(uint64_u *)&local_70[12] = 0xe07f9912d8036daa;
    local_98 = 0;
    sub_141c7e9e0(&local_128, a2, 0x275822c4, &local_98);
    local_a8 = u128(0x3f80000000000000, 0x0);
    sub_144380ac0(&local_130, 0x275822c4, &local_a8);
    sub_144380e80(&local_138, 0x275822c4);
    local_b8 = 0;
    sub_141c7ec80(&local_118, &local_128, &local_130, &local_138, &local_b8);
    sub_141c7e730(a1, local_110, &local_120, local_13c, &local_118, local_70);
    v1 = (void *)local_118;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)local_138;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)local_130;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)local_128;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)local_120;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = *(ptr_u *)&local_110[80];
    v7 = *(uint32_u *)&local_110[72];
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
        v9 = 0;
        do {
            v10 = v6 + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v10 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v10 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v10 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v10 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v10 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v10 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v10 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v10 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v10 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v10 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v10 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v10 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v10 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v10 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v10 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 80;
        } while (v8 != v9);
        v6 = *(ptr_u *)&local_110[80];
    }
    *(uint32_u *)&local_110[76] = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_110[72] = 0;
    *(uint64_u *)&local_110[80] = 0;
    v26 = *(ptr_u *)local_110;
    if (v26 != NULL) {
        v27 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v26, 0)(v26, 1);
        }
    }
    return;
}
