#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a77590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406685d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/scene/scene_1445469d0.h"
#include "americas/src/sub_story/game/physics/physics_144891970.h"
#include "americas/src/sub_story/game/physics/physics_144891d60.h"
#include "americas/src/sub_story/game/physics/physics_144891da0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_145a77590(struct s_145a77590_0 *a1, struct s_145a77590_1 *a2, uint8_t a3)
{
    struct s_145a77590_32 *v1;
    uint32_t v2, v8;
    int8_t v3;
    bool v4, v5, v6;
    void *v7;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_145a77590_32 *)sub_144eae890(a2->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    local_41 = 0;
    local_42 = 0;
    v2 = *(uint32_u *)(a1->f0x8_64 + 64);
    v3 = lshr8(13, (uint8_t)v2 & 0xf);
    v4 = v2 < 4;
    v5 = v2 == 4;
    v6 = v2 == 1;
    if (__builtin_expect(!!((uint8_t)sub_145a77690(a2, &local_41, &local_42) == 0), 1)) {
        return;
    }
    if (a1->f0x148_8 != 1) {
        if (__builtin_expect(!!((local_42 & (v4 & v3)) == 0), 0)) {
            if (((v5 | v6) & local_41) != 1) {
                return;
            }
            v7 = (void *)&g_14670ed40;
        } else {
            v7 = (void *)&g_14670ed3c;
        }
    } else if (local_41 != 0) {
        v7 = (void *)&g_14670ed38;
    } else {
        if (local_42 == 0) {
            return;
        }
        v7 = (void *)&g_14670ed38;
    }
    v8 = *(uint32_u *)v7;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (a3 == 0) {
            sub_1406685d0(a2, v8, v1->f0x9c_32);
        } else {
            sub_144891970(a2->f0x110_32, v8);
        }
    }
    return;
}

int8_t sub_145a77690(struct s_145a77690_0 *a1, void *a2, void *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_145a776d0(a1, a2, a3) != 0), 0)) {
        return 1;
    }
    return sub_145a77710(a1->f0x8_64, a2, a3);
}

int8_t sub_145a776d0(struct s_145a776d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 172) != 0), 0)) {
        *(uint8_t *)a2 = (uint8_t)sub_144891d60(a1, 7);
        v1 = sub_144891d60(a1, 13);
        v2 = (uint8_t)v1 | *(uint8_t *)a2;
        *(uint8_t *)a3 = v1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_145a77710(struct s_145a77710_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0xb0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint8_t *)a2 = (uint8_t)sub_144891da0(v1, 0xc9843c43);
        v2 = sub_144891da0(a1->f0xb0_32, 0xe4b1cf68);
        v3 = (uint8_t)v2 | *(uint8_t *)a2;
        *(uint8_t *)a3 = v2;
    } else {
        v3 = 0;
    }
    return v3;
}
