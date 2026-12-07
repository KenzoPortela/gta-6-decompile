#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457daff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ffe40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

struct s_1457daff0_0 *sub_1457daff0(struct s_1457daff0_0 *a1, struct s_1457daff0_1 *a2)
{
    void *v1, *v6, *v9, *v10;
    uint32_t v2, v3, v5;
    uint64_t v4, v7, v8;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        if ((v2 & 0xfffffff) == 1) {
            v4 = sub_145503b80(v3, 87);
            sub_1457db0c0(a1, (uint32_t)v4);
            v5 = a1->f0x0_32;
            if (v5 != 0) {
                v6 = (void *)a1->f0x10_64;
                v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
                v8 = 0;
                do {
                    *(uint64_u *)(v6 + v8) = 0x8080808080808080;
                    *(uint64_u *)(v6 + v8 + 8) = 0x8080808080808080;
                    v8 = v8 + 80;
                } while (v7 != v8);
            }
            sub_1418ffe40(a1, a2);
            return a1;
        }
    }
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
    a2->f0x0_32 = 1;
    *(uint64_u *)v9 = 0x8080808080808080;
    *(uint64_u *)(v9 + 8) = 0x8080808080808080;
    return a1;
}

void sub_1457db0c0(struct s_1457db0c0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1 + 32;
    v2 = (void *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = 1;
    if (a2 >= 2) {
        v3 = a2;
        v4 = sub_144d9c140(16, (v3 << 4) + (v3 << 6));
        a1->f0x10_64 = v4;
        if (v4 == 0) {
            a1->f0x10_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
