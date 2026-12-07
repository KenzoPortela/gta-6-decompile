#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f26c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14460e8a0.h"

void sub_145f26c40(uint64_t a1, struct class_14664b970 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664b970;
        a2->f0x10_64 = 0;
    }
    return;
}
