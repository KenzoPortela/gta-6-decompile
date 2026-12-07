#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ed40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/peds/peds_143ccc710.h"
#include "americas/src/sub_story/game/audio/audio_144c3ec80.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_146708f10::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c3ed40_32 *v1;
    struct s_144c3ed40_33 *v2;

    if (a3 == 1) {
        v1 = (struct s_144c3ed40_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_144c3ed40_33 *)sub_140dcade0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_143ccc710(v2->f0x10_8); return;
            }
        }
    }
    return;
}
