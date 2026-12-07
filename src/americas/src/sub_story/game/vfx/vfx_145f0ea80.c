#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0ea80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f3f30.h"

void sub_145f0ea80(uint64_t a1, struct class_14661ae90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661ae90;
        a2->f0x14_32 = 0;
    }
    return;
}
