#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc3860.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142bc3860(uint64_t a1, uint32_t a2, struct s_142bc3860_2 *a3)
{
    struct s_142bc3860_32 *v1;
    uint64_t v2, v5, v6, v7;
    void *v3, *v10;
    int32_t v4, v8, v9;

    v1 = (struct s_142bc3860_32 *)a3->f0x8_64;
    v2 = a2;
    v3 = (void *)v1->f0x8_64;
    v4 = v1->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(v3 + v6) == a2) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    if (v4 != v1->f0x0_32) {
        v7 = v4;
    } else {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v8 < 33) {
            v9 = v4;
            v10 = (void *)v1 + 16;
        } else {
            v10 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
            v9 = v1->f0x4_32;
            v3 = (void *)v1->f0x8_64;
        }
        if (v9 != 0) {
            memcpy(v10, v3, (uint64_t)v9 << 2);
            v3 = (void *)v1->f0x8_64;
        }
        if (__builtin_expect(!!(((v3 == NULL) | ((uint64_t)v1 + 16 == (uint64_t)v3)) == 0), 1)) {
            sub_144d9c130(v3);
        }
        v1->f0x8_64 = (uint64_t)v10;
        v1->f0x0_32 = v8;
        v7 = v1->f0x4_32;
        v3 = v10;
    }
    v1->f0x4_32 = (uint32_t)v7 + 1;
    *(uint32_u *)(v3 + (v7 << 2)) = a2;
    return ((fn_t)a3->f0x0_64)(a1, v2, a3->f0x10_64);
}
