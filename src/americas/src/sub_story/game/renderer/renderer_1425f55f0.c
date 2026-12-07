#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f55f0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/task/ai_140456ec0.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/renderer/renderer_142751240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145386ed0.h"
#include "americas/src/sub_story/game/audio/audio_1455af960.h"

void sub_1425f55f0(void)
{
    uint32_t v1;

    *(ptr_u *)&g_14765b070 = (void *)sub_1425f5690;
    *(ptr_u *)&g_14765b0e0 = (void *)sub_1425f56b0;
    *(uint32_u *)&g_14765b078 = 0;
    *(uint32_u *)&g_14765b0e8 = 0;
    *(uint16_u *)&g_14765b07c = 4101;
    *(uint8_t *)&g_14765b07a = 1;
    *(uint16_u *)&g_14765b0e8 = 1;
    *(ptr_u *)&g_14765b080 = (void *)&g_14765b0e0;
    *(uint16_u *)&g_14765b0ec = 4101;
    v1 = atomic_add32((uint64_t)&g_14765b158, 1);
    *(ptr_u *)&g_14765b168 = (void *)sub_1425f56e0;
    *(ptr_u *)&g_14765b170 = (void *)sub_1455af960;
    ((void (*)(FD_ANYARGS))sub_142751240)(__noarg);
    sub_145386ed0();
    sub_1406edae0(); return;
}

int8_t sub_1425f5690(void)
{
    struct s_1425f5690_32 *v1;

    v1 = *(ptr_u *)&g_1493f35d8;
    sub_1402b5780(v1, v1->f0x38c8_32, 0);
    return 1;
}

int8_t sub_1425f56b0(void)
{
    struct s_1425f56b0_32 *v1;

    sub_140456ee0(0);
    v1 = *(ptr_u *)&g_1493f35d8;
    sub_1402b5780(v1, v1->f0x38cc_32, 0);
    return 1;
}

struct class_146546bd0 *sub_1425f56e0(struct s_1425f56e0_0 *a1)
{
    uint8_t v1, v2, v5, v6;
    uint16_t v3, v7;
    struct class_146546bd0 *v4;

    v1 = atomic_add8((uint64_t)&a1->f0xa_8, 1);
    v2 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v2 << 3) + 8) = (void *)&g_14765b070;
    v3 = atomic_add16((uint64_t)&g_14765b078, 1);
    v4 = *(ptr_u *)&g_1498f6a00;
    v5 = atomic_add8((uint64_t)&a1->f0xa_8, 1);
    v6 = v5 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v6 << 3) + 8) = (void *)v4 + 1936;
    v7 = atomic_add16((uint64_t)&v4->f0x798_16, 1);
    return v4;
}
