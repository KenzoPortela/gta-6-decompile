#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b95830.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b95830(struct s_145b95830_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4, v6, v8, v10;
    struct s_145b95830_32 *v9;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = (uint64_t)a2 << 4;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 10) == 0) goto continue_b14;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b14:
            v4 = v4 + 16;
        } while (v3 != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v7 = v1;
        } else {
            sub_145b958e0(a1, a2);
            v7 = a1->f0x4_32;
        }
        if (v7 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v8 = (uint64_t)v7 << 4;
        v9 = (struct s_145b95830_32 *)(a1->f0x8_64 + v8);
        v10 = ((uint64_t)a2 << 4) - v8;
        do {
            if (v9 != NULL) {
                v9->f0x0_64 = 0;
                v9->f0x8_32 = 0;
            }
            v9 = (void *)v9 + 16;
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_145b958e0(struct s_145b958e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v9, v11, v12;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v10;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v7 + 8;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = v3 + v9;
            if (*(uint16_u *)(v10 + 10) == 0) goto continue_b9;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b9:
            v9 = v9 + 16;
        } while (v4 != v9);
    }
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
