#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0b0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

int32_t sub_140a1b210(struct class_1463d2470 *a1, struct s_140a1b210_1 *a2, struct s_140a1b210_2 *a3)
{
    uint8_t v1;
    void *v2, *v7;
    struct s_144e3bae0_16 *v3;
    uint32_t v4, v5, v8, v10, v12;
    uint64_t v6, v9, v11;
    uint8_t local_b5;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[34];
    uint8_t local_70[48];

    local_b5 = 0;
    sub_144e62330(a2, 0x999fc3ad, 0, &local_b5);
    if (__builtin_expect(!!(local_b5 != 0), 1)) {
        return 0;
    }
    sub_1450c0ef0(local_70, 1);
    sub_140a1b440(sub_14505b0b0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)), (void *)a1 + 1712, local_70);
    sub_144da60a0(local_98, local_70, 26, 0x687ad00d);
    v1 = *(uint8_t *)&local_98[33];
    if (v1 == 0) {
        do {
            v2 = *(ptr_u *)&local_98[8];
            local_ac = 0;
            local_b0 = 0;
            local_b4 = 0x3f800000;
            v3 = (struct s_144e3bae0_16 *)sub_144e3bae0(v2 + 16, &local_ac, &local_b0, &local_b4);
            v4 = local_b0;
            *(uint64_u *)local_a8 = 0;
            sub_140a1b410(local_70, v4, local_a8);
            v5 = a3->f0x4_32;
            if (__builtin_expect(!!(v5 == a3->f0x0_32), 0)) {
                v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                *(uint64_u *)&local_a8[8] = v6;
                v7 = (void *)sub_144d9c140(8, (v6 << 3) + (v6 << 5));
                v8 = a3->f0x4_32;
                if (v8 != 0) {
                    memcpy(v7, a3->f0x8_64, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5));
                }
                v9 = a3->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                v10 = *(uint64_u *)&local_a8[8];
                a3->f0x8_64 = (uint64_t)v7;
                a3->f0x0_32 = v10;
                v11 = a3->f0x4_32;
            } else {
                v11 = v5;
                v7 = (void *)a3->f0x8_64;
            }
            a3->f0x4_32 = v11 + 1;
            if (v7 != NULL) {
                sub_144e3b980(v7 + (uint64_t)(uint32_t)v11 * 40, v3, local_b4, local_ac, v4, *(uint64_u *)local_a8);
            }
            sub_144db7670(local_98);
        } while (*(uint8_t *)&local_98[33] != 1);
    }
    v12 = ((uint64_t)local_70 & 0xffffffffffffff00) | (v1 ^ 1);
    sub_1451cf650(a2->f0x10_64, 0x999fc3ad, 1);
    sub_144de8280(local_70);
    return v12;
}

void sub_140a1b410(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140a1b410_32 *v1;

    v1 = (struct s_140a1b410_32 *)sub_144e28fc0(a1, a2, 28);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return;
}

void sub_140a1b440(struct s_140a1b440_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v6, v9;
    void *v4, *v5;
    uint32_t v7, v8;

    v1 = a1->f0x54_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((int64_t)v1 << 4) - 16;
    v3 = v1;
    for (;;) {
        v4 = (void *)a1->f0x58_64;
        v5 = v4 + v2;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 == 0) {
            v7 = a1->f0x54_32;
            if (v3 == v7) {
                v8 = v7;
            } else {
                *(uint128_u *)v5 = *(uint128_u *)(v4 + ((uint64_t)(v7 - 1) << 4));
                v8 = a1->f0x54_32;
            }
            a1->f0x54_32 = v8 - 1;
        } else {
            v9 = *(uint64_u *)v5;
            if (v9 == 0) {
                ((fn_t)v6)(a2, a3);
            } else {
                ((fn_t)v6)(v9, a2, a3);
            }
        }
        if (v3 > 1) {
            v2 = v2 - 16;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
