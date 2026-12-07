#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114ac30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void *sub_14114ac30(struct s_14114ac30_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14114ac30_32 *v1;
    struct s_14114ac30_33 *v2;
    struct s_14114ac30_34 *v3;
    uint64_t v4, v6, v8, v9;
    int16_t v5;
    void *v7, *v10, *v12;
    int64_t v11;

    v1 = (struct s_14114ac30_32 *)sub_1451eddb0(a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14114ac30_33 *)sub_14114adb0(v1->f0x10_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_14114ac30_34 *)sub_14114ace0(v2->f0xc0_32);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x10_64;
    v5 = v3->f0x28_16;
    if (v5 == 0) {
        v6 = 0;
        return (void *)(v6 != 0 ? v6 : v4);
    }
    v7 = (void *)v3->f0x20_64;
    v8 = a1->f0x60_64;
    v9 = v5;
    v10 = v7;
    v11 = v5;
    do {
        v9 = v9 >> 1;
        v12 = v10 + v9 * 80;
        if (*(uint64_u *)v12 < v8) {
            v9 = ~v9 + v11;
            v10 = v12 + 80;
        }
        v11 = v9;
    } while (v11 > 0);
    if ((uint64_t)v10 != (uint64_t)v7 + ((uint32_t)((uint64_t)v5 * 5) << 4) && *(uint64_u *)v10 == v8) {
        v6 = (uint64_t)v10 + 8;
        return (void *)(v6 != 0 ? v6 : v4);
    }
    v6 = 0;
    return (void *)(v6 != 0 ? v6 : v4);
}

void *sub_14114ace0(uint32_t a1)
{
    struct s_14114ace0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14, v15;
    uint32_t v7, v8, v10, v11, v16;
    struct s_14114ace0_33 *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147c82040;
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(v1->f0x20_8 == 1 && v1->f0x21_8 != 1), 0)) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return NULL;
                }
                return (void *)v9->f0x10_64;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v9 = v13 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_14114ad3d;
        if (v9 == NULL || v9->f0x19_8 != 1) {
            return NULL;
        }
        return (void *)v9->f0x10_64;
    continue_14114ad3d:
        v15 = v15 + 4;
    } while (v14 != v15);
    return NULL;
}

void *sub_14114adb0(uint32_t a1)
{
    struct s_14114adb0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14, v15;
    uint32_t v7, v8, v10, v11, v16;
    struct s_14114adb0_33 *v9;

    v1 = *(ptr_u *)&g_149fefb08;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == NULL)) != 0), 1)) {
        return NULL;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return NULL;
                }
                return (void *)v9->f0x10_64;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v9 = v13 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_14114ae0c;
        if (v9 == NULL || v9->f0x19_8 != 1) {
            return NULL;
        }
        return (void *)v9->f0x10_64;
    continue_14114ae0c:
        v15 = v15 + 4;
    } while (v14 != v15);
    return NULL;
}
