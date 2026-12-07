#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b26cc0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d75e0.h"

int8_t sub_145b26cc0(void *a1, struct class_146400e18 *a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145b26d20(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(ptr_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_145b26d20(struct s_145b26d20_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146cebe80;
    return;
}
