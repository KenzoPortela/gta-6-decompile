#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a110.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202e480(void)
{
    void *v1;
    struct s_1452159b0_3 *v2;
    uint64_t v3;
    struct s_14202e480_33 *v4;
    uint64_t local_18;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v1 + 2460) = 16;
    v2 = (struct s_1452159b0_3 *)sub_1452159a0();
    v3 = *(uint64_u *)&g_149188b60;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_18 = v3;
    sub_1452159b0(v4->f0x12a8_64, v3 != 0, &local_18, v2, 0, 0);
    return;
}
