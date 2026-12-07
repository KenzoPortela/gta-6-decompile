#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeca0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145edeca0(struct s_145edeca0_0 *a1)
{
    uint16_t v1, v3, v8, v10;
    uint64_t v2, v5, v7, v9, v12, v14, v15, v16;
    void *v4, *v6, *v11, *v13;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (void *)a1->f0x0_64;
            v5 = v2 << 3;
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = (void *)a1->f0x0_64;
                v3 = a1->f0x8_16;
            }
            *(uint64_u *)(v4 + v5) = 0;
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v8 = a1->f0x18_16;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        for (;;) {
            v11 = (void *)a1->f0x10_64;
            v12 = v9 << 3;
            v13 = *(ptr_u *)(v11 + v12);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
                v11 = (void *)a1->f0x10_64;
                v10 = a1->f0x18_16;
            }
            *(uint64_u *)(v11 + v12) = 0;
            v9 = v9 + 1;
            if (v9 >= v10) break;
        }
    }
    v14 = a1->f0x10_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v15 = a1->f0x30_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x30_64 = 0;
    v16 = a1->f0x38_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x38_64 = 0;
    return;
}
