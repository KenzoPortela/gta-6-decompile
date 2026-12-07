#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0efc0.h"
#include "americas/src/sub_story/game/peds/peds_140a1c170.h"
#include "americas/src/sub_story/game/frontend/frontend_145e496f0.h"

void sub_145f0efc0(uint64_t a1, struct class_146619b10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619b10;
    }
    return;
}
