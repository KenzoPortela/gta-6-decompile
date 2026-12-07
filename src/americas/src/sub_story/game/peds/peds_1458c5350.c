#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_1458c5350(uint32_t a1, struct s_1458c5350_1 *a2)
{
    struct s_1458c5350_32 *v1;
    uint32_t v2, v4;
    struct s_1458c5350_33 *v3;
    int8_t v5;
    uint64_t v6;

    v1 = (struct s_1458c5350_32 *)sub_144dd7540(a1);
    if (v1 == NULL || a2->f0x30_8 != 2) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1458c5350_33 *)sub_144eb3780(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x5fc_32;
    if (v4 == -1) {
        return;
    }
    if (v4 != (uint32_t)(int8_t)v3->f0x40_8) {
        return;
    }
    v5 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v5 - 9) > 2), 0)) {
        if (v5 != 0) {
            if (v5 == 8) {
                return;
            }
            if ((uint8_t)sub_14073c470(a2->f0x20_64, v5) == 0) {
                return;
            }
        }
    }
    v6 = sub_144ec2d10(v2);
    if (v6 != 0) {
        sub_1458c53e0(v6); return;
    }
    return;
}

void sub_1458c53e0(void *a1)
{
    sub_1458c5400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2080), a1); return;
}

void sub_1458c5400(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_1458c5400_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2a8;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
