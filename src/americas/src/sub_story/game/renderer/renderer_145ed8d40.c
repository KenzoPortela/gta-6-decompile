#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1420111d0.h"
#include "americas/src/sub_story/game/audio/audio_1432dc9b0.h"

void sub_145ed8d40(uint64_t a1, struct class_1463e81e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e81e0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x30_64 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
    }
    return;
}
