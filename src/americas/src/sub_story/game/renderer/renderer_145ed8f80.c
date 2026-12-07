#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8f80.h"
#include "americas/src/sub_story/game/audio/audio_1432de000.h"

void sub_145ed8f80(uint64_t a1, struct class_1463e7c40 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e7c40;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
