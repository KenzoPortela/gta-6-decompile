#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3dd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_142cf3dd0(uint64_t a1, struct s_142cf3dd0_1 *a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == (uint64_t)a3 || a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a2->f0x30_8 == 3;
    }
    return v1;
}
