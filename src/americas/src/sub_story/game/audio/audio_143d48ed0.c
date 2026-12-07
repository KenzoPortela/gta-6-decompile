#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d48ed0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_14116c150.h"

uint64_t sub_143d48ed0(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14116c150_0 *v3;

    v1 = *(uint32_u *)a1;
    v2 = (uint16_t)v1;
    if ((uint16_t)v1 < *(uint16_u *)&g_14a951d10) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + (v2 << 3));
        if (v3 != NULL) {
            return sub_14116c150(v3, v1);
        }
    }
    return v2;
}
