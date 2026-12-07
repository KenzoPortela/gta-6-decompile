#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c4ae0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1428c4ae0(uint64_t a1, struct s_1428c4af0_0 *a2)
{
    sub_1428c4af0(a2); return;
}

void sub_1428c4af0(struct s_1428c4af0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v11;
    uint64_t v2, v6, v9, v12, v13, v16, v17;
    void *v4, *v8, *v10, *v14, *v15;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x28_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0x24_32;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    a1->f0x24_32 = 0;
    v9 = a1->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v10 = (void *)a1->f0x18_64;
    v11 = a1->f0x14_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5);
        v13 = 0;
        do {
            v14 = v10 + v13;
            *(uint32_u *)(v14 + 36) = 0;
            v15 = v14 + 40;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v14 + 32) = 0;
            *(uint64_u *)v15 = 0;
            sub_144fb0750(*(uint64_u *)(v14 + 24));
            sub_144fb0750(*(uint64_u *)(v14 + 8));
            sub_144fb0750(*(uint64_u *)v14);
            v13 = v13 + 48;
        } while (v12 != v13);
        v10 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
