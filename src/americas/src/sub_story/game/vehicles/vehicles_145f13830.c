#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13830.h"
#include "americas/src/sub_story/game/script/script_141abf1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e4d630.h"

void sub_145f13830(uint64_t a1, struct class_14660b270 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660b270;
    }
    return;
}
