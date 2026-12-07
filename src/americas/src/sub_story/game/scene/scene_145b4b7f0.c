#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4b7f0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145b4b7f0_0 *sub_145b4b7f0(struct s_145b4b7f0_0 *a1, struct s_145b4b850_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 32;
    v2 = (void *)a1->f0x10_64;
    if (v1 != v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = 300;
    sub_145b4b850(a1, a2);
    return a1;
}

void sub_145b4b850(struct s_145b4b850_0 *a1, struct s_145b4b850_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 > 300) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_143111d80(a1, (uint32_t)(v1 >> 32));
        v2 = a2->f0x4_32;
        memcpy(a1->f0x10_64, a2->f0x10_64, (v2 << 4) + (v2 << 5));
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v4 = (void *)a1 + 32;
    v5 = (void *)a1->f0x10_64;
    if (v4 != v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x10_64 = (uint64_t)v4;
    v6 = (void *)a2 + 32;
    v7 = (void *)a2->f0x10_64;
    if (v6 != v7) {
        a1->f0x10_64 = (uint64_t)v7;
        a2->f0x10_64 = (uint64_t)v6;
    }
    a2->f0x0_32 = 300;
    return;
}
