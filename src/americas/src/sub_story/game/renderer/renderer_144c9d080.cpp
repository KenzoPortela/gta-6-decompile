#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d080.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/frontend/frontend_14097a0f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_14317c790.h"
#include "americas/src/sub_story/game/animation/animation_14317c8c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_14670d780::vf10(struct s_140007de0_32 *a2, void *a3)
{
    struct s_144c9d080_32 *v1;
    struct s_144d9f880_0 *v2;
    void *v3;
    struct s_144c9d080_33 *v4;
    struct s_144c9d080_34 *v5;
    uint64_t v6;
    uint8_t local_61[1];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = (struct s_144c9d080_32 *)this->vt->vf18(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 3)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd96b8))) == 0) {
        return;
    }
    if (sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80))) == 0 || v1->f0x28_16 == 0) {
        return;
    }
    v3 = (void *)this->f0x8_64;
    if (v3 != NULL) {
        v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v5 = (struct s_144c9d080_34 *)sub_144c9d1b0(sub_140e40810(((void *)(v4->f0x8_64)), v4->f0x10_16, 0xff387e65));
            if (v5 != NULL) {
                sub_140198500(v5->f0x20_64, local_60);
                sub_140073530(((struct class_14670d520 *)(local_30)), *(uint32_u *)local_60, *(uint32_u *)&local_60[4]);
                ((struct class_14670d520 *)((struct class_14670d520 *)local_60))->ctor(a2->f0x60_32, 0);
                v6 = *(uint64_u *)&local_30[8];
                *(ptr_u *)local_40 = (void *)&g_14670d520;
                *(ptr_u *)local_50 = (void *)&g_14670d520;
                *(uint64_u *)&local_40[8] = v6;
                *(uint64_u *)&local_50[8] = *(uint64_u *)&local_60[8];
                sub_14317d040(((struct s_140080e00_33 *)(v5->f0x10_64)), ((struct class_14670d520 *)(local_50)), ((struct class_14670d520 *)(local_40)), 1, ((uint64_t)(local_61)));
            }
        }
    }
    return;
}

void *sub_144c9d1b0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (((v2 == (uint64_t)&g_146dd96f0) | (v2 == 0)) == 0) {
            do {
                v2 = *(uint64_u *)v2;
            } while (v2 != 0 && v2 != (uint64_t)&g_146dd96f0);
        }
        v1 = v2 == (uint64_t)&g_146dd96f0 ? a1 : NULL;
    }
    return v1;
}
