#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de5520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"

void sub_142de5520(struct s_142de5520_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14006cfb0_0 *v1;
    struct s_142de55e0_0 *v2;

    if (a1->f0x190_32 == a2) {
        return;
    }
    a1->f0x190_32 = a2;
    VCALL(a1, 55)(a1);
    sub_141a90f20(a1, a3, 0);
    sub_141857b00(a1);
    sub_1412482a0(a1);
    v1 = (struct s_14006cfb0_0 *)VCALL(a1, 71)(a1);
    if (__builtin_expect(!!((a1->f0x190_32 | 2) != 3), 0)) {
        if (v1 != NULL && a1->f0x1a8_8 == 0) {
            sub_141857d80(a1, v1, 1); return;
        }
    } else {
        v2 = (struct s_142de55e0_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_142de55e0(v2);
        }
        if (v1 != NULL) {
            sub_141857d80(a1, v1, 0);
        }
        a1->f0x1a9_8 = 0;
    }
    return;
}

void sub_142de55e0(struct s_142de55e0_0 *a1)
{
    uint8_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0x48d_8;
    a1->f0x48d_8 = v1 | 0x10;
    v2 = a1->f0x28_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    while ((*(uint32_u *)(*(uint64_u *)(v3 + v5) + 400) | 2) == 3) {
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 0)) {
            return;
        }
    }
    a1->f0x48d_8 = v1 & 0xef;
    return;
}
