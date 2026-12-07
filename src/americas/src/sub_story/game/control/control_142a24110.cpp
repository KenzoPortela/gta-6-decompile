#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a24110.h"
#include "americas/src/sub_story/game/control/control_142a24090.h"
#include "americas/src/sub_story/game/control/control_145b6e0e0.h"

void sub_142a24110(uint64_t a1, struct class_146317400 *a2)
{
    if (a2 != NULL) {
        ((struct class_146315220 *)((struct class_146315220 *)a2))->ctor();
        a2->f0xa0_32 = 0;
        a2->vt = ((struct class_146317400_vtbl *)((void *)&g_146317400));
        a2->f0x8_64 = (uint64_t)&g_1463150b8;
        a2->f0x10_64 = (uint64_t)&g_1463150c8;
        a2->f0x18_64 = (uint64_t)&g_1463150d8;
        a2->f0x20_64 = (uint64_t)&g_1463150e8;
        a2->f0x28_64 = (uint64_t)&g_1463150f8;
        a2->f0xa8_32 = 0;
    }
    return;
}
