#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f0fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e27f0.h"

void sub_145f0fe10(uint64_t a1, struct class_146616650 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616650;
    }
    return;
}
