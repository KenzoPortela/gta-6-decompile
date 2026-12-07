#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ae4760.h"
#include "americas/src/sub_story/game/audio/audio_142a20fe0.h"

void sub_142ae4760(uint64_t a1, struct class_14632cae0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632cae0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
    }
    return;
}
