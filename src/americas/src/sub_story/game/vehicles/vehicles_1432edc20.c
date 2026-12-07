#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_141858dc0.h"
#include "americas/src/sub_story/game/stats/stats_141d818c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d909a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1432edc20(struct s_1432edc20_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v14, v15, v20, v27, v28, v29, v30;
    void *v2, *v7, *v16, *v17, *v23, *v24;
    uint128_t v4, v8;
    struct s_1432edc20_32 *v13;
    uint64_t v18, v19, v25, v26;
    struct s_1432edc20_33 *v21;
    uint32_t v22;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_1432edc85;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                v13 = *(ptr_u *)&g_148568338;
                if (v13 == NULL) {
                    return NULL;
                }
                v14 = *(uint32_u *)(v2 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
                if (v14 == 0) {
                    return NULL;
                }
                if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
                    v15 = v13->f0x14_32;
                    if (v15 == 0) {
                        return NULL;
                    }
                    v16 = (void *)v13->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = (uint64_t)v15 << 2;
                    v19 = 0;
                    do {
                        v20 = *(uint32_u *)(v16 + v19);
                        v21 = v17 + v20;
                        if (*(uint32_u *)((v20 != 0 ? (uint64_t)v21 : (uint64_t)v20) + 32) != v14) goto continue_1432edd27;
                        if (v21 == NULL) {
                            return NULL;
                        }
                        return v21->f0x19_8 != 0 ? (void *)v21 : NULL;
                    continue_1432edd27:
                        v19 = v19 + 4;
                    } while (v18 != v19);
                    return NULL;
                }
                v22 = v13->f0x14_32 - 1;
                if (v22 < 0) {
                    return NULL;
                }
                v23 = (void *)v13->f0x18_64;
                v24 = *(ptr_u *)&g_14ab83ec0;
                v25 = 0;
                v26 = (uint32_t)v22;
                do {
                    v27 = (uint32_t)(v25 + v26) >> 1;
                    v28 = *(uint32_u *)(v23 + ((uint64_t)v27 << 2));
                    v21 = v24 + v28;
                    v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v21 : (uint64_t)v28) + 32);
                    if (v29 == v14) {
                        if (v21 == NULL) {
                            return NULL;
                        }
                        return v21->f0x19_8 != 0 ? (void *)v21 : NULL;
                    }
                    if (v29 > v14) {
                        v26 = v27 - 1;
                    } else {
                        v25 = v27 + 1;
                    }
                } while ((int32_t)v25 <= (int32_t)v26);
                return NULL;
            continue_1432edc85:
                v30 = (v10 - 1) & v10;
                v10 = v30;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void *sub_1432edda0(struct s_144f3efe0_0 *a1)
{
    uint64_t v1, v8, v9;
    void *v2, *v5, *v6, *v11;
    struct s_1432edda0_33 *v3;
    uint32_t v4, v7, v10;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = sub_144f3efe0(a1);
    v2 = *(ptr_u *)&g_148568340;
    if (v2 == NULL) {
        if (*(int32_u *)&g_148568358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148568358);
            if (*(uint32_u *)&g_148568358 == -1) {
                *(uint128_u *)&g_148568348 = 0;
                atexit(sub_1432ede80);
                sub_1455db934(&g_148568358);
            }
        }
        v3 = (struct s_1432edda0_33 *)&g_148568348;
    } else {
        v3 = v2 + 16;
    }
    v4 = v3->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = *(uint32_u *)v1;
        v8 = (uint64_t)v4 << 2;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(v5 + v9);
            v11 = v6 + v10;
            if (*(uint32_u *)(*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 16) + 12) == v7) {
                return v11;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    return NULL;
}

void sub_1432ede80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856834c = 0;
    v1 = *(uint64_u *)&g_148568350;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568348 = 0;
    *(uint64_u *)&g_148568350 = 0;
    return;
}

void sub_1432edec0(uint32_t a1, struct s_144f3efe0_0 *a2, void *a3, uint32_t a4)
{
    struct s_1432edec0_32 *v1;
    struct s_141858dc0_0 *v2;

    v1 = (struct s_1432edec0_32 *)sub_1432edda0(a2);
    if (v1 != NULL) {
        v2 = (struct s_141858dc0_0 *)sub_1432edc20(v1->f0x10_64, a1);
        if (v2 != NULL) {
            sub_141858dc0(v2, a2, a3, a4); return;
        }
    }
    return;
}
