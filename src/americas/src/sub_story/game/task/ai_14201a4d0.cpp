#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a4d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

void sub_14201a4d0(struct class_1463fc300 *a1)
{
    uint64_t v1;
    struct s_14201a4d0_32 *v2;
    struct s_14201a4d0_34 *v3;

    v1 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140e21fa0_33 *)(*(ptr_u *)&g_14ab5d000));
    sub_140e220c0();
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_1433e2650(((struct s_140070be0_0 *)(((char *)((void *)v2)) + 0x2960)));
    } else {
        v3 = (struct s_14201a4d0_34 *)sub_140e220e0(v2->f0x2964_32, ((void *)(v2->f0x2968_64)), ((void *)(v1)));
        if (v3 != NULL) {
            v3->f0x10_32 = 0;
        }
    }
    sub_140e220d0(); return;
}
