#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411407f0.h"

void sub_141bf7aa0(struct s_141bf7aa0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v4, *v11;
    uint32_t v2, v7, v12;
    uint64_t v3, v8, v10;
    uint16_t v5;
    struct s_141bf7aa0_32 *v6, *v9;
    struct s_141bf7aa0_33 *v13;
    uint32_t local_3c;

    *(uint32_u *)a2 = 0;
    v1 = (void *)a1->f0x90_64;
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = v1 + v3;
        for (;;) {
            sub_1411407f0(*(uint32_u *)v1, &local_3c);
            if (local_3c == a3) goto L_b3;
            if (v3 == 32) {
                v1 = v4;
                break;
            }
            v1 = v1 + 32;
            v3 = v3 - 32;
        }
    }
    if (v1 == NULL) {
        return;
    }
L_b3:
    v5 = a1->f0x18_16;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_141bf7aa0_32 *)a1->f0x10_64;
    v7 = *(uint32_u *)(v1 + 4);
    v8 = v5;
    v9 = v6;
    do {
        v10 = v8 >> 1;
        v11 = (void *)v9 + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v7 ? v10 : ~v10 + v8;
        v9 = (struct s_141bf7aa0_32 *)(v12 < v7 ? (uint64_t)v11 + 16 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v9->f0x0_32 != v7) {
        return;
    }
    v13 = (struct s_141bf7aa0_33 *)v9->f0x8_64;
    if (v13 == NULL) {
        return;
    }
    *(uint32_u *)a2 = v13->f0x4_32;
    return;
}
