#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140651780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/scene/scene_1420768b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_140651780(struct s_140651780_0 *a1)
{
    struct s_140651780_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_140651780_33 *v4;
    uint32_t v5;

    v1 = (struct s_140651780_32 *)sub_145310cd0(a1->f0x8_64);
    sub_1420768b0(a1);
    v2 = a1->f0x28_64;
    if ((v2 >> 39) & 1) {
        sub_140d0edd0(a1, 33);
        v2 = a1->f0x28_64;
    }
    if (!((v2 >> 38) & 1)) {
        if (a1->f0x20_64 != 0) {
            sub_140d0edd0(a1, 38);
        } else if ((v1->f0xb4_32 & 0x3e) == 10) {
            sub_140d0edd0(a1, 38);
        } else {
            v3 = (void *)sub_144e3bfa0(v1);
            if (sub_144e8f430(v3, *(uint32_u *)&g_14aae383c) != 0) {
                sub_140d0edd0(a1, 38);
            }
        }
    }
    v4 = (struct s_140651780_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v1, 0);
    if (v4 != NULL) {
        v5 = v4->f0xa0_32;
        if ((v5 >> 27) & 1) {
            sub_140d0edd0(a1, 46);
        } else if ((v5 >> 25) & 1) {
            if ((uint8_t)sub_140b082a0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                sub_140d0edd0(a1, 46);
            }
        }
    }
    sub_140ae1800(a1);
    sub_140d0edd0(a1, 29);
    a1->f0x188_32 = *(uint32_u *)&g_14abbef40;
    return;
}
