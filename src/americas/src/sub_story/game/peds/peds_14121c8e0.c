#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/peds/peds_14121c9b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

void sub_14121c8e0(struct s_14121c8e0_0 *a1)
{
    struct s_14121c8e0_32 *v1;
    struct s_14121c9b0_2 *v2;
    struct s_14121c8e0_34 *v3;
    struct s_14121c8e0_35 *v4;

    v1 = (struct s_14121c8e0_32 *)sub_144ef6110(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    if ((*(uint8_t *)(sub_144ef6100(v1) + 10) & 0x20) == 0) {
        a1->f0x15d3_8 = a1->f0x15d3_8 | 2;
    }
    v2 = (struct s_14121c9b0_2 *)sub_14121c970(v1->f0x128_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_14121c8e0_34 *)a1->f0x1ba0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_14121c8e0_35 *)a1->f0x1be8_64;
        if (v4 != NULL && v3->f0x14_32 == v4->f0xc0_32) {
            return;
        }
    }
    sub_14121c9b0((void *)a1 + 7024, 0, v2); return;
}

uint64_t sub_14121c970(uint32_t a1)
{
    struct s_14121c970_32 *v1;
    struct s_14121c970_33 *v2;

    v1 = (struct s_14121c970_32 *)sub_14511b7d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14121c970_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 120);
        if (v2 != NULL) {
            return sub_144f1f810(v2->f0x50_32);
        }
    }
    return 0;
}
