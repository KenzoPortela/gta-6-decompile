#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ed6a10.h"
#include "americas/src/sub_story/game/camera/camera_14049ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

void sub_145ed6a10(struct s_145ed6a10_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v5;
    float v2, v11;
    uint8_t v6, v7, v8, v9;
    bool v10;

    if (a1->f0x2_8 == 1) {
        v1 = a1->f0xc_32;
        *(uint32_u *)&g_1498c1440 = v1;
        rax = v1;
    }
    v2 = a1->f0x8_f32;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        *(float_u *)&g_1498c143c = v2;
        *(float_u *)&g_1498c1438 = v2;
        v3 = as_u32(v2);
        v4 = 0;
        v5 = 0;
        v6 = (*(uint8_t *)&g_1498c1444 & 0xfc) | 2;
    } else {
        v7 = (*(uint8_t *)&g_1498c1444 & 0xfb) | (a1->f0x0_8 << 2);
        *(uint8_t *)&g_1498c1444 = v7;
        v8 = (v7 & 0xfd) | (a1->f0x1_8 << 1);
        *(uint8_t *)&g_1498c1444 = v8;
        v9 = a1->f0x0_8;
        v10 = v9 == 0;
        if (v9 != 0) {
            v3 = 0;
        } else {
            v3 = 0x3f800000;
        }
        v11 = a1->f0x4_f32;
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 == 0.0f), u128(0x4270000042700000, 0x4270000042700000), insert128(0x447a0000, as_u32(1000.0f / v11), 0, 32));
        if (!v10) {
            v4 = v4 ^ 0x80000000;
        }
        v5 = a1->f0x10_32;
        v6 = v8 | 1;
    }
    *(uint32_u *)&g_1498c1424 = v3;
    *(uint32_u *)&g_1498c1428 = v4;
    *(uint32_u *)&g_1498c1434 = v5;
    *(uint8_t *)&g_1498c1444 = v6;
    return;
}
