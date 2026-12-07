#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cbf5e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/renderer/renderer_141817dd0.h"

struct s_141cbf5e0_0 *sub_141cbf5e0(struct s_141cbf5e0_0 *a1, struct s_141cbf5e0_1 *a2)
{
    uint32_t v1, v4, v8, v9, v12;
    uint64_t v2, v5, v7, v10, v13, v15;
    void *v3, *v6, *v11, *v14;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        sub_140054850(a1, v1);
        if (a2->f0x8_32 != 0) {
            v2 = 0;
            for (;;) {
                v3 = (void *)a2->f0x0_64;
                v4 = a1->f0x4_32;
                if (v4 != a1->f0x0_32) {
                    v5 = v4;
                } else {
                    sub_140054850(a1, (v4 < 2 ? 1 : v4 >> 1) + v4);
                    v5 = a1->f0x4_32;
                }
                v6 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v5 + 1;
                v7 = v2 + 1;
                *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = *(uint32_u *)(v3 + (v2 << 2));
                if (v7 >= a2->f0x8_32) break;
                v2 = v7;
            }
        }
    }
    v8 = a2->f0x18_32;
    if (a1->f0x10_32 < v8) {
        sub_140054850((void *)a1 + 16, v8);
        v9 = a2->f0x18_32;
    } else {
        v9 = v8;
    }
    if (v9 == 0) {
        return a1;
    }
    v10 = 0;
    for (;;) {
        v11 = (void *)a2->f0x10_64;
        v12 = a1->f0x14_32;
        if (v12 != a1->f0x10_32) {
            v13 = v12;
        } else {
            sub_140054850((void *)a1 + 16, (v12 < 2 ? 1 : v12 >> 1) + v12);
            v13 = a1->f0x14_32;
        }
        v14 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v13 + 1;
        v15 = v10 + 1;
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = *(uint32_u *)(v11 + (v10 << 2));
        if (v15 >= a2->f0x18_32) break;
        v10 = v15;
    }
    return a1;
}
