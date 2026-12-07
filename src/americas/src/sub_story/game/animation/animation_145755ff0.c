#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755ff0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/animation/animation_145755f80.h"

struct s_145755ff0_0 *sub_145755ff0(struct s_145755ff0_0 *a1, struct s_145755ff0_1 *a2)
{
    void *v1, *v6, *v9, *v10;
    uint32_t v2, v3, v5;
    uint64_t v4, v7, v8;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 2;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 816) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 824) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if ((((v2 & 0xfffffff) == 2) & (v3 != 0)) == 1) {
        v4 = sub_145503b80(v3, 87);
        sub_145755f80(a1, (uint32_t)v4);
        v5 = a1->f0x0_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x10_64;
            v7 = (uint64_t)v5 * 784;
            v8 = 0;
            do {
                *(uint64_u *)(v6 + v8) = 0x8080808080808080;
                *(uint64_u *)(v6 + v8 + 8) = 0x8080808080808080;
                v8 = v8 + 784;
            } while (v7 != v8);
        }
        sub_1413900c0(a1, a2);
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x4_32 = 0;
        a1->f0x10_64 = (uint64_t)v1;
        v9 = (void *)a2 + 32;
        v10 = (void *)a2->f0x10_64;
        if (v9 == v10) {
            v9 = v10;
        } else {
            a1->f0x10_64 = (uint64_t)v10;
            a2->f0x10_64 = (uint64_t)v9;
        }
        a2->f0x0_32 = 2;
        *(uint64_u *)v9 = 0x8080808080808080;
        *(uint64_u *)(v9 + 8) = 0x8080808080808080;
        *(uint64_u *)(v9 + 784) = 0x8080808080808080;
        *(uint64_u *)(v9 + 792) = 0x8080808080808080;
    }
    return a1;
}
