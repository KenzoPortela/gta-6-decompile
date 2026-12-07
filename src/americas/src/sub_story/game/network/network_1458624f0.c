#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458624f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f210.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/physics/physics_14211f370.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/script/script_144862a20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a37d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1458624f0(uint32_t a1, void *a2)
{
    *(uint64_u *)&g_14aad3cf0 = sub_141ade3c0();
    sub_145862540(a1 < 100 ? (uint64_t)a1 * 160 + (uint64_t)g_14aa4e820 : (uint64_t)&g_14aa4d570, *(uint64_u *)a2 + 8); return;
}

void sub_145862540(struct s_145862540_0 *a1, struct s_145862620_1 *a2)
{
    struct s_145862540_32 *v1;
    uint32_t local_1c;

    a1->f0x89_8 = (uint8_t)sub_1458625c0(a1) ^ 1;
    a1->f0x8a_8 = 0;
    sub_145862620((void *)a1 + 64, a2);
    a1->f0x90_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_145862540_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x30_8 == 4) {
            if ((uint8_t)sub_1451a37d0(v1->f0x9c_32) == 0) {
                sub_14211f370(*(uint64_u *)&g_14ab56e30, &local_1c, v1);
                a1->f0x30_32 = local_1c;
            }
        }
    }
    return;
}

int8_t sub_1458625c0(struct s_1458625c0_0 *a1)
{
    void *v1;
    struct s_1458625c0_32 *v2;
    uint8_t v3;
    struct s_1458625c0_33 *v4;

    if (__builtin_expect(!!(a1->f0x8c_8 == 1), 0)) {
        return sub_14485d210(a1->f0x94_32);
    }
    v1 = (void *)a1 + 40;
    v2 = (struct s_1458625c0_32 *)sub_144da31b0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0xfe_8 & 3) == 2) {
            v3 = 1;
        } else {
            v4 = (struct s_1458625c0_33 *)sub_144da31b0(v1);
            v3 = (v4->f0xf7_8 & 4) >> 2;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

struct s_145862620_0 *sub_145862620(struct s_145862620_0 *a1, struct s_145862620_1 *a2)
{
    uint64_t v1, v2;
    struct s_145302dc0_1 *v3;
    uint8_t local_20[16];

    a1->f0x0_32 = a2->f0x3c_32;
    v1 = a2->f0x4_64;
    a1->f0x4_32 = a2->f0x0_32;
    v2 = a2->f0xc_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (struct s_145302dc0_1 *)sub_140350170(local_20);
    } else {
        v3 = NULL;
    }
    sub_145302dc0((void *)a1 + 8, v3);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x21_8 = a2->f0x38_8;
    a1->f0x22_8 = a2->f0x30_8;
    a1->f0x24_32 = a2->f0x34_32;
    a1->f0x28_8 = a2->f0x40_8;
    return a1;
}
