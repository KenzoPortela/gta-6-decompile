#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b91d30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_145b91d30(uint32_t a1, void *a2)
{
    struct s_145b91d60_0 *v1;

    v1 = (struct s_145b91d60_0 *)sub_1450da490(a1);
    if (v1 == NULL) {
        return;
    }
    sub_145b91d60(v1, a2); return;
}

void sub_145b91d60(struct s_145b91d60_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v8;
    uint64_t v2, v5;
    int32_t v3;
    uint32_t v6, v7;

    v1 = (void *)a1 + 2464;
    v2 = (uint64_t)a1->f0x99c_32 + 1;
    for (;;) {
        v3 = v2 - 2;
        if (v3 <= -1) break;
        v4 = v1 + (uint64_t)((uint32_t)v3 & 0x7fffffff) * 40;
        v5 = sub_1404e2c40(*(uint32_u *)(v4 + 4));
        v2 = v2 - 1;
        if (v5 == a2) {
            sub_140b08730(v4);
            v6 = a1->f0x99c_32;
            v7 = v6 - 1;
            if (v6 != (uint32_t)v2) {
                v8 = v1 + (uint64_t)v7 * 40;
                *(uint64_u *)(v4 + 32) = *(uint64_u *)(v8 + 32);
                *(v256_u *)v4 = *(v256_u *)v8;
            }
            a1->f0x99c_32 = v7;
            return;
        }
    }
    return;
}
