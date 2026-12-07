#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b570e0.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/renderer/renderer_142079020.h"

void sub_143b570e0(uint64_t a1, struct class_14652d3e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652d3e0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
