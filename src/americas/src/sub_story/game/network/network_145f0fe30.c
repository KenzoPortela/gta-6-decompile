#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f0fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e4a410.h"

void sub_145f0fe30(uint64_t a1, struct class_1466165f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466165f0;
    }
    return;
}
