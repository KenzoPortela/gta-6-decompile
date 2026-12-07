#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444b9190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

void *sub_1444b9190(struct s_1444b9190_0 *a1, uint64_t a2)
{
    struct s_1444b9190_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8;
    void *v4, *v9;

    v1 = (struct s_1444b9190_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v3 = v2;
        v4 = (void *)v1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(2, (uint64_t)v5 << 3);
        v6 = v1->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, v1->f0x8_64, (uint64_t)v6 << 3);
        }
        v7 = v1->f0x8_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        v1->f0x8_64 = (uint64_t)v4;
        v1->f0x0_32 = v5;
        v3 = v1->f0x4_32;
    }
    v8 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | ((uint32_t)a2 & 0x7fff);
    v1->f0x4_32 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v8 | (a2 & 0xffffffffffff0000);
    v9 = (void *)a1->f0x8_64;
    *(uint8_t *)v9 = 1;
    return v9;
}
