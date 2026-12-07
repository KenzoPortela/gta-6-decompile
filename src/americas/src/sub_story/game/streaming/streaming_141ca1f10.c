#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/physics/physics_1416c3f40.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

void sub_141ca1f10(struct s_141ca1f10_0 *a1)
{
    uint32_t v1;
    struct s_141ca1f10_32 *v2;
    struct s_141ca1f10_33 *v3;
    struct s_14284a940_1 *v4;
    uint8_t v5;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141ca1f10_32 *)sub_144fcd1c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_141ca1f10_33 *)v2->f0x180_64;
        if (v3 != NULL) {
            v4 = (struct s_14284a940_1 *)sub_144fdec90(v3->f0x38_64);
            if (v4 == NULL) {
                a1->f0x14_8 = 0;
            } else {
                if ((uint8_t)sub_144ef4040(v4) != 0) {
                    a1->f0x14_8 = 0;
                    return;
                }
                if (a1->f0x14_8 == 1) {
                    v5 = a1->f0x15_8;
                    if ((uint8_t)sub_14284a940(a1, v4, v5 & 1, (v5 & 2) >> 1, (v5 & 4) >> 2) != 0) {
                        sub_14284ab90(a1, 1); return;
                    }
                }
            }
            sub_1416c3f40(v3, 0); return;
        }
    }
    sub_14284e9d0(a1);
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    return;
}
