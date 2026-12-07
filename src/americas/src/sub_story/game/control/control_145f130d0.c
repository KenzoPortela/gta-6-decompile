#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145f130d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e7090.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4cb10.h"

void sub_145f130d0(uint64_t a1, struct class_14660ca70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660ca70;
    }
    return;
}
