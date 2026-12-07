#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d39250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

int8_t sub_140d39250(struct s_140d39250_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_140d39250_32 *v2;
    void *v5, *v8;
    struct s_140d39250_33 *v6;
    struct s_140d39450_1 *v9;
    uint64_t v10, v11, v13, v14, v15, v17;
    struct s_140d39250_34 *v12;
    struct s_140d39250_35 *v16;
    struct s_140d39450_0 *v18;

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_140d39250_33 *)a1->f0x48_64;
                    v7 = v6->f0x14_32;
                    if (v7 != 0) {
                        v8 = v5 + v3 * v2->f0x8_32;
                        v9 = (struct s_140d39450_1 *)v6->f0x18_64;
                        v10 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 6);
                        do {
                            v11 = sub_140d39450(v8, v9);
                            if ((uint8_t)v11 != 0) {
                                return 1;
                            }
                            v9 = (void *)v9 + 96;
                            v10 = v10 - 96;
                        } while (v10 != 0);
                    }
                }
            }
        }
    }
    v12 = (struct s_140d39250_34 *)a1->f0x40_64;
    if (v12->f0x70_16 == 0) {
        return 0;
    }
    v13 = 112;
    v14 = 0;
    do {
        v15 = v12->f0x68_64 + v13;
        v16 = *(ptr_u *)v15;
        if (v16 == NULL || v16->f0x4_32 == 0) goto continue_b14;
        v17 = *(uint64_u *)(v15 - 48);
        if (v17 == 0) goto continue_b14;
        v18 = (struct s_140d39450_0 *)sub_140d39360(v17);
        if (v18 == NULL) goto continue_b14;
        v11 = sub_140d39450(v18, v16);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        v12 = (struct s_140d39250_34 *)a1->f0x40_64;
    continue_b14:
        v14 = v14 + 1;
        v13 = v13 + 128;
    } while (v14 < v12->f0x70_16);
    return 0;
}

void *sub_140d39360(uint64_t a1)
{
    uint32_t v1, v2, v11, v14, v15;
    uint64_t v3, v4, v5, v7, v8, v12;
    void *v6;
    uint8_t v9, v10;
    struct s_140d39360_32 *v13;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149eddd28;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149eddd30;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (((v5 == a1) | (v5 == 0)) == 0) {
        v6 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
            v7 = v4 << 4;
            v8 = *(uint64_u *)(v3 + v7);
            v9 = v8 != 0;
            if (__builtin_expect(!!((v9 & (v8 != a1)) == 0), 1)) {
                v10 = v9;
                break;
            }
        }
    } else {
        v10 = v5 != 0;
    }
    if (v10 != 0) {
        v11 = *(uint32_u *)(v3 + (v4 << 4) + 8);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 != NULL) {
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                return (void *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

int8_t sub_140d39450(struct s_140d39450_0 *a1, struct s_140d39450_1 *a2)
{
    struct s_140d39450_32 *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;
    uint32_t local_34;

    v1 = (struct s_140d39450_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v6 = 0;
    for (;;) {
        local_34 = 0;
        if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)(v4 + v6), &local_34) == 0) goto continue_140d394d0;
        v7 = sub_144e2a5b0(v1->f0x170_64, local_34);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    continue_140d394d0:
        v6 = v6 + 12;
        if (__builtin_expect(!!(v5 == v6), 1)) {
            return 0;
        }
    }
}
