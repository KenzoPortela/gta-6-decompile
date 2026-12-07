#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fe50.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/scene/scene_141da65a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7420.h"

int8_t sub_145a9fe50(void *a1, struct class_146520a48 *a2)
{
    uint8_t local_1c8[8];
    uint8_t local_1c0[9];
    uint8_t local_1a8[127];
    uint8_t local_128;

    sub_145a9fee0(local_1c0);
    *(uint8_t *)&local_1c0[8] = *(uint8_t *)&local_1c0[8] | 1;
    *(ptr_u *)local_1a8 = a2;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint32_u *)&local_1a8[120] = 0;
    *(uint32_u *)&local_1a8[123] = 0;
    local_128 = 0;
    sub_140643cd0();
    sub_14128bb70(&local_128, 256, a1, "zmt");
    sub_141621ae0(local_1c0, local_1c8, &local_128, local_1a8);
    return *(uint8_t *)&local_1a8[120] != 0;
}

void sub_145a9fee0(struct s_145a9fee0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146be5d70;
    return;
}
