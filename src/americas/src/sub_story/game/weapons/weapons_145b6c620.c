#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6c620.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86c40.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/network/network_1459bc720.h"

void sub_145b6c620(void *a1)
{
    if (*(uint16_u *)&g_149e40b38 != 0) {
        return;
    }
    sub_141d86c40(*(uint64_u *)&g_149e40b30, *(uint16_u *)&g_149e40b3a);
    *(uint64_u *)&g_149e40b30 = 0;
    *(uint32_u *)&g_149e40b38 = 0;
    *(uint8_t *)&g_149e40b28 = 1;
    sub_145b6c680(a1); return;
}

void sub_145b6c680(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b6c6e0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_149e40b28;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b6c6e0(struct s_145b6c6e0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bd2c38;
    return;
}
