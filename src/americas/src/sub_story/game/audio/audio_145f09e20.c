#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f09e20.h"
#include "americas/src/sub_story/game/physics/physics_1413b7b50.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

int32_t sub_145f09e20(uint32_t a1, struct s_145f09e20_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    if ((a2->f0x88_8 & 0x40) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 < 3) {
        return v1;
    }
    if ((uint8_t)sub_14590dcd0(a2->f0x38_64) == 0) {
        if (*(float_u *)(a2->f0x38_64 + 452) > *(float_u *)&g_149aa3954 + *(float_u *)(g_146178a70 + ((uint64_t)((a2->f0x67_8 & 2) == 0) << 2))) {
            return v1;
        }
    }
    return 0;
}
