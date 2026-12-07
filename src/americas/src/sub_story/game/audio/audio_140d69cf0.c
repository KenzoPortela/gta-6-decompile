#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d69cf0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_143160910.h"
#include "americas/src/sub_story/game/animation/animation_1431609f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

uint64_t sub_140d69cf0(struct s_140d69cf0_0 *a1)
{
    if (a1->f0x28_32 == 0) {
        return 0;
    }
    return sub_140d69d10(a1->f0x28_64, a1->f0x30_32);
}

uint64_t sub_140d69d10(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_140073530(local_20, a1, a1 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454c57a0(local_20) != 0) {
        if ((uint32_t)sub_1431609f0(local_20, a2) == -1) {
            v1 = sub_143160910(local_20, a2);
            if (v1 != 0) {
                return v1;
            }
        }
    }
    return 0;
}
