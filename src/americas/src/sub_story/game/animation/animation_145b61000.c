#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b61000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_140324330.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7160.h"

int8_t sub_145b61000(struct s_145b61000_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_38[9];

    sub_145b61080(local_38);
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] & 0xfa;
    *(uint128_u *)a1 = 0;
    a1->f0x78_32 = 0;
    a1->f0x7b_32 = 0;
    sub_141621a70(local_38, "platform:/data/gameconfig", "zmt", a1);
    v1 = a1->f0x0_64;
    *(uint64_u *)a2 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146846268, a1);
    }
    return a1->f0x78_8 != 0;
}

void sub_145b61080(struct s_145b61080_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146846268;
    return;
}
