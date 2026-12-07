#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_144ebf770(uint32_t a1, uint8_t a2)
{
    struct s_144ebf770_32 *v1;
    struct s_144ebf770_33 *v2;
    uint32_t v3, v5;
    struct s_144ebf770_34 *v4;

    v1 = (struct s_144ebf770_32 *)sub_144fe39f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144ebf770_33 *)sub_144ebf7f0(v1->f0x88_64);
        if (v2 != NULL) {
            v3 = v2->f0xd0_32;
            if ((v3 & 0x7ff) == 576) {
                return sub_14006bc20(v2->f0x10_64, v3, a2);
            }
        }
    }
    v4 = (struct s_144ebf770_34 *)sub_144e2a2d0(a1);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x1c0_8 & 4) == 0), 1)) {
        v5 = 0;
    } else {
        v5 = 2;
    }
    return v5;
}
