#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454272d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_1454272d0(struct s_1454272d0_0 *a1)
{
    uint64_t rsi;
    struct s_1454272d0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v8, v10;
    struct s_1450bb7f0_0 *v5;
    struct s_1454272d0_34 *v6;
    struct s_1454272d0_35 *v7;
    struct s_1454272d0_36 *v9;

    v1 = (struct s_1454272d0_32 *)a1->f0x40_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x48_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return v2;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return v2;
    }
    v6 = (struct s_1454272d0_34 *)sub_144f8c2c0(v5);
    if ((((void *)v6 == v1) | (v6 == NULL)) != 0) {
        return v2;
    }
    v7 = (struct s_1454272d0_35 *)v6->f0x20_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x60_64;
    }
    v9 = (struct s_1454272d0_36 *)v1->f0x20_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x60_64;
    }
    if (v8 != v10) {
        v2 = 0;
    } else {
        sub_140947d60(a1, v6, 0);
    }
    return v2;
}
