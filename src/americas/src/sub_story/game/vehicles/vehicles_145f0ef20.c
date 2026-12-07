#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0ef20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0f10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49520.h"

void sub_145f0ef20(uint64_t a1, struct class_146619cf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619cf0;
    }
    return;
}
