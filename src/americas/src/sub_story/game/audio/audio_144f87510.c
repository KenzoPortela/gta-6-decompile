#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f87510.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1400f6230.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144f87510(int64_t a1)
{
    struct s_144f87510_32 *v1;
    struct s_144f87510_33 *v2, *v7, *v12;
    uint64_t v3, v4, v5, v10, v11, v13, v18, v19;
    void *v6, *v9, *v15, *v16, *v17;
    uint32_t v8;
    struct s_144f87510_34 *v14;
    uint8_t v20;

    v1 = *(ptr_u *)&g_149e4e9f0;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_64 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e4e9e8;
    v3 = *(uint64_u *)&g_149e4e9e0;
    if ((uint64_t)v2 == v3) {
        v2 = *(ptr_u *)&g_149e4e9d8;
    }
    if ((uint64_t)v2 < v3 && a1 >= 1) {
        do {
            v4 = v2->f0x0_64;
            v5 = v4 >> 16;
            v6 = (void *)v2 + (v5 & 0xfffffffffff0);
            v7 = v6 + 16;
            v8 = ((uint32_t)v4 >> 16) & 1;
            if ((((uint64_t)v7 == v3) | (uint8_t)v8) == 1) {
                a1 = a1 - 64;
                v2 = v7;
            } else {
                v9 = (void *)v2 + 16;
                sub_144dd64b0(&g_149e4e9d8, v2);
                v10 = (v7->f0x0_64 >> 16) & 0xfffffffffff0;
                memmove(v9, v6 + 32, v10);
                v11 = v4 & 0xfffffffffffe0000;
                v12 = v9 + v10;
                v13 = v11 + 0xf00d;
                v14 = (void *)v12 + v5 + 16;
                v2->f0x0_64 = (v10 << 16) + v2->f0x0_16 + 0x10000;
                v15 = (void *)v2 + v10;
                *(ptr_u *)(v15 + 24) = v2;
                *(uint64_u *)(v15 + 16) = v13;
                v16 = (void *)v12 + 16;
                *(uint128_u *)v16 = 0;
                v17 = *(ptr_u *)&g_149e4e9e0;
                if (v14 != v17) {
                    v18 = *(uint64_u *)v14;
                    if (((uint32_t)v18 & 0x10000) == 0) {
                        v12->f0x0_64 = v11 + (v18 & 0xfffffffffffe0000) + 0x10f00d;
                        sub_144dd64b0(&g_149e4e9d8, v14);
                        v13 = v12->f0x0_64;
                        v14 = v16 + (v13 >> 16);
                        v17 = *(ptr_u *)&g_149e4e9e0;
                    }
                    if (v14 != v17) {
                        v14->f0x8_64 = (uint64_t)v12;
                        v13 = v12->f0x0_64;
                    }
                }
                v19 = (uint64_t)v2 - (uint64_t)v7;
                a1 = a1 - v10 - 16;
                sub_144dd6480(&g_149e4e9d8, v12, v13 >> 16);
                sub_144f87700(v9, v19);
                v2 = v12;
                v3 = *(uint64_u *)&g_149e4e9e0;
            }
            if ((uint64_t)v2 >= v3) {
                v20 = 0;
            } else {
                v20 = a1 > 0;
            }
        } while (v20 != 0);
    }
    *(ptr_u *)&g_149e4e9e8 = v2;
    return;
}

void sub_144f87700(struct s_144f87700_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v10, v12, v16, v18, v19;
    uint32_t v2, v3, v8;
    void *v6, *v11, *v15;
    struct s_144f87700_33 *v7;
    int32_t v9;
    struct s_144f87700_34 *v13, *v14;
    struct s_144f87700_35 *v17;
    struct s_144f87700_32 *v20, *v21;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_149e4ea30;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400f6230(10, 1);
            v3 = *(uint32_u *)&g_149e4ea30;
            v1 = a1->f0x8_64;
        }
        v4 = v3;
        v5 = v1 % v4;
        v6 = *(ptr_u *)&g_149e4ea28;
        v7 = *(ptr_u *)(v6 + (v5 << 3));
        for (;;) {
            if (v7 == NULL) {
                v8 = *(uint32_u *)&g_149e4ea38 + 1;
                *(uint32_u *)&g_149e4ea38 = v8;
                if (v8 == v3 && *(uint8_t *)&g_149e4ea48 != 0) {
                    v9 = (uint32_t)sub_1400f6200(v3);
                    v10 = (uint64_t)(uint32_t)v9 << 3;
                    v11 = (void *)sub_144f97130(v9 > -1 ? v10 : 0xffffffffffffffff);
                    memset(v11, 0, v10);
                    if (v3 != 0) {
                        v12 = 0;
                        do {
                            v13 = *(ptr_u *)(v6 + (v12 << 3));
                            if (v13 == NULL) goto continue_b13;
                            do {
                                v14 = (struct s_144f87700_34 *)v13->f0x10_64;
                                v15 = v11 + ((v13->f0x0_64 % (uint32_t)v9) << 3);
                                v13->f0x10_64 = *(uint64_u *)v15;
                                *(ptr_u *)v15 = v13;
                                v13 = v14;
                            } while (v13 != NULL);
                        continue_b13:
                            v12 = v12 + 1;
                        } while (v12 != v4);
                    }
                    *(uint32_u *)&g_149e4ea30 = v9;
                    if (v6 == NULL) {
                        v16 = (uint32_t)v9;
                    } else {
                        sub_144d9c130(v6);
                        v1 = a1->f0x8_64;
                        v16 = *(uint32_u *)&g_149e4ea30;
                    }
                    *(ptr_u *)&g_149e4ea28 = v11;
                    v5 = v1 % v16;
                    v6 = v11;
                }
                v17 = *(ptr_u *)&g_149e4ea40;
                v18 = (uint32_t)v5;
                if (v17 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_144f87700_33 *)v17->f0x10_64;
                    if (v7 == NULL) {
                        __trap("bp");
                    }
                    v19 = *(uint64_u *)(v6 + (v18 << 3));
                    v17->f0x10_64 = v7->f0x0_64;
                    v17->f0x8_32 = v17->f0x8_32 + 1;
                    v7->f0x0_64 = v1;
                    v7->f0x8_64 = 0;
                    v7->f0x10_64 = v19;
                }
                *(ptr_u *)(v6 + (v18 << 3)) = v7;
                break;
            }
            if (v1 == v7->f0x0_64) break;
            v7 = (struct s_144f87700_33 *)v7->f0x10_64;
        }
        v7->f0x8_64 = (uint64_t)a1;
        *(ptr_u *)(a1->f0x0_64 + 8) = a1;
        v20 = (struct s_144f87700_32 *)a1->f0x0_64;
        for (;;) {
            if (v20 == NULL) {
                return;
            }
            v20->f0x0_64 = v20->f0x0_64 + a2;
            v20 = (struct s_144f87700_32 *)v20->f0x10_64;
        }
    }
    v21 = (struct s_144f87700_32 *)a1->f0x0_64;
    v21->f0x0_64 = v21->f0x0_64 + a2;
    return;
}
