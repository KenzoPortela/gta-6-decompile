#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994740.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_146309160::vf4(struct s_142994740_1 *a2)
{
    uint32_t v1, v8;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_142994740_1 *v5;
    struct s_142994740_32 *v7;

    v1 = a2->f0x144_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) - 176;
    v3 = v1;
    v4 = 0;
    do {
        if (v4 == (uint32_t)v3 - 1) {
            v5 = a2;
        } else {
            v6 = VCALL(a2, 1)(a2);
            v5 = ((struct s_142994740_1 *)(*(ptr_u *)(a2->f0x148_64 + (uint64_t)*(uint16_u *)(v6 + (v4 << 1)) * 24 + 24)));
        }
        v7 = (struct s_142994740_32 *)sub_141ac6d70(((struct class_146306520 *)(v2)), v5->f0x10_32);
        v8 = atomic_cas32((uint64_t)&v7->f0x20_32, 5, 1);
        if (v8 == 5) {
            *(uint128_u *)(((char *)((void *)v7)) + 8) = 0;
            v7->f0x18_64 = 0;
            sub_142994840(((struct s_142994840_0 *)(v2)), v7);
        }
        v3 = a2->f0x144_32;
        v4 = v4 + 1;
    } while (v4 < v3);
    return v3;
}

int32_t class_146309160::vf6(struct s_140003340_34 *a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    v1 = a2->f0x10_32;
    v2 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) - 32) + ((uint64_t)(v1 % *(uint32_u *)(((char *)((void *)this)) - 24)) << 2));
    if (v2 == -1) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)(((char *)((void *)this)) - 48);
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            return 0xffffffff;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4) & 0x3fffff;
    if (v7 != 0x3fffff) {
        return v7;
    }
    return 0xffffffff;
}

void sub_142994840(struct s_142994840_0 *a1, struct s_142994840_1 *a2)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v4, v8, v9, v10, v12, v14, v15;
    void *v3, *v5, *v7, *v13;

    v1 = a1->f0xcc_32;
    if (v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = (void *)a1->f0xd0_64;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v3)) + (v4 << 3);
            if (*(uint64_u *)v5 == v2) break;
            v4 = v4 + 1;
            if (v1 == v4) goto L_b9;
        }
        v6 = v1 - 1;
        if (v6 != (uint32_t)v4) {
            *(uint64_u *)v5 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v6 << 3));
            v4 = a1->f0xcc_32 - 1;
        }
        a1->f0xcc_32 = v4;
        if ((uint32_t)v4 != 0) goto L_b9;
    }
    a1->f0xd8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 224) = 0;
L_b9:
    if (a2->f0x2c_32 == 0) {
        v7 = (void *)a2->f0x30_64;
    } else {
        v8 = 80;
        v9 = 0;
        do {
            v10 = a2->f0x30_64 + v8;
            ((fn_t)*(uint64_u *)v10)((v10 - 65) & 0xfffffffffffffff0);
            v11 = a2->f0x2c_32;
            v9 = v9 + 1;
            v8 = v8 + 104;
        } while (v9 < v11);
        v7 = (void *)a2->f0x30_64;
        if (v11 != 0) {
            v12 = (uint64_t)v11 * 104;
            v13 = ((char *)(v7)) + 15;
            v14 = 0;
            do {
                v15 = *(uint64_u *)(((char *)(v7)) + v14 + 96);
                if (v15 != 0) {
                    ((fn_t)v15)(((uint64_t)v13 + v14) & 0xfffffffffffffff0);
                }
                v14 = v14 + 104;
            } while (v12 != v14);
            v7 = (void *)a2->f0x30_64;
        }
    }
    a2->f0x2c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a2->f0x30_64 = 0;
    a2->f0x28_32 = 0;
    return;
}
