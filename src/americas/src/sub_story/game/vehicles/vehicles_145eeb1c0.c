#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eeb1c0.h"
#include "americas/src/sub_story/game/system/system_1420451c0.h"
#include "americas/src/sub_story/game/audio/audio_143712390.h"

void sub_145eeb1c0(uint64_t a1, struct class_1464fb9f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464fb9f0;
        a2->f0x1c_32 = 0;
    }
    return;
}
