#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7480.h"
#include "americas/src/sub_story/game/network/network_141195260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fc7480(struct s_141fc7480_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v8, *v10, *v11, *v12, *v13;
    uint32_t v2;
    uint64_t v4, v5;
    v256_t v9;

    if (a2 < 7) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 120);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 120;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint128_u *)v6 = 0;
                v8 = v6 + 72;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 + 16);
                *(uint32_u *)(v6 + 20) = *(uint32_u *)(v7 + 20);
                v9 = *(v256_u *)(v7 + 40);
                *(v256_u *)(v6 + 24) = *(v256_u *)(v7 + 24);
                *(v256_u *)(v6 + 40) = v9;
                *(ptr_u *)(v6 + 80) = v6 + 88;
                *(uint64_u *)v8 = 3;
                sub_141195260(v8, v7 + 72);
                *(uint8_t *)(v6 + 112) = *(uint8_t *)(v7 + 112);
            }
            v5 = v5 + 120;
        } while (v4 != v5);
        v10 = v3 + 88;
        do {
            *(uint32_u *)(v10 - 12) = 0;
            v11 = v10 - 8;
            v12 = *(ptr_u *)v11;
            if (v10 != v12 && v12 != NULL) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 - 16) = 3;
            *(uint64_u *)v11 = 0;
            v10 = v10 + 120;
            v4 = v4 - 120;
        } while (v4 != 0);
    }
    v13 = (void *)a1->f0x8_64;
    if (((v13 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v13)) == 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
