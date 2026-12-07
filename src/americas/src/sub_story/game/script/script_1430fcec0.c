#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fcec0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"

void sub_1430fcec0(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14a951cfc - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_1430f42b0(*(uint64_u *)(*(uint64_u *)&g_14a951d00 + (v2 << 3)));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}
