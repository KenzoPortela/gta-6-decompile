#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/audio/audio_145102de0.h"

uint64_t sub_14014ba90(void *a1, struct class_14671a240 *a2, struct s_145102de0_1 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_145102dd0) {
        return ((fn_t)v1)(a2, a3, a3);
    }
    return sub_145102dd0(a2, a3);
}
