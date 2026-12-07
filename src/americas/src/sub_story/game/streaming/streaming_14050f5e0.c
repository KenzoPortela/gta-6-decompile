#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14050f5e0(struct s_145003f30_0 *a1, uint32_t a2)
{
    uint128_t local_18;

    sub_145003ee0(a1, a2);
    local_18 = *(uint128_t *)((void *)a1 + 1872);
    sub_14050f610(&local_18);
    return;
}

void sub_14050f610(void *a1)
{
    uint128_t v1;
    void *v2;
    uint64_t v3;
    struct s_1451d1b40_0 *v4;
    uint8_t local_48[24];

    v1 = *(uint128_t *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4792;
    sub_1451d1ac0(*(uint64_u *)v3);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v3;
    *(uint128_t *)local_48 = v_sitof32x4(v_ftosi_rtz32x4(v1));
    *(uint64_u *)&local_48[16] = 0x3f80000000000000;
    sub_1451d1b40(v4, local_48);
    return;
}
