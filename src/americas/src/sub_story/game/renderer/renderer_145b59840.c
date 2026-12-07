#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b59840.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e38f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b59840(struct class_146520fd0 *a1)
{
    uint32_t v1, v3;
    int32_t v2, v4;
    uint64_t v5, v6;
    struct s_145b598c0_0 *v7;

    v1 = a1->f0x20_32;
    v2 = *(uint32_u *)&g_147651378;
    v3 = v2 + 1;
    *(uint32_u *)&g_147651378 = v3;
    *(uint32_u *)(g_147651338 + ((int64_t)v2 << 2)) = v1;
    v4 = *(uint32_u *)&g_1476514c0;
    v5 = (int64_t)v4 << 4;
    *(uint32_u *)&g_1476514c0 = v4 + 1;
    v6 = v5 + (uint64_t)g_1476513c0;
    *(uint32_u *)(g_1476513c8 + v5) = a1->f0x20_32;
    *(uint16_u *)(g_1476513cc + v5) = 257;
    v7 = (struct s_145b598c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(24, 48, (uint8_t)v3);
    if (v7 != NULL) {
        sub_145b598c0(v7, a1);
    }
    *(ptr_u *)v6 = v7;
    return;
}

struct s_145b598c0_0 *sub_145b598c0(struct s_145b598c0_0 *a1, struct class_146520fd0 *a2)
{
    a1->f0x0_32 = a2->f0x20_32;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_16 = 0;
    return a1;
}
