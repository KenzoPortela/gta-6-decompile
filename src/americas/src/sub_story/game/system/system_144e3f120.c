#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/physics/physics_140037ee0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/vfx/vfx_140f12600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t sub_144e3f120(struct s_144e3f120_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7;
    uint64_t v5, v12;
    void *v6, *v9, *v10;
    uint16_t v8;
    struct s_144e3f270_1 *v11;
    uint8_t local_50[20];
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14928d7bc;
    v2 = a1->f0x10_32;
    v3 = *(uint32_u *)&g_14abbef44 ^ *(uint32_u *)&g_14928d7c0;
    v4 = (v1 ^ v2) | v3;
    if (v4 == 0) {
        return v4;
    }
    v5 = sub_144e3f230(v2, v1);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v6 = (void *)a1 + 224;
    sub_140004b40(v6);
    v7 = a1->f0x10_32;
    if ((v3 | (v1 ^ v7)) == 0) {
        v5 = sub_144d9dab0(v6);
        return v5;
    }
    if ((uint8_t)sub_144e3f230(v7, v1) != 0) {
        v5 = sub_144d9dab0(v6);
        return v5;
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)&local_50[16] = 0;
    *(ptr_u *)local_50 = (void *)&g_1466630b0;
    local_38 = a1->f0x0_64;
    sub_140c140e0(&local_38, local_50);
    v8 = *(uint16_u *)&local_50[16];
    if (a1->f0x1c_32 != v8 && v8 != 0) {
        v9 = *(ptr_u *)&local_50[8];
        v10 = v9 + ((uint64_t)v8 << 3);
        do {
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) {
                sub_144e3f270(a1, v11);
                if (a1->f0x8_8 != 1) break;
            }
            v9 = v9 + 8;
        } while (v9 != v10);
    }
    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    if (*(uint16_u *)&local_50[18] != 0) {
        v12 = *(uint64_u *)&local_50[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v5 = sub_144d9dab0(v6);
    return v5;
}

int8_t sub_144e3f230(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == a2) {
        v1 = 0;
    } else {
        v2 = sub_144e3f250(a1, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_144e3f250(uint32_t a1, uint32_t a2)
{
    return (a2 - a1 < 0x7fffffff) & (a2 != a1);
}

void sub_144e3f270(struct s_144e3f270_0 *a1, struct s_144e3f270_1 *a2)
{
    uint64_t v1, v4, v5, v9, v10;
    uint32_t v2, v7;
    void *v3, *v8;
    struct s_144e3f270_32 *v6;
    struct s_144e3f270_33 *v11;

    if (a1->f0x8_8 != 1) {
        return;
    }
    v1 = sub_140037de0(a2->f0x14_32);
    if (v1 != 0) {
        v2 = a1->f0x1c_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x20_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                if (*(uint64_u *)(v3 + v5) == v1) {
                    return;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    a1->f0x8_8 = 0;
    v6 = (struct s_144e3f270_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 125);
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)&g_14927f8ec;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_14927f8f0;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v8 + v10);
        if ((uint8_t)sub_140037ee0(v6->f0x14_32, v6->f0x18_64, v11->f0x70_32) != 0) {
            sub_140037f30(v11, a1);
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    return;
}
