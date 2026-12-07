#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cf430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1438cf430(struct s_1438cf430_0 *a1, struct s_145302dc0_1 *a2, void *a3)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != a2) {
        if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) == 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
                ((void (*)(FD_ANYARGS))sub_145302dc0)((void *)a1 + 736, a2, 0);
                a1->f0x557_8 = a1->f0x557_8 | 8;
                a1->f0x304_32 = *(uint32_u *)a3;
                a1->f0x308_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}
