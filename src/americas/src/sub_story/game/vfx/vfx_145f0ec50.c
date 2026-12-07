#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0ec50.h"
#include "americas/src/sub_story/game/network/network_141a6e170.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4ce0.h"

void sub_145f0ec50(uint64_t a1, struct class_1465fdb30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465fdb30;
    }
    return;
}
