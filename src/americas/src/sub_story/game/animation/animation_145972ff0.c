#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145972ff0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145972ff0(struct s_145972ff0_0 *a1, struct s_145972ff0_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v8;
    uint64_t v6, v7, v9;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1418d8b20(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = v5 + v7;
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(v4 + v7);
                }
                v7 = v7 + 4;
            } while (v6 != v7);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
