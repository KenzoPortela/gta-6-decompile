#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f26940.h"
#include "americas/src/sub_story/game/renderer/renderer_14460dd60.h"

void sub_145f26940(uint64_t a1, struct class_14664c090 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664c090;
    }
    return;
}
