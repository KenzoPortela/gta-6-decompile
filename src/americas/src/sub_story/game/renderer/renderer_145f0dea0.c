#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0dea0.h"
#include "americas/src/sub_story/game/peds/peds_1407f32d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e48370.h"

void sub_145f0dea0(uint64_t a1, struct class_14661d530 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661d530;
    }
    return;
}
