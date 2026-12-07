#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e9670.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140511190.h"

int8_t sub_1408e9670(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_1408e9670_32 *v2;
    uint64_t v3;
    struct s_1408e9670_33 *v4;
    uint32_t v5;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 19) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            v3 = v2->f0x130_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1499ab2b8;
                v5 = (v3 + v1 * v2->f0x138_64 - v4->f0x0_64) / v4->f0x8_32;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
