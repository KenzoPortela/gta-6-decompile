#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140735d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_140735d20(struct class_1463fc300 *a1)
{
    struct s_140735d20_32 *v1;
    uint32_t v2;
    struct s_140735d20_33 *v3;

    v1 = (struct s_140735d20_32 *)a1->f0x10_64;
    if ((a1->f0x599_8 & 1) == 0) {
        v2 = a1->f0xd0_32;
        if ((int32_t)(v2 << 7) <= 201326591) {
            if ((uint8_t)sub_140e23980(v1, v2) == 0) {
                return;
            }
        }
    }
    if (a1->f0x68_32 >= 2 && a1->f0x28_64 != 0) {
        return;
    }
    v3 = (struct s_140735d20_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_140735d90(v3);
    v3->f0x16d_8 = v3->f0x16d_8 | 0x10;
    return;
}
