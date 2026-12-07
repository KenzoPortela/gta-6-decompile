#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72a70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/peds/peds_141d8bba0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/network/network_145ac0fd0.h"

void sub_145b72a70(void *a1)
{
    sub_145b72a80(a1); return;
}

void sub_145b72a80(void *a1)
{
    if (*(uint16_u *)&g_148008a40 != 0) {
        sub_1431ad530();
    }
    if ((uint8_t)sub_145b72ac0(a1) == 0) {
        return;
    }
    sub_141d8bba0(); return;
}

int8_t sub_145b72ac0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b72b20(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148008a30;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    return sub_141621a70(local_a8, a1, "zmt", local_90);
}

void sub_145b72b20(struct s_145b72b20_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146abbcd0;
    return;
}
