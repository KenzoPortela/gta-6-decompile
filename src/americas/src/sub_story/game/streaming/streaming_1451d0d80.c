#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1451d0d80(struct s_1451d0d80_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 4), 1)) {
        return 0;
    }
    return sub_1451d0dd0(sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0), a2);
}

uint64_t sub_1451d0dd0(struct s_1451d0dd0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v1 = a1->f0x3c_32;
    } else {
        v1 = a1->f0x44_32;
    }
    if ((uint32_t)v1 != 0) {
        return sub_140081790(v1);
    }
    return 0;
}
