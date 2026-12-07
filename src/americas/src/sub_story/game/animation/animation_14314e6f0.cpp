#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314e6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"

int8_t class_14671a4f0::vf2()
{
    struct s_14314e6f0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_144ecebe0(v1->f0x9c_32) != 0) {
            v2 = this->f0x10_8;
            v3 = sub_140b79480(0);
            return v2 == (uint8_t)v3;
        }
    }
    return 0;
}
