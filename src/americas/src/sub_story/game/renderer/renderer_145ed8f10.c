#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8f10.h"
#include "americas/src/sub_story/game/audio/audio_1432ddd80.h"

void sub_145ed8f10(uint64_t a1, struct class_1463e7dc0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e7dc0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
