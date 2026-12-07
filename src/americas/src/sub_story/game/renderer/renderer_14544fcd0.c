#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14544fcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14544fcd0_0 *sub_14544fcd0(struct s_14544fcd0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_14544fcd0_33 *v2;
    void *v4;

    v1 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v1;
    v2 = (struct s_14544fcd0_33 *)a1->f0x0_64;
    v3 = v1;
    for (;;) {
        if (v3 >= v2->f0x4_32) break;
        v4 = (void *)v2 + (uint64_t)v3 * 304;
        if ((*(uint32_u *)(v4 + 16) & a1->f0x8_32) == 0) goto continue_b4;
        if ((a1->f0xc_8 & *(uint8_t *)(v4 + 20)) == 0) goto continue_b4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((*(uint32_u *)(v4 + 24) & a1->f0x10_32) != 0) break;
        v3 = a1->f0x14_32;
        v2 = (struct s_14544fcd0_33 *)a1->f0x0_64;
    continue_b4:
        v5 = v3 + 1;
        a1->f0x14_32 = v5;
        v3 = v5;
    }
    return a1;
}
