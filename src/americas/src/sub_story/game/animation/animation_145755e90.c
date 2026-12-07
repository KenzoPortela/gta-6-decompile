#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755e90.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/animation/animation_145755f80.h"

struct s_145755e90_0 *sub_145755e90(struct s_145755e90_0 *a1, struct s_145755e90_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6, *v8, *v9, *v10, *v11;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_1410be730(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        if ((v1 & 0xfffffff) == 2) {
            v3 = sub_145503b80(v2, 87);
            sub_145755f80(a1, (uint32_t)v3);
            v4 = a1->f0x0_32;
            if (v4 != 0) {
                v5 = (uint64_t)v4 * 784;
                v6 = (void *)a1->f0x10_64;
                v7 = 0;
                do {
                    *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                    *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                    v7 = v7 + 784;
                } while (v5 != v7);
            }
            sub_1413900c0(a1, a2);
            return a1;
        }
    }
    a1->f0x0_32 = v1;
    v8 = (void *)a1 + 32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v9 = (void *)a1->f0x10_64;
    if (((v9 == NULL) | (v8 == v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x10_64 = (uint64_t)v8;
    v10 = (void *)a2 + 32;
    v11 = (void *)a2->f0x10_64;
    if (v10 == v11) {
        v10 = v11;
    } else {
        a1->f0x10_64 = (uint64_t)v11;
        a2->f0x10_64 = (uint64_t)v10;
    }
    a2->f0x0_32 = 2;
    *(uint64_u *)v10 = 0x8080808080808080;
    *(uint64_u *)(v10 + 8) = 0x8080808080808080;
    *(uint64_u *)(v10 + 784) = 0x8080808080808080;
    *(uint64_u *)(v10 + 792) = 0x8080808080808080;
    return a1;
}
