#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdca90.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/audio/audio_141dd8a40.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/scene/scene_1436cd410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c0da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

int8_t sub_145bdca90(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_30[9];
    uint8_t local_20[16];

    v1 = *(uint64_u *)&g_149e24f70;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    sub_1459f2b60(local_30);
    v2 = *(uint8_t *)&local_30[8];
    *(uint64_u *)&g_149e24f70 = *(uint64_u *)local_30;
    *(uint8_t *)&g_149e24f78 = v2;
    sub_141dd8a40(local_20);
    sub_145bdcb00(local_30);
    return sub_145bdcb40(a1);
}

void sub_145bdcb00(struct s_145bdcb00_0 *a1)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    v2 = a1->f0x1a_16;
    if (v2 != 0) {
        sub_1436cd410(a1->f0x10_64, v2); return;
    }
    return;
}

int8_t sub_145bdcb40(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145bdcba0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_149e24f70;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    return sub_141621a70(local_a8, a1, "zmt", local_90);
}

void sub_145bdcba0(struct s_145bdcba0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b7ef38;
    return;
}
