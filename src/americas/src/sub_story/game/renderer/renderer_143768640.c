#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143768640.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_143768640(struct s_143768640_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v9;
    struct s_143768640_32 *v6;
    struct s_143768640_33 *v7;
    uint8_t v8;

    v1 = a1->f0x1ac_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v1;
    }
    if ((uint8_t)sub_144ead9f0(a1->f0x264_32) == 0) {
        return 2;
    }
    v2 = a1->f0x1a8_32;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        v3 = a1->f0x22c_32;
        if (v3 == 0) {
            v4 = a1->f0x1c8_32;
            if (v4 == 0) {
                return 1;
            }
            return (uint32_t)(v4 - 3 < 2) + 2;
        }
        v5 = *(uint32_u *)&g_14a9e88f8;
        if (v5 == 0) {
            v4 = a1->f0x1c8_32;
            if (v4 == 0) {
                return 1;
            }
            return (uint32_t)(v4 - 3 < 2) + 2;
        }
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v3 % v5) << 3));
        for (;;) {
            if (v6 == NULL) break;
            if (v6->f0x0_32 != v3) goto continue_1437686bc;
            v7 = (struct s_143768640_33 *)v6->f0x8_64;
            if (v7 == NULL) break;
            v8 = v7->f0xc_8;
            if (v8 == 2) {
                return 3;
            }
            if (v8 != 3) break;
            return 1;
        continue_1437686bc:
            v6 = (struct s_143768640_32 *)v6->f0x10_64;
        }
    } else {
        if (__builtin_expect(!!(v2 == 1), 0)) {
            return v2;
        }
        if (v2 == 0) {
            return 3;
        }
    }
    v4 = a1->f0x1c8_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v9 = 1;
    } else {
        v9 = (uint32_t)(v4 - 3 < 2) + 2;
    }
    return v9;
}
