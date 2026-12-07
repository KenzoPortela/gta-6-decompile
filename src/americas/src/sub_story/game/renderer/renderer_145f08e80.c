#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f08e80.h"
#include "americas/src/sub_story/game/audio/audio_1420c4ae0.h"
#include "americas/src/sub_story/game/physics/physics_14430ca20.h"

void sub_145f08e80(uint64_t a1, struct class_1465d4110 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465d4110;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
