#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424ddcc0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424ddcc0(uint64_t a1, struct s_1424ddcc0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v15, *v16;
    uint32_t v2, v12;
    uint64_t v3, v5, v8, v10, v13, v14, v17;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784 + (uint64_t)v1;
        v4 = v1 + 56;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = v6 + 48;
            } while (v5 != 16);
            v1 = v1 + 784;
            v4 = v4 + 784;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v11 = (void *)a2->f0x8_64;
    v12 = a2->f0x4_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 24;
        v14 = 0;
        do {
            v15 = v11 + v14;
            *(uint32_u *)(v15 + 12) = 0;
            v16 = v15 + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v15 + 8) = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 24;
        } while (v13 != v14);
        v11 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
