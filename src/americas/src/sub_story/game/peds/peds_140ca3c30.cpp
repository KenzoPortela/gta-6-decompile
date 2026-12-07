#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3c30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"

struct class_14633bc60 *class_14633bc60::vf0(uint32_t a2)
{
    sub_140ca3c90(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17d48)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17d48)), this);
        }
    }
    return this;
}

void sub_140ca3c90(struct class_14633bc60 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140ca3c90_32 *v3;
    struct s_140ca3c90_33 *v4;
    uint32_t v5;

    v1 = sub_144db7870(((void *)(a1->f0x8_64)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 != 255) {
        v3 = ((struct class_1465e3e30 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            sub_140992e50(v3, 0);
            if ((uint8_t)sub_140b85020(v3->f0x70_8) == 0) {
                sub_14546e170(((struct s_140327f80_32 *)(sub_144db7870(((void *)(a1->f0x8_64))))), 10);
            }
        }
    }
    v4 = (struct s_140ca3c90_33 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    return;
}
