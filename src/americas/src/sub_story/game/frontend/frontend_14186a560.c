#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14186a560(struct s_14186a560_0 *a1, void *a2, void *a3)
{
    struct s_14186a560_32 *v1;
    uint64_t v2, v10, v11, v12, v13, v16, v18;
    uint32_t v3, v4, v5, v6, v7, v8;
    void *v9, *v14, *v15, *v17, *v19;
    uint32_t local_3c;

    if (a3 == NULL) {
        return;
    }
    if (a2 == NULL) {
        VCALL(a3, 3)(a3, 1, a3); return;
    }
    v1 = *(ptr_u *)&g_14a9b3f48;
    v2 = v1->f0x8_32;
    v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v2) & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    VCALL(a3, 1)(a3, &local_3c, v2, v1);
    v5 = local_3c;
    v6 = a1->f0x6f94_32;
    if (__builtin_expect(!!(v6 == a1->f0x6f90_32), 0)) {
        v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v7 < 33) {
            v8 = v6;
            v9 = (void *)a1 + 0x6fa0;
        } else {
            v9 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
            v8 = a1->f0x6f94_32;
        }
        if (v8 != 0) {
            v10 = v8;
            v11 = (v10 << 3) + (v10 << 4);
            v12 = a1->f0x6f98_64 + 8;
            v13 = 0;
            do {
                v14 = v9 + v13;
                if (v14 != NULL) {
                    v15 = (void *)(v12 + v13);
                    *(uint32_u *)v14 = *(uint32_u *)(v15 - 8);
                    v16 = *(uint64_u *)(v15 + 5);
                    *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
                    *(uint64_u *)(v14 + 13) = v16;
                }
                v13 = v13 + 24;
            } while (v11 != v13);
        }
        v17 = (void *)a1->f0x6f98_64;
        if (((v17 == NULL) | ((uint64_t)a1 + 0x6fa0 == (uint64_t)v17)) == 0) {
            sub_144d9c130(v17);
        }
        a1->f0x6f98_64 = (uint64_t)v9;
        a1->f0x6f90_32 = v7;
        v18 = a1->f0x6f94_32;
    } else {
        v18 = v6;
        v9 = (void *)a1->f0x6f98_64;
    }
    a1->f0x6f94_32 = v18 + 1;
    if (v9 != NULL) {
        v19 = v9 + (uint64_t)(uint32_t)v18 * 24;
        *(uint32_u *)v19 = v4 | v3;
        *(ptr_u *)(v19 + 8) = a3;
        *(uint32_u *)(v19 + 16) = v5;
        *(uint8_t *)(v19 + 20) = 0;
    }
    return;
}
