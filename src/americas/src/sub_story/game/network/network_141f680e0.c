#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f680e0.h"
#include "americas/src/sub_story/game/animation/animation_141bb1c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int16_t sub_141f680e0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_141f680e0_32 *v1, *v2, *v3;
    struct s_141f680e0_33 *v4, *v5, *v10;
    uint32_t v6, v7, v8, v9;
    uint16_t v11;
    void *v12, *v13;
    uint64_t v14;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_141f680e0_32 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x0_32 = a2;
            *(uint128_u *)&v2->f0x8_64 = 0;
        }
        *(ptr_u *)a1 = v2;
        a3 = (uint32_t)a3;
    } else {
        for (;;) {
            if (v1->f0x0_32 == a2) {
                v2 = v1;
                goto L_b7;
            }
            v3 = (struct s_141f680e0_32 *)v1->f0x10_64;
            if (v3 != NULL) {
                v1 = v3;
            } else {
                break;
            }
        }
        v2 = (struct s_141f680e0_32 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x0_32 = a2;
            *(uint128_u *)&v2->f0x8_64 = 0;
        }
        v1->f0x10_64 = (uint64_t)v2;
        a3 = (uint32_t)a3;
    }
L_b7:
    v4 = (struct s_141f680e0_33 *)v2->f0x8_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (struct s_141f680e0_33 *)sub_144f97130(32);
        if (v5 != NULL) {
            v5->f0x0_32 = *(uint32_u *)&g_147127460;
            v5->f0x8_64 = 0;
            v5->f0x10_32 = 0;
            v5->f0x18_64 = 0;
        }
        v2->f0x8_64 = (uint64_t)v5;
        a3 = (uint32_t)a3;
    } else {
        v6 = *(uint32_u *)&g_147127460;
        v7 = v4->f0x0_32;
        if (__builtin_expect(!!(v7 >= v6), 1)) {
            v8 = v7;
            v5 = v4;
            v4 = NULL;
        } else {
            for (;;) {
                v5 = (struct s_141f680e0_33 *)v4->f0x18_64;
                if (v5 != NULL) goto continue_141f68164;
                v5 = (struct s_141f680e0_33 *)sub_144f97130(32);
                if (v5 != NULL) {
                    v5->f0x0_32 = v6;
                    v5->f0x8_64 = 0;
                    v5->f0x10_32 = 0;
                    v5->f0x18_64 = 0;
                }
                v4->f0x18_64 = (uint64_t)v5;
                a3 = (uint32_t)a3;
                goto L_b13;
            continue_141f68164:
                v9 = v5->f0x0_32;
                if (v9 < v6) {
                    v4 = v5;
                } else {
                    v8 = v9;
                    break;
                }
            }
        }
        if (__builtin_expect(!!(v8 != v6), 0)) {
            v10 = (struct s_141f680e0_33 *)sub_144f97130(32);
            if (v10 != NULL) {
                v10->f0x0_32 = v6;
                v10->f0x8_64 = 0;
                v10->f0x10_32 = 0;
            }
            v10->f0x18_64 = (uint64_t)v5;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v2->f0x8_64 = (uint64_t)v10;
            } else {
                v4->f0x18_64 = (uint64_t)v10;
            }
            v5 = v10;
            a3 = (uint32_t)a3;
        }
    }
L_b13:
    v11 = v5->f0x10_16;
    v12 = (void *)v5->f0x8_64;
    if (v11 == v5->f0x12_16) {
        v13 = (void *)sub_144d9c140(4, ((uint64_t)v11 << 2) + 64);
        if (v11 != 0) {
            memcpy(v13, v12, (uint32_t)v11 << 2);
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v5->f0x12_16 = v11 + 16;
        v5->f0x8_64 = (uint64_t)v13;
        v14 = v5->f0x10_16;
        a3 = (uint32_t)a3;
        v12 = v13;
    } else {
        v14 = v11;
    }
    v5->f0x10_16 = v14 + 1;
    *(uint32_u *)(v12 + ((uint64_t)(uint16_t)v14 << 2)) = a3;
    return v14;
}
