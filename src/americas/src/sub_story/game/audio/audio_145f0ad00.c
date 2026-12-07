#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0ad00.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cd70.h"
#include "americas/src/sub_story/game/audio/audio_145e12700.h"

void sub_145f0ad00(uint64_t a1, struct class_1465ef3e0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465ef3e0;
    }
    return;
}
