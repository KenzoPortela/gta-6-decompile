#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_140e4ac30(struct s_140e4ac30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140e4ac30_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(sub_140e4acd0(a1->f0x9c_32, 1) == 0), 1)) {
        v2 = (struct s_140e4ac30_32 *)sub_144de6230(a1->f0x9c_32);
        if (v2 != NULL) {
            if (__builtin_expect(!!(sub_140e4ac90(v2->f0x30_8, v2->f0x9c_32, 1) != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140e4ac90(uint8_t a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a1 == 2), 1)) {
        return sub_140e4ad80(a2, a3);
    }
    if (a1 == 3) {
        return sub_140bcf210(a2, a3);
    }
    if (a1 != 4) {
        return 0;
    }
    return sub_140e4acd0(a2, a3);
}

uint64_t sub_140e4acd0(uint32_t a1, uint8_t a2)
{
    struct s_140e4acd0_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t local_20;

    v1 = (struct s_140e4acd0_32 *)sub_144f031d0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x70_64;
        v3 = sub_144f3ea60(v2, 1, 0);
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = (void *)v1->f0x78_64;
            v3 = sub_144f3ea60(v4, 1, 0);
            if (v3 == 0) {
                v3 = sub_144f3ea60(v2, 141, 0);
                if (v3 == 0) {
                    v3 = sub_144f3ea60(v4, 141, 0);
                }
            }
        }
        if (((a2 ^ 1) | (v3 == 0)) == 0) {
            VCALL(v3, 82)(v3, &local_20);
            v3 = local_20 == 0 ? 0 : v3;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_140e4ad80(uint32_t a1, uint8_t a2)
{
    struct s_140e4ad80_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint64_t v3;
    uint32_t local_20;

    v1 = (struct s_140e4ad80_32 *)sub_144fe39f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144f3ea40_0 *)v1->f0x80_64;
        v3 = sub_144eb7510(v2, 1);
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v3 = sub_144eb7510(v2, 141);
        }
        if (((a2 ^ 1) | (v3 == 0)) == 0) {
            VCALL(v3, 82)(v3, &local_20);
            v3 = local_20 == 0 ? 0 : v3;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
