#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142000ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int8_t sub_142000ba0(struct s_1400d0320_0 *a1, uint32_t a2)
{
    struct s_142000ba0_32 *v1;
    struct s_142000ba0_33 *v2;
    struct s_1400d0320_1 *v3;

    v1 = (struct s_142000ba0_32 *)sub_144e23bb0(a2);
    if (v1 != NULL) {
        v2 = (struct s_142000ba0_33 *)sub_140b908e0(v1->f0x170_32);
        if (v2 != NULL) {
            v3 = (struct s_1400d0320_1 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
            if (v3 != NULL) {
                sub_1400d0320(a1, v3, 0);
                return 1;
            }
        }
    }
    return 0;
}
