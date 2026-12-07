#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/animation/animation_140e6d890.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"

void sub_1404322e0(struct s_140432310_1 *a1)
{
    sub_145269d30(a1);
    sub_140432310(*(uint64_u *)(*(uint64_u *)&g_14a9b3db0 + 2760), a1); return;
}

void sub_140432310(struct s_140432310_0 *a1, struct s_140432310_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_140432310_32 *v2;
    uint64_t v3;
    struct s_140432310_33 *v5;

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x38_64 + (v3 << 3));
        v6 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
        if (*(uint16_u *)(v5->f0x10_64 + ((uint64_t)(uint16_t)v6 << 1)) != 0xffff) {
            sub_140e6d890(v5, v6);
            v4 = a1->f0x34_32;
            v2 = *(ptr_u *)&g_14abb6918;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
