#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d930.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300d930(struct s_14300d930_0 *a1, void *a2)
{
    uint32_t v1, v3, v8, v9;
    void *v2, *v5, *v7;
    uint64_t v4, v6, v10;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = *(uint32_u *)a2;
        v4 = 0;
        do {
            v5 = v2 + (v4 << 3);
            if (*(uint32_u *)v5 == v3) {
                *(uint64_u *)v5 = *(uint64_u *)a2;
                return;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 != a1->f0x0_32) {
        v6 = v1;
        v7 = (void *)a1->f0x8_64;
    } else {
        v8 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 3);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, a1->f0x8_64, (uint64_t)v9 << 3);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v8;
        v6 = a1->f0x4_32;
    }
    a1->f0x4_32 = v6 + 1;
    v5 = v7 + ((uint64_t)(uint32_t)v6 << 3);
    *(uint64_u *)v5 = *(uint64_u *)a2;
    return;
}
