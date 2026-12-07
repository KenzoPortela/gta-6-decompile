#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f83060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141f83060_0 *sub_141f83060(struct s_141f83060_0 *a1, struct s_141f83060_1 *a2)
{
    uint32_t v1, v5, v8, v12, v23, v27, v32;
    void *v2, *v4, *v6, *v9, *v11, *v15, *v16, *v17, *v20, *v21, *v24, *v25, *v26, *v28, *v30;
    uint64_t v3, v7, v10, v13, v14, v18, v19, v29;
    struct s_141f83060_34 *v22;
    struct s_141f83060_36 *v31;

    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x18_64 = 40;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 32;
        v3 = (uint64_t)v1 << 3;
        if (v1 > 40) {
            a1->f0x18_32 = v1;
        }
        memcpy((void *)a1 + 32, v2, v3);
        a1->f0x1c_32 = v1;
    }
    v4 = (void *)a1 + 352;
    *(uint128_u *)v4 = 0;
    v5 = a2->f0x164_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x168_64;
        v7 = (uint64_t)v5 << 3;
        sub_141e07720(v4, v5);
        memcpy(a1->f0x168_64, v6, v7);
        a1->f0x164_32 = v5;
    }
    a1->f0x178_16 = a2->f0x178_16;
    a1->f0x170_64 = a2->f0x170_64;
    a1->f0x17c_32 = a2->f0x17c_32;
    *(uint128_u *)&a1->f0x180_32 = 0;
    v8 = a2->f0x184_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x188_64;
        v10 = (uint64_t)v8 << 5;
        v11 = (void *)sub_144d9c140(16, v10);
        a1->f0x188_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x180_32 = v8;
        memcpy(v11, v9, v10);
        a1->f0x184_32 = v8;
    }
    a1->f0x190_32 = a2->f0x190_32;
    a1->f0x198_64 = 30;
    v12 = a2->f0x19c_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 8) + ((uint64_t)v12 << 3);
        if (v12 > 30) {
            a1->f0x198_32 = v12;
        }
        v14 = (uint64_t)a2 + v13 + 416;
        v15 = (void *)a2 + 416;
        v16 = (void *)a1 + 660;
        v17 = (void *)a1 + 528;
        v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v19 = 0;
        do {
            v20 = v15 + v19;
            v21 = v16 + v19;
            *(uint32_u *)(v21 - 212) = *(uint32_u *)(v20 + 32);
            *(v256_u *)(v21 - 244) = *(v256_u *)v20;
            *(v256_u *)(v21 - 204) = *(v256_u *)(v20 + 40);
            v22 = *(ptr_u *)(v20 + 80);
            *(uint128_u *)(v21 - 172) = *(uint128_u *)(v20 + 72);
            if (v22 != NULL) {
                v23 = atomic_add32((uint64_t)&v22->f0x8_32, 1);
            }
            v24 = v17 + v19;
            *(uint32_u *)(v21 - 156) = *(uint32_u *)(v20 + 88);
            v25 = v21 - 140;
            *(ptr_u *)v25 = v24;
            v26 = v21 - 148;
            *(uint64_u *)v26 = 8;
            v27 = *(uint32_u *)(v20 + 100);
            if (v27 != 0) {
                v28 = *(ptr_u *)(v20 + 104);
                v29 = (uint64_t)v27 << 4;
                if (v27 > 8) {
                    v30 = (void *)sub_144d9c140(4, v29);
                    if (v30 == NULL) {
                        v30 = v24;
                    }
                    *(ptr_u *)v25 = v30;
                    *(uint32_u *)v26 = v27;
                    v24 = v30;
                }
                memcpy(v24, v28, v29);
                *(uint32_u *)(v21 - 144) = v27;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v18 == 0) {
                *(uint32_u *)(v21 - 4) = 0;
            }
            *(uint32_u *)(v21 - 4) = *(uint32_u *)(v20 + 240);
            *(uint128_u *)v21 = *(uint128_u *)(v20 + 244);
            v19 = v19 + 264;
        } while ((uint64_t)v20 + 264 != v14);
        a1->f0x19c_32 = v12;
    }
    v31 = (struct s_141f83060_36 *)a2->f0x2098_64;
    *(uint128_u *)((void *)a1 + 8336) = *(uint128_u *)((void *)a2 + 8336);
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x8_32, 1);
    }
    a1->f0x20a8_32 = a2->f0x20a8_32;
    a1->f0x20a0_64 = a2->f0x20a0_64;
    a1->f0x20ac_8 = a2->f0x20ac_8 & 1;
    a1->f0x20ad_8 = a2->f0x20ad_8 & 1;
    a1->f0x20ae_8 = a2->f0x20ae_8;
    return a1;
}
