#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_144be29a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

void sub_144be2880(struct s_144be2880_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14052a0c0_0 *v1;
    uint32_t v2;
    struct s_144be2880_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_144be2880_32 *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e30;
    v2 = a1->f0x9c_32;
    if (a3 == 0) {
        if ((uint8_t)sub_1451e64e0(v2) == 0) {
            v3 = (struct s_144be2880_33 *)sub_140651480(v1, a1, 21, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint8_t *)v5 = a2;
                *(ptr_u *)(v5 + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_144be29a0;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v6 = (struct s_144be2880_32 *)sub_145049640(v2);
    } else {
        v6 = (struct s_144be2880_32 *)sub_145049640(v2);
        if (v6 == NULL) {
            sub_14052a0c0(v1, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v6 = (struct s_144be2880_32 *)sub_145049640(a1->f0x9c_32);
            if (v6 == NULL) {
                return;
            }
        }
    }
    v6->f0x14_32 = (v6->f0x14_32 & 0xefffffff) | ((uint32_t)a2 << 28);
    return;
}
