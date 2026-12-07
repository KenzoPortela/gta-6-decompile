#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/task/ai_142cb9e00.h"

void sub_1419118a0(struct s_1419118a0_0 *a1, struct s_1419118a0_1 *a2)
{
    struct s_1419118a0_1 *v1;
    struct s_1419118a0_32 *v2, *v3;
    uint32_t v4;

    v1 = (struct s_1419118a0_1 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    v2 = (struct s_1419118a0_32 *)a2->f0x38_64;
    if (v1 != NULL) {
        v3 = (struct s_1419118a0_32 *)v1->f0x38_64;
        if (v3 != NULL) {
            if (v3 == v2) {
                v4 = (uint32_t)sub_142cb9e00(v3, v1);
                if (v4 < a1->f0x28_32) {
                    *(float_u *)((void *)a1 + ((uint64_t)v4 << 2) + 8) = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
                }
                a1->f0x40_64 = (uint64_t)a2;
                return;
            }
        }
    } else {
        v3 = NULL;
    }
    a1->f0x40_64 = (uint64_t)a2;
    if (v2 != NULL && v2 != v3) {
        a1->f0x28_32 = v2->f0x60_32;
        sub_141911930(a1); return;
    }
    return;
}

void sub_141911930(struct s_141911930_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x28_32;
    if (v1 < 1) {
        return;
    }
    memset((void *)a1 + 8, 0, (int64_t)v1 << 2); return;
}
