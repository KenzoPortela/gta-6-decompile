#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void *class_1462f7170::vf95()
{
    struct s_144f02c90_33 *v1;
    struct s_144f02e30_0 *v2;
    struct s_144f02c90_32 *v3;
    uint64_t v4, v6, v9, v15;
    struct s_144f02c90_34 *v5;
    struct s_144f02c90_35 *v7;
    uint16_t v8;
    struct s_144f02c90_36 *v10;
    uint32_t v11, v13, v14;
    struct s_144f02c90_38 *v12;

    v1 = (struct s_144f02c90_33 *)sub_144f02ed0(this, 0);
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(this->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = (struct s_144f02c90_32 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return NULL;
    }
    v1 = (struct s_144f02c90_33 *)sub_144f3a220(v3->f0xe80_32);
    v4 = ((uint64_t)(sub_144f02e90(((struct s_144f02e90_0 *)(v3)))));
    if (v1 == NULL || (void *)v1 == this || v4 == (uint64_t)this) {
        return NULL;
    }
    v5 = (struct s_144f02c90_34 *)sub_144dd7540(this->f0x9c_32);
    if (v5 != NULL && (v5->f0x10_8 & 0x20) != 0) {
        v6 = v5->f0x898_64;
    } else {
        v6 = 0;
    }
    v7 = (struct s_144f02c90_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v7 == NULL) {
        return (void *)v1;
    }
    v8 = v7->f0x10_32;
    if (((uint8_t)v8 & 0x20) == 0) {
        v9 = 0;
    } else {
        v9 = v7->f0x898_64;
    }
    if (v6 != 0 && v9 == v6) {
        return NULL;
    }
    if (!((v8 >> 11) & 1)) {
        return (void *)v1;
    }
    v10 = (struct s_144f02c90_36 *)v7->f0x8e8_64;
    if (v10 == NULL) {
        return (void *)v1;
    }
    v11 = *(uint32_u *)(((char *)(sub_144f03110(v10->f0x9c_32))) + 80);
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
            if (v15 != (uint64_t)v1) {
                return (void *)v1;
            }
            return (void *)v10;
        }
    }
    v15 = 0;
    if (v15 == (uint64_t)v1) {
        return (void *)v10;
    }
    return (void *)v1;
}

void *sub_144f02de0(uint32_t a1)
{
    uint16_t v1;
    struct s_144f02de0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 35) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1403e6730_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x238_64 + v2->f0x230_64);
        }
    }
    return NULL;
}

uint64_t sub_144f02e30(struct s_144f02e30_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x18_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = sub_144f02e70(a1, a2 == 0 ? a2 : (uint32_t)(v1 - 1));
    return ((uint64_t)(sub_144f02e60((uint32_t)v2)));
}

void *sub_144f02e60(int32_t a1)
{
    return *(ptr_u *)(g_1499fcb78 + ((int64_t)a1 << 3));
}

int32_t sub_144f02e70(struct s_144f02e70_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x18_32 <= a2), 0)) {
        return 255;
    }
    return *(uint8_t *)(((char *)((void *)a1)) + a2 + 20);
}

void *sub_144f02e90(struct s_144f02e90_0 *a1)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fd148)));
    v1 = (void *)a1->f0x1280_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd148)));
    return v1;
}

void *sub_144f02ed0(struct s_144f02ed0_0 *a1, uint8_t a2)
{
    uint32_t v1, v6, v8, v9, v12;
    struct s_144f02ed0_32 *v2;
    struct s_144f02ed0_33 *v3;
    uint64_t v4, v10;
    struct s_144f02ed0_36 *v5;
    struct s_144f02ed0_37 *v7;
    struct s_144f02ed0_34 *v11;
    uint8_t v13, v16;
    struct s_144f02ed0_35 *v14;
    struct s_144f02ed0_39 *v15;
    struct s_144f02ed0_38 *v17;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02ed0_32 *)sub_144da10f0(v1);
    v3 = (struct s_144f02ed0_33 *)sub_144f03110(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_144eb3780(v1);
        if (v4 != 0) {
            v5 = (struct s_144f02ed0_36 *)sub_144eb37f0(((void *)(v4 + 64)));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                return (void *)v5;
            }
        }
        v6 = v3->f0x50_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = v7->f0x0_64;
                if (v10 != 0) {
                    return (void *)(v10 + v8 * v7->f0x8_32);
                }
            }
        }
        if (v2 != NULL) {
            if (a2 == 0 || (v2->f0xdb2_8 & 1) != 0) {
                return (void *)v2->f0xda0_64;
            }
        }
    } else {
        v11 = (struct s_144f02ed0_34 *)sub_144dd7540(v1);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = v11->f0x10_32;
            v13 = 1;
            if (__builtin_expect(!!((v12 >> 11) & 1), 0)) {
                v14 = (struct s_144f02ed0_35 *)v11->f0x8e8_64;
                if (v14 != NULL) {
                    v15 = (struct s_144f02ed0_39 *)sub_144f03110(v14->f0x9c_32);
                    if (v15 == NULL) {
                        v16 = v12;
                        v13 = 0;
                    } else {
                        if (((uint64_t)(sub_14296b9a0(v15->f0x8_64, v15->f0x50_32, 1, 1))) == (uint64_t)a1) {
                            return (void *)v14;
                        }
                        if (((uint64_t)(sub_14296b9a0(v15->f0x8_64, v15->f0x50_32, 2, 1))) == (uint64_t)a1) {
                            return (void *)v14;
                        }
                        v16 = v11->f0x10_32;
                        v13 = 0;
                    }
                } else {
                    v16 = v12;
                    v14 = NULL;
                }
            } else {
                v16 = v12;
                v14 = NULL;
            }
            v5 = (struct s_144f02ed0_36 *)v11->f0x898_64;
            if (((v5 == NULL) | ((v16 & 0x20) == 0)) == 0) {
                if (__builtin_expect(!!(sub_144eb3750(v5->f0x9c_32) != (uint64_t)a1), 0)) {
                    return (void *)v5;
                }
            }
        } else {
            v13 = 1;
            v14 = NULL;
        }
        if (v2 != NULL) {
            if (a2 == 0 || (v2->f0xdb2_8 & 1) != 0) {
                v5 = (struct s_144f02ed0_36 *)v2->f0xda0_64;
                if (v5 != NULL) {
                    return (void *)v5;
                }
            }
        }
        if (v13 != 0) {
            return NULL;
        }
        v17 = (struct s_144f02ed0_38 *)sub_144da10f0(v14->f0x9c_32);
        if (v17 != NULL && (a2 == 0 || (v17->f0xdb2_8 & 1) != 0)) {
            v5 = (struct s_144f02ed0_36 *)v17->f0xda0_64;
            if (__builtin_expect(!!(((v5 != NULL) & ((void *)v5 != a1)) != 0), 1)) {
                return (void *)v5;
            }
        }
    }
    return NULL;
}
