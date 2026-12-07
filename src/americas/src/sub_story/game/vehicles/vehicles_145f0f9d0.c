#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f9d0.h"
#include "americas/src/sub_story/game/task/ai_1443fbc10.h"

void sub_145f0f9d0(uint64_t a1, struct class_146617c70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146617c70;
    }
    return;
}
