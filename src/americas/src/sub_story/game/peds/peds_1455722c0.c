#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455722c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_1455722c0(struct s_1455722c0_0 *a1)
{
    uint32_t v1, v3, v6, v9;
    int32_t v2;
    uint64_t v4, v7;
    void *v5;
    int64_t v8;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = (uint64_t)(uint32_t)v2 << 4;
    v5 = (void *)a1 + v4 + 8;
    v6 = v1;
    v7 = v4 ^ 0xfffffffffffffff0;
    v8 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        if (*(uint32_u *)(v5 + 8) >= v3) {
            if (sub_144dd0bd0(*(uint32_u *)v5) != 0) goto continue_b4;
        }
        memmove(v5, v5 + 16, ((uint64_t)v6 << 4) + v7);
        v9 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v9;
        v6 = v9;
    continue_b4:
        if (v8 > 1) {
            v5 = v5 - 16;
            v7 = v7 + 16;
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    return;
}
