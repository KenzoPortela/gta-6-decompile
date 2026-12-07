#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"

void sub_145206a40(void *a1, struct s_145206a40_1 *a2, uint8_t a3)
{
    float v1;
    int32_t v2, v3;
    uint32_t v4, v7, v9;
    uint128_t v5;
    void *v6;
    struct s_145206a40_32 *v8;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = a2->f0x4_f32;
    sub_1454adb30(v1 + -300.0f, v1 + 300.0f, &local_6c, &local_70);
    v2 = local_6c;
    v3 = local_70;
    if (v2 >= v3) {
        v4 = 0xffffffff;
        *(uint32_u *)a1 = v4;
        return;
    }
    v5 = *(uint128_t *)a2;
    v6 = *(ptr_u *)&g_14a951d08;
    v7 = v2;
    for (;;) {
        v8 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3));
        local_68 = v5;
        if ((uint8_t)sub_145206b00(v8, &local_68, a3) != 0) break;
        v9 = v7 + 1;
        if ((uint32_t)v3 == v9) {
            v4 = 0xffffffff;
            *(uint32_u *)a1 = v4;
            return;
        }
        v7 = v9;
    }
    v4 = v8->f0xb8_32;
    *(uint32_u *)a1 = v4;
    return;
}
