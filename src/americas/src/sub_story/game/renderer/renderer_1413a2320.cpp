#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463feaa0::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1413a2320_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1413a2320_33 *v11;
    uint32_t v19, v20;

    if (this->f0xc_32 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2e8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1413a2450(((struct s_140003fc0_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2e8));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x68000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 40;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) {
                        return;
                    }
                    v15 = v15 + 1;
                } while (v13 != v15);
            }
            for (;;) {
                v19 = atomic_add32((uint64_t)&a2->f0x48_32, 1);
                v20 = v19 + 1;
                if (v20 > 8) break;
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 40;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                if (v22 == -1) {
                    return;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1413a2450_0 *sub_1413a2450(struct s_1413a2450_0 *a1, struct class_1463feaa0 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v8;
    uint64_t v3, v4, v5, v6;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    v4 = sub_144d9c140(8, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    a1->f0x0_32 = v1;
    v6 = 0;
    do {
        v7 = (void *)(v4 + v6);
        if (v7 == NULL) goto continue_b8;
        v8 = ((char *)(v2)) + v6;
        *(uint64_u *)v7 = *(uint64_u *)v8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
        }
        *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
    continue_b8:
        v6 = v6 + 16;
    } while (v3 != v6);
    a1->f0x4_32 = v1;
    return a1;
}
