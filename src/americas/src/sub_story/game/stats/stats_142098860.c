#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142098860.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"

void sub_142098860(uint64_t a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    sub_14520fdf0(&g_14aad4b18, 2048, a2, shadow_2);
    return;
}
