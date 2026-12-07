#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bcb0.h"

void sub_142a4bcb0(uint64_t a1, struct class_146319320 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146319320;
        *(uint64_u *)((void *)a2 + 8) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 16) = 0x3f8000003f800000;
    }
    return;
}
