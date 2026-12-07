#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143be9bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/audio/audio_141169360.h"
#include "americas/src/sub_story/game/audio/audio_1411dc040.h"
#include "americas/src/sub_story/game/task/ai_143be66b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/peds/peds_145efad60.h"

void sub_143be9bb0(struct s_143be9bb0_0 *a1, struct s_143be9bb0_1 *a2)
{
    sub_145efad60(a1, 12);
    a1->f0x1a4_32 = 0x1ffff;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    sub_143be9c00(a1, a2); return;
}

void sub_143be9c00(struct s_143be9c00_0 *a1, struct s_143be9c00_1 *a2)
{
    uint64_t v1, v3, v5;
    struct s_143be9c00_32 *v2;
    uint32_t v4;
    void *v6, *v7, *v8;
    uint128_t local_28;

    v1 = a1->f0x8_64;
    v2 = (struct s_143be9c00_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe44_8 = v2->f0xe44_8 | 1;
        sub_141154fd0(v2);
    }
    sub_145efad60(a1, 0);
    sub_145efad60(a1, 3);
    sub_145efad60(a1, 5);
    sub_145efad60(a1, 11);
    sub_145efad60(a1, 4);
    if ((a1->f0x10_8 & 0x20) == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141169360)(a1, 4)   == 0) {
            v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v4 = a2->f0x9c_32;
            local_28 = *(uint128_t *)((void *)a2 + 112);
            v5 = sub_1411dc040(a1, &local_28, v4);
            v3 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
        sub_143be69e0(a1, a2, v3);
    }
    v6 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
        v7 = (void *)sub_144e3bfa0(v6);
        if (__builtin_expect(!!(sub_144e8f430(v7, *(uint32_u *)&g_14aae383c) != 0 && *(uint64_u *)(v6 + 32) == 0), 0)) {
            sub_1457d1ec0(&g_146ddf668, 1, 393, 0xe8c323b6);
        }
    }
    if (*(uint8_t *)(v6 + 48) == 4) {
        v8 = (void *)sub_1450bb780(*(uint32_u *)(v6 + 156));
        if (v8 != NULL) {
            VCALL(v8, 59)(v8, 0, 0, 0); return;
        }
    }
    return;
}
