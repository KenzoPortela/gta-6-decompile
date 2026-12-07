#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be8940.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/network/network_141de0ad0.h"
#include "americas/src/sub_story/game/animation/animation_144cc7c80.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_145be8940(struct s_140b21df0_0 *a1, struct s_145be8940_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(13, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)) == 0) {
        sub_140b21df0(a1, 0, 6, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141de0ad0(a2);
        sub_140b21df0(a1, v1, 6, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbd4b8, a1, a2, &local_30, a4, 0);
            v2 = sub_144e29fc0(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}
