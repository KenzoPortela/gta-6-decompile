#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f380.h"
#include "americas/src/sub_story/game/frontend/frontend_14441eb20.h"

void sub_145f14b00(uint64_t a1, struct class_146607d90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607d90;
    }
    return;
}
