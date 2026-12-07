#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b78d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b78d10(uint64_t a1, struct s_143b78d10_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v6, *v8, *v9, *v10, *v11;
    uint64_t v4, v5, v7;

    v1 = a2->f0x2a_16;
    if (v1 == 0) {
        v2 = a2->f0x12_16;
        if (v2 == 0) {
            return;
        }
        sub_143b78dc0(a2->f0x8_64, v2); return;
    }
    v3 = (void *)a2->f0x20_64;
    v4 = (uint64_t)v1 * 112;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 42) != 0) {
            v7 = *(uint64_u *)(v6 + 32);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        v8 = v6 + 16;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1);
        }
        *(uint64_u *)v8 = 0;
        v10 = v6 + 8;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
        }
        *(uint64_u *)v10 = 0;
        v5 = v5 + 112;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_143b78dc0(a2->f0x8_64, v2); return;
}

void sub_143b78dc0(struct s_143b78dc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v9;
    struct s_143b78dc0_0 *v2;
    uint16_t v3;
    void *v4, *v7, *v8, *v10;

    v1 = (uint64_t)a2 * 88 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x52_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x48_64;
            v5 = (uint32_t)v3 << 4;
            v6 = 0;
            do {
                v7 = v4 + v6;
                v8 = *(ptr_u *)v7;
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 1);
                }
                *(uint64_u *)v7 = 0;
                v6 = v6 + 16;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        if (v2->f0x42_16 != 0) {
            v9 = v2->f0x38_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        v10 = (void *)v2->f0x28_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
        }
        v2->f0x28_64 = 0;
        v2 = (void *)v2 + 88;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
