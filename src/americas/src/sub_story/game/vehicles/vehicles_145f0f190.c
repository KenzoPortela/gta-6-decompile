#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f190.h"
#include "americas/src/sub_story/game/audio/audio_140769530.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f7830.h"

void sub_145f0f190(uint64_t a1, struct class_146619510 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619510;
    }
    return;
}
