#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9e3a0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"

int32_t sub_144f9e3a0(void *a1, uint8_t a2, struct s_144e2a530_0 *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 3072;
    v2 = sub_144f53320(v1, a2);
    if ((uint32_t)v2 == -1) {
        v2 = sub_144f53320(v1, 0);
    }
    return sub_144e2a530(a3, a4, (uint32_t)v2);
}
