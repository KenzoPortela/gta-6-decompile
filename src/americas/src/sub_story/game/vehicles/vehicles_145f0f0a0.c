#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dad30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e1020.h"

void sub_145f0f0a0(uint64_t a1, struct class_146619870 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619870;
    }
    return;
}
