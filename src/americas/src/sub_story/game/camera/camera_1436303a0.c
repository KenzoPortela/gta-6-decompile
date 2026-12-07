#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436303a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436303a0(uint64_t a1, struct s_1436303b0_0 *a2)
{
    sub_1436303b0(a2); return;
}

void sub_1436303b0(struct s_1436303b0_0 *a1)
{
    uint16_t v1, v5, v9, v13;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v17, v18, v19, v20;
    void *v4, *v8, *v12, *v16;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a1->f0x20_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    v9 = a1->f0x40_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 4;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0x38_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    v13 = a1->f0x58_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(a1->f0x50_64 + v15 + 8);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
        } while (v14 != v15);
    }
    if (a1->f0x5a_16 != 0) {
        v17 = a1->f0x50_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x42_16 != 0) {
        v18 = a1->f0x38_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v19 = a1->f0x20_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x12_16 != 0) {
        v20 = a1->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20); return;
        }
    }
    return;
}
