#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9f800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b9f800(uint64_t a1, struct s_143b9f800_1 *a2)
{
    uint64_t v1, v2, v6, v7, v9, v10;
    uint16_t v3, v4;
    void *v5, *v8;

    if (a2->f0x4a_16 != 0) {
        v1 = a2->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v2 = a2->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x2a_16;
    if (v3 == 0) {
        v4 = a2->f0x12_16;
        if (v4 == 0) {
            return;
        }
        sub_143b9f8c0(a2->f0x8_64, v4); return;
    }
    v5 = (void *)a2->f0x20_64;
    v6 = (uint64_t)v3 * 40;
    v7 = 0;
    do {
        v8 = v5 + v7;
        if (*(uint16_u *)(v8 + 34) != 0) {
            v9 = *(uint64_u *)(v8 + 24);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        if (*(uint16_u *)(v8 + 18) == 0) goto continue_b14;
        v10 = *(uint64_u *)(v8 + 8);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    continue_b14:
        v7 = v7 + 40;
    } while (v6 != v7);
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    v4 = a2->f0x12_16;
    if (v4 == 0) {
        return;
    }
    sub_143b9f8c0(a2->f0x8_64, v4); return;
}

void sub_143b9f8c0(struct s_143b9f8c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7, v8, v10, v11;
    struct s_143b9f8c0_0 *v2;
    uint16_t v5;
    void *v6, *v9;

    v1 = ((uint64_t)a2 << 6) + (uint64_t)a1;
    v2 = a1;
    do {
        if (v2->f0x3a_16 != 0) {
            v3 = v2->f0x30_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (v2->f0x2a_16 != 0) {
            v4 = v2->f0x20_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = v2->f0x1a_16;
        if (v5 == 0) goto continue_b18;
        v6 = (void *)v2->f0x10_64;
        v7 = (uint64_t)((uint32_t)v5 << 3) * 5;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (*(uint16_u *)(v9 + 34) != 0) {
                v10 = *(uint64_u *)(v9 + 24);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b15;
            v11 = *(uint64_u *)(v9 + 8);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b15:
            v8 = v8 + 40;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b18:
        v2 = (void *)v2 + 64;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
