#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bec80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/control/control_142385530.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"

void sub_1423bec80(struct s_1423bec80_0 *a1)
{
    void *v1;

    if (a1->f0xa18_64 != 0) {
        v1 = (void *)a1 + 2576;
        sub_144ec8b40();
        sub_142209460(sub_1458a6500(), 12, v1);
        *(uint128_u *)v1 = 0;
    }
    sub_1423bece0(a1);
    a1->f0xa0a_8 = 0;
    return;
}

void sub_1423bece0(struct s_1423bece0_0 *a1)
{
    VCALL(&a1->f0x310_64, 18)((void *)a1 + 784);
    VCALL(&a1->f0x448_64, 18)((void *)a1 + 1096);
    sub_14230e940((void *)a1 + 1400);
    a1->f0x70_64 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    sub_1423bed40(a1); return;
}

void sub_1423bed40(struct s_1423bed40_0 *a1)
{
    struct s_142385730_0 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_142385730_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x44_32 - 2;
    if (v2 >= 0) {
        v3 = (uint32_t)v2;
        do {
            sub_142385730(*(uint64_u *)(a1->f0x48_64 + (v3 << 3)));
            v3 = v3 - 1;
        } while (v3 != -1);
        v1 = (struct s_142385730_0 *)a1->f0x20_64;
    }
    sub_142385730(v1);
    a1->f0x20_64 = 0;
    a1->f0x44_32 = 0;
    return;
}
