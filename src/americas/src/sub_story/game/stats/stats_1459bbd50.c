#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459bbd50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d9c0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7fd0.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

void sub_1459bbd50(struct s_1459bbd50_0 *a1, struct s_1459bbd50_1 *a2)
{
    void *v1, *v2, *v5;
    v256_t v3;
    uint32_t v4;
    uint64_t v6;

    if (sub_144de7c70(a2->f0x10_32) == 0) {
        v1 = (void *)a2 + 24;
        sub_145541130();
        if ((uint8_t)sub_140b7d9c0(v1, &g_14ab767a0) == 0) {
            return;
        }
    }
    v2 = (void *)a1 + 128;
    sub_144fdafd0(v2, a2);
    v3 = *(v256_u *)((void *)a2 + 40);
    *(v256_u *)((void *)a1 + 152) = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)((void *)a1 + 168) = v3;
    if (v2 != a2) {
        a1->f0xcc_32 = 0;
        v4 = a2->f0x4c_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x50_64;
            v6 = (uint64_t)v4 << 3;
            sub_141ca7fd0((void *)a1 + 200, v4);
            memcpy(a1->f0xd0_64, v5, v6);
            a1->f0xcc_32 = v4;
        }
    }
    a1->f0xf0_8 = a2->f0x70_8;
    a1->f0xb8_64 = 0;
    return;
}
