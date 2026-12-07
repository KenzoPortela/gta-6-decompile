#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd4010.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fd4010_0 *sub_141fd4010(struct s_141fd4010_0 *a1, struct s_141fd4010_1 *a2)
{
    uint64_t v1, v8, v9;
    uint32_t v2, v3, v4, v6;
    void *v5, *v7, *v10;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_1418d8b20(a1, v2);
        v4 = a2->f0x4_32;
        v5 = (void *)a1->f0x8_64;
        if (v4 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)a2->f0x8_64;
            v8 = (uint64_t)v4 << 2;
            v9 = 0;
            do {
                v10 = v5 + v9;
                if (v10 != NULL) {
                    *(uint32_u *)v10 = *(uint32_u *)(v7 + v9);
                }
                v9 = v9 + 4;
            } while (v8 != v9);
            v6 = a2->f0x4_32;
            v5 = (void *)a1->f0x8_64;
        }
        a1->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v6;
        a2->f0x4_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
