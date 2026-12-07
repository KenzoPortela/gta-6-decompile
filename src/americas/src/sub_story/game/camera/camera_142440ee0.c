#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142440ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/weapons/weapons_141509770.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"

int32_t sub_142440ee0(struct class_1461dcec0 *a1, struct s_142440ee0_1 *a2, int32_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_141509770(a2->f0x9c_32) == 0 || *(uint64_u *)&g_14ab760c8 == (uint64_t)a2) {
        return 0;
    }
    if (a3 >= 1) {
        v1 = sub_142405270((void *)a1 + 1984, 0);
        if (a3 != 1 || (uint32_t)v1 > 1) {
            return 0;
        }
    }
    return 1;
}
