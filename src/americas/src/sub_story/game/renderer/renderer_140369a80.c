#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145594510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140369a80(struct s_140369a80_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    VCALL(a1, 8)(a1);
    if (a1->f0xc_32 == -1) {
        v1 = 0xffffffff;
    } else {
        sub_145594510();
        v1 = a1->f0xc_32;
    }
    sub_1450041b0(v1);
    if (a3 != 0) {
        sub_14328edd0(a1->f0x761_8, a1->f0x770_64, a2);
    }
    v2 = VCALL(a1, 1)(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2418) = v2;
    sub_14325d2a0(a2); return;
}
