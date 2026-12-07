#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a2320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420a2320(struct s_1420a2320_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11;
    void *v3, *v6, *v9, *v10, *v12, *v13;

    v1 = a1->f0x10c_32;
    if (v1 != a1->f0x108_32) {
        v2 = v1;
        v3 = (void *)a1->f0x110_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (__builtin_expect(!!(v4 < 2), 0)) {
            v5 = v1;
            v3 = (void *)a1 + 280;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x10c_32;
        }
        if (v5 != 0) {
            v6 = (void *)a1->f0x110_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = v3 + v8;
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v6 + v11);
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    VCALL(v12, 2)(v12);
                }
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v13 = (void *)a1->f0x110_64;
        if (((v13 == NULL) | ((uint64_t)a1 + 280 == (uint64_t)v13)) == 0) {
            sub_144d9c130(v13);
        }
        a1->f0x110_64 = (uint64_t)v3;
        a1->f0x108_32 = v4;
        v2 = a1->f0x10c_32;
    }
    a1->f0x10c_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    VCALL(a2, 1)(a2); return;
}
