#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161fe40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"

uint64_t class_146283270::vf94()
{
    struct s_14161fe40_32 *v1;

    v1 = (struct s_14161fe40_32 *)sub_1404e2c40(this->f0xf4_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}
