#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0e870.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e08c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e48e30.h"

void sub_145f0e870(uint64_t a1, struct class_14661b430 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661b430;
    }
    return;
}
