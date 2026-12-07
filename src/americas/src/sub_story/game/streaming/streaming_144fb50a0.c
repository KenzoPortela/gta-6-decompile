#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb50a0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/audio/audio_141fb8190.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_144fb50a0(struct s_144fb50a0_0 *a1)
{
    sub_144fb50d0((void *)a1 + 3672);
    a1->f0x1410_32 = 0;
    sub_144fb5100(a1); return;
}

void sub_144fb50d0(struct s_144fb50d0_0 *a1)
{
    a1->f0x0_64 = a1->f0x0_64 & *(uint64_u *)&g_14760e7e0;
    a1->f0x8_64 = a1->f0x8_64 & *(uint64_u *)&g_14760e7e8;
    a1->f0x10_64 = a1->f0x10_64 & *(uint64_u *)&g_14760e7f0;
    return;
}

void sub_144fb5100(struct s_144fb5100_0 *a1)
{
    struct s_144fb5100_32 *v1;
    uint32_t v2, v6, v10, v11;
    int32_t v3;
    void *v4, *v5;
    int64_t v7;
    uint8_t v8;
    uint64_t v9;

    v1 = (struct s_144fb5100_32 *)sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x234_32;
    v3 = v2 - 1;
    if (v3 <= -1) {
        return;
    }
    v4 = (void *)v1 + 568;
    v5 = (void *)v1 + ((uint64_t)(uint32_t)v3 << 4) + 568;
    v6 = v2;
    v7 = (uint64_t)(uint32_t)v3 + 1;
    v8 = 0;
    for (;;) {
        v9 = sub_144fd53c0();
        if ((uint8_t)sub_144db7780(*(uint32_u *)(v5 + 4) + *(uint32_u *)(v5 + 8), (uint32_t)v9) == 0) goto continue_b8;
        v8 = (uint8_t)sub_1411641e0(a1, *(uint32_u *)v5);
        v10 = v1->f0x234_32;
        if (v6 == v10) {
            v11 = v6;
        } else {
            *(uint128_u *)v5 = *(uint128_u *)(v4 + ((uint64_t)(v10 - 1) << 4));
            v11 = v1->f0x234_32;
        }
        v1->f0x234_32 = v11 - 1;
    continue_b8:
        if (v7 > 1) {
            v5 = v5 - 16;
            v6 = v6 - 1;
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    if ((v8 & 1) != 0) {
        sub_141fb8190(a1->f0x8_64); return;
    }
    return;
}
