#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f8d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145b1f8d0(struct s_145b1f8d0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b1f930)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 24;
    if (v4 != NULL) {
        *(uint32_u *)v5 = 0x1ffff;
        *(uint64_u *)(v5 + 8) = 0;
    }
    return v5;
}

void sub_145b1f930(struct s_145b1f930_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint32_t v3;
    void *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v5 = a1->f0x8_64 + 8;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (void *)(v5 + v6);
                *(uint32_u *)v7 = *(uint32_u *)(v8 - 8);
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v8;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 8);
            }
            v6 = v6 + 24;
        } while (v4 != v6);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
