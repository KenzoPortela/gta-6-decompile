#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8390.h"
#include "americas/src/sub_story/game/audio/audio_1432c6ed0.h"

void sub_145ed8390(uint64_t a1, struct class_1463e9d60 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->vt = (void *)&g_1463e9d60;
        a2->f0x20_32 = 0;
    }
    return;
}
