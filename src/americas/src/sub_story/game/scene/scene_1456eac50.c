#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456eac50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1456eac50(struct s_1456eac50_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v7;
    uint64_t v5, v6;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x8_64, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        }
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v6 = a1->f0x4_32;
    } else {
        v6 = v1;
        v3 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v6 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v6 * 12;
    if (v3 != NULL) {
        *(uint64_u *)v7 = 0xffffffffffffffff;
        *(uint32_u *)(v7 + 8) = 0;
    }
    return v7;
}
