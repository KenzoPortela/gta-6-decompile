#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5f460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459fbc20.h"
#include "americas/src/sub_story/game/animation/animation_145bac980.h"

void sub_145b5f460(void *a1)
{
    sub_145b5f470(a1); return;
}

void sub_145b5f470(void *a1)
{
    void *v1;
    uint64_t v2, v3;

    sub_145bac990();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4176;
        v3 = *(uint64_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4176;
        v3 = *(uint64_u *)v2;
    }
    *(uint64_u *)v2 = 0x100000;
    sub_145b5f530(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v3;
    return;
}

void sub_145b5f530(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b5f590(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148fdfac0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b5f590(struct s_145b5f590_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bad2e0;
    return;
}
