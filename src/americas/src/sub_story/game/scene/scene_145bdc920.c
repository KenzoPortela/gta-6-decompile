#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdc920.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/audio/audio_141dd86d0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bdc920(void)
{
    struct s_145bdc920_32 *v1;

    sub_141b37510(95, &g_147c2e9a0, 3);
    sub_141b37510(96, &g_147c2e9a0, 3);
    sub_141b37510(97, &g_147c2e9a0, 3);
    sub_141b37510(98, &g_147c2e9a0, 3);
    sub_141b37510(99, &g_147c2e9a0, 3);
    sub_141b37510(100, &g_147c2e9a0, 3);
    sub_141b37510(101, &g_147c2e9a0, 3);
    v1 = (struct s_145bdc920_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(240, 160);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint128_u *)((void *)v1 + 28) = 0;
        v1->f0x30_8 = 1;
        v1->f0x70_64 = 0;
        v1->f0x78_32 = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
        *(uint128_u *)((void *)v1 + 84) = 0;
        v1->f0x68_8 = 1;
        v1->f0xa8_64 = 0;
        v1->f0xb0_32 = 0;
        *(uint128_u *)((void *)v1 + 128) = 0;
        *(uint128_u *)((void *)v1 + 140) = 0;
        v1->f0xa0_8 = 1;
        v1->f0xe0_64 = 0;
        v1->f0xe8_32 = 0;
        *(uint128_u *)((void *)v1 + 196) = 0;
        *(uint128_u *)((void *)v1 + 184) = 0;
        v1->f0xd8_8 = 1;
    }
    *(ptr_u *)&g_14a9ec8e0 = v1;
    sub_141dd86d0(v1, 0);
    sub_141dd86d0(*(uint64_u *)&g_14a9ec8e0, 1);
    sub_141dd86d0(*(uint64_u *)&g_14a9ec8e0, 2);
    sub_141dd86d0(*(uint64_u *)&g_14a9ec8e0, 3); return;
}
