#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14257f2d0(struct s_14257f2d0_0 *a1, struct s_14257f2d0_1 *a2)
{
    uint16_t v1, v6, v7, v12;
    void *v2, *v3, *v8, *v9;
    uint64_t v4, v5, v10, v11;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)a2) {
            if (v4 == 8) goto L_b7;
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        v5 = (uint64_t)v3 - (uint64_t)v2;
        if (!((v5 >> 34) & 1)) {
            v6 = v1 - 1;
            a1->f0x8_16 = v6;
            *(uint64_u *)(v2 + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(v2 + ((uint64_t)v6 << 3));
        }
    }
L_b7:
    v7 = a2->f0x10_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = v8;
    v10 = (uint64_t)v7 << 3;
    while (*(uint64_u *)v9 != (uint64_t)a1) {
        if (v10 == 8) {
            return;
        }
        v9 = v9 + 8;
        v10 = v10 - 8;
    }
    v11 = (uint64_t)v9 - (uint64_t)v8;
    if (!((v11 >> 34) & 1)) {
        v12 = v7 - 1;
        a2->f0x10_16 = v12;
        *(uint64_u *)(v8 + ((uint32_t)v11 & 0x7fff8)) = *(uint64_u *)(v8 + ((uint64_t)v12 << 3));
        return;
    }
    return;
}

void sub_14257f370(struct s_14257f370_0 *a1)
{
    uint64_t v1;

    sub_14257f3a0(a1);
    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14257f3a0(struct s_14257f3a0_0 *a1)
{
    while (a1->f0x8_16 != 0) {
        sub_14257f2d0(a1, *(uint64_u *)a1->f0x0_64);
    }
    return;
}
