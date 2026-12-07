#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b2d640.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/scene/scene_145a36960.h"

void sub_145b2d640(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b2d6a0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_1487614c8;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "meta", local_90);
    return;
}

void sub_145b2d6a0(struct s_145b2d6a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b2d950;
    return;
}
