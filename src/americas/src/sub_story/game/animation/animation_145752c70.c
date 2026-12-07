#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752c70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/ZeroWeight.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145752c70(struct s_145752c70_0 *a1, struct s_145752c70_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v8;
    void *v3, *v4, *v7, *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14135dae0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
    *(uint128_u *)v4 = 0;
    v5 = a2->f0x4_32;
    v6 = a2->f0x0_32;
    if (((v6 != 0) | (v5 == 0)) != 1) {
        sub_14190d670(v4, v5);
        v7 = v4 + 8;
        memcpy(*(uint64_u *)v7, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v8 = *(uint64_u *)v7;
        *(uint64_u *)v4 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    } else {
        *(uint32_u *)v4 = v6;
        *(uint32_u *)(v4 + 4) = v5;
        a2->f0x4_32 = 0;
    }
    v9 = v4 + 8;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)v9 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    *(uint16_u *)(v4 + 24) = a2->f0x18_16;
    *(uint64_u *)(v4 + 16) = a2->f0x10_64;
    return;
}
