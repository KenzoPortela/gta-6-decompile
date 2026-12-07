#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12080.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/camera/camera_1433d5bd0.h"
#include "americas/src/sub_story/game/animation/animation_1433f4b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7590.h"

void sub_145a12080(void *a1)
{
    sub_145a12090(a1); return;
}

void sub_145a12090(void *a1)
{
    if (*(uint32_u *)&g_14875e9a4 != 0) {
        sub_1433f4b20();
    }
    sub_145a120c0(a1); return;
}

void sub_145a120c0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145a12120(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14875e9a0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145a12120(struct s_145a12120_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b23ac8;
    return;
}
