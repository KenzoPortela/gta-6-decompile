#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f27300.h"
#include "americas/src/sub_story/game/task/ai_142104a00.h"
#include "americas/src/sub_story/game/frontend/frontend_144611090.h"

void sub_145f27300(uint64_t a1, struct class_14664aa70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664aa70;
        a2->f0x10_32 = 0;
    }
    return;
}
