#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc36e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459a0790.h"
#include "americas/src/sub_story/game/network/network_1459a07f0.h"

void sub_145bc36e0(struct s_145bc36e0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145bc3740(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(uint64_u *)a2;
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = v4;
    }
    return;
}

void sub_145bc3740(struct s_145bc3740_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v10;
    uint32_t v2;
    uint64_t v4, v5, v8, v9;

    if (a2 < 2) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v9 = 0;
        do {
            sub_1459a07f0(*(uint64_u *)(v3 + v9));
            v9 = v9 + 8;
        } while (v4 != v9);
    }
    v10 = (void *)a1->f0x8_64;
    if (((v10 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v10)) == 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
