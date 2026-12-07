#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145da0080.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/animation/animation_141d5f0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145da0080(struct s_145da0080_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v8, *v9, *v14;
    uint64_t v2, v3, v4, v5, v7, v10, v12, v15, v16;
    struct class_146661e20 *v11;
    uint16_t v13;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 112;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 112;
        v6 = v1 + 108;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_146661e20;
                v9 = v6 + v7;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 - 92);
                *(uint64_u *)(v8 + 24) = *(uint64_u *)(v9 - 84);
                *(uint64_u *)(v8 + 32) = *(uint64_u *)(v9 - 76);
                *(uint64_u *)(v8 + 40) = *(uint64_u *)(v9 - 68);
                *(uint128_t *)(v8 + 48) = *(uint128_t *)(v9 - 60);
                *(uint128_t *)(v8 + 64) = *(uint128_t *)(v9 - 44);
                *(uint128_t *)(v8 + 80) = *(uint128_t *)(v9 - 28);
                *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 - 12);
                *(uint8_t *)(v8 + 104) = *(uint8_t *)(v9 - 4);
                *(uint8_t *)(v8 + 105) = *(uint8_t *)(v9 - 3);
                *(uint32_u *)(v8 + 108) = *(uint32_u *)v9;
            }
            v7 = v7 + 112;
            if (v5 == v7) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 * 112;
        v11 = (struct class_146661e20 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->vt = (void *)&g_146661e20;
                v11->f0x10_32 = 0x1ffff;
                v11->f0x18_64 = 0;
                *(uint64_u *)((void *)v11 + 32) = 0xffffffff00000000;
                *(uint64_u *)((void *)v11 + 40) = 0xffffffff00000000;
                v11->f0x6c_32 = 0;
                *(v256_u *)((void *)v11 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v11 + 74) = v256(0, 0, 0, 0);
            }
            v11 = (void *)v11 + 112;
            v12 = v12 - 112;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = v1;
        v15 = (uint64_t)v13 * 112;
        for (;;) {
            VCALL(v14, 0)(v14, 0);
            v14 = v14 + 112;
            v16 = v15 - 112;
            if (v15 == 112) break;
            v15 = v16;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
