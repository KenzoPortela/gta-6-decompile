#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457510e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14131db20.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1457510e0(void *a1, uint64_t a2)
{
    sub_1457510f0(a1, a1 + 4, a2, 1); return;
}

void sub_1457510f0(void *a1, void *a2, uint64_t a3, uint8_t a4)
{
    struct s_1457510f0_35 *v1;
    uint32_t v2;

    sub_14131dc10(a1);
    *(uint32_u *)a2 = 0;
    if (a3 == 0) {
        return;
    }
    sub_14131db20(a1, a3, a4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    *(uint32_u *)a2 = v2;
    return;
}
