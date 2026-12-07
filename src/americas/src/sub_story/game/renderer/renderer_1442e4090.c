#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4090.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/animation/animation_1420c0f90.h"

void sub_1442e4090(void *a1, struct s_1442e4090_1 *a2)
{
    struct s_1442e4090_32 *v1;

    if (a2 != NULL) {
        v1 = *(ptr_u *)a1;
        v1->f0x34_32 = a2->f0x8_32;
        if (a2->f0x20_32 == 1) {
            VCALL(&v1->f0x18_64, 0)((void *)v1 + 24, v1, *(uint32_u *)&g_149aa0608, 0); return;
        }
    }
    return;
}
