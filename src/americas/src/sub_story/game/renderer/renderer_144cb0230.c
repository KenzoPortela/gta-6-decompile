#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0230.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4680.h"

void sub_144cb0230(uint64_t a1, struct class_1467206e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1467206e0;
        a2->f0x8_32 = 0;
        *(uint32_u *)((void *)a2 + 16) = 0;
    }
    return;
}
