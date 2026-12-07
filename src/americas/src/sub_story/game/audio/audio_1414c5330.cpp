#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d600.h"
#include "americas/src/sub_story/game/audio/audio_14282d550.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463fe730::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1414c5330_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1414c5330_33 *v11;
    int32_t v19, v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a0));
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
            sub_1414c5450(((struct s_1414c5450_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a0));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x8000;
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

struct s_1414c5450_0 *sub_1414c5450(struct s_1414c5450_0 *a1, struct class_1463fe730 *a2)
{
    uint32_t v1, v6;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v10;
    struct s_1414c5450_32 *v8;
    struct s_14282d550_1 *v9;

    a1->f0x0_32 = a2->f0x8_32;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        if (v1 != 1) {
            memcpy(v4, v2, v3);
        } else {
            *(uint32_u *)v4 = *(uint32_u *)v2;
        }
        a1->f0xc_32 = v1;
    }
    v5 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x24_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (void *)a2->f0x28_64;
    sub_14290f6d0(((struct s_1416d2660_33 *)(v5)), v6);
    v8 = (struct s_1414c5450_32 *)(a1->f0x20_64 + 16);
    v9 = ((struct s_140040120_33 *)(((char *)(v7)) + 16));
    v10 = (uint64_t)v6 << 5;
    do {
        if ((uint64_t)v8 != 16) {
            *(uint32_u *)(((char *)((void *)v8)) - 16) = *(uint32_u *)(((char *)((void *)v9)) - 16);
            *(uint8_t *)(((char *)((void *)v8)) - 8) = *(uint8_t *)(((char *)((void *)v9)) - 8);
            v8->f0x0_64 = 0;
            v8->f0x8_32 = 0;
            sub_14282d550(v8, v9);
        }
        v8 = ((struct s_140a9d040_1 *)(((char *)((void *)v8)) + 32));
        v9 = ((struct s_140040120_33 *)(((char *)((void *)v9)) + 32));
        v10 = v10 - 32;
    } while (v10 != 0);
    a1->f0x1c_32 = v6;
    return a1;
}
