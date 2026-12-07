#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c9610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d58e0.h"
#include "americas/src/sub_story/game/task/ai_141732eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463fefa0::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1418c9610_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1418c9610_33 *v11;
    int32_t v19, v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e350));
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
            sub_1418c9730(((struct s_1418c9730_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e350));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0xd8000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 40;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) {
                        return v18 ? 0xffffffff : (uint64_t)v17;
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
                v23 = v22 == -1;
                if (v22 == -1) {
                    return v23 ? 0xffffffff : (uint64_t)v22;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1418c9730_0 *sub_1418c9730(struct s_1418c9730_0 *a1, struct class_1463fefa0 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    a1->f0x0_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x30_32 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)&a1->f0x60_32 = 0;
    v1 = a2->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x68_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x68_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x60_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x64_32 = v1;
    }
    a1->f0x70_8 = a2->f0x70_8;
    return a1;
}
