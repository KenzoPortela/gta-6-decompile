#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/physics/physics_1400f11b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1340.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_146545240::vf5()
{
    void *v1, *v2;
    uint32_t v3, v15;
    struct s_144f809d0_32 *v4;
    uint64_t v5, v13;
    struct s_144f809d0_33 *v6;
    uint8_t v7, v11, v12, v14, v16;
    struct s_144f809d0_35 *v8;
    struct s_144f809d0_34 *v9, *v10;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_144f809d0_32 *)sub_144da0df0(v3);
    v5 = sub_144f80b70(v3);
    v6 = (struct s_144f809d0_33 *)sub_144f80af0(v3);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (__builtin_expect(!!((~v6->f0x7e8_8 & 3) == 0), 0)) {
            v7 = 1;
        } else {
            v8 = ((struct s_14006bfa0_0 *)(*(ptr_u *)(((char *)(v1)) + 32)));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v7 = (v8->f0x41c_8 & 8) >> 3;
            }
        }
    } else {
        v7 = 0;
    }
    v9 = (struct s_144f809d0_34 *)sub_144dc3fe0(v3);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = (struct s_144f809d0_34 *)sub_144e72d10(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v1)) + 32))));
        if ((uint8_t)(uint64_t)v10 == 0) {
            v11 = 0;
            v12 = 0;
            v9 = v10;
        } else if (v9->f0x40_64 == 0) {
            v9 = (struct s_144f809d0_34 *)sub_1400f1340(((struct s_1400016d0_33 *)(v1)));
            v11 = 0;
            v12 = (uint8_t)(uint64_t)v9 ^ 1;
        } else {
            v9 = (struct s_144f809d0_34 *)sub_1400f11b0(((struct s_1400016d0_33 *)(v1)));
            v11 = (uint8_t)(uint64_t)v9 ^ 1;
            v12 = 0;
        }
    } else {
        v11 = 0;
        v12 = 0;
    }
    if (v4 == NULL) {
        return 1;
    }
    v13 = sub_144f80b40(((struct s_140001440_32 *)(v4->f0x20_64)), (uint8_t)v4->f0x28_32);
    v14 = (uint8_t)v13 ^ 1;
    if (__builtin_expect(!!((v7 | v14) == 0), 0)) {
        v15 = v4->f0x94_32;
        v16 = v15 == *(uint32_u *)&g_14abbef44;
        if (((uint8_t)v5 | v16) != 0) {
            v9 = (struct s_144f809d0_34 *)(((uint64_t)v15 & 0xffffffffffffff00) | v16);
        } else {
            v9 = (struct s_144f809d0_34 *)sub_144f80bc0(*(uint32_u *)v2);
            if ((v11 | v12 | (uint8_t)(uint64_t)v9) != 1) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_144f809d0_34 *)((v13 & 0xffffffffffffff00) | v14);
    }
    return 1;
}

void *sub_144f80af0(uint32_t a1)
{
    uint16_t v1;
    struct s_144f80af0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 48) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140cdd440_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x308_64 + v2->f0x300_64);
        }
    }
    return NULL;
}

int32_t sub_144f80b40(struct s_144f80b40_0 *a1, uint8_t a2)
{
    struct s_144f80b40_32 *v1;

    if ((a2 & 4) != 0) {
        v1 = (struct s_144f80b40_32 *)sub_144eb34d0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (uint32_t)((v1->f0x10_8 & 2) >> 1);
        }
    }
    return 0;
}

int8_t sub_144f80b70(uint32_t a1)
{
    struct s_144f80b70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v9;
    struct s_144f80b70_33 *v6;
    uint8_t v7, v8;

    v1 = (struct s_144f80b70_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x114_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x118_64;
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)(v3)) + (v5 << 3))));
        v7 = v6->f0x50_8;
        v8 = v7;
        if (v7 != 0) {
            return v8;
        }
        v9 = v5 + 1;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return v8;
        }
        v5 = v9;
    }
}

int8_t sub_144f80bc0(uint32_t a1)
{
    struct s_144f80bc0_32 *v1;
    struct s_144f80bc0_33 *v2;
    uint32_t v3, v7, v9, v12, v13, v14, v16, v17;
    void *v4, *v6, *v8, *v11;
    uint64_t v5, v15;
    struct s_144f80bc0_34 *v10;

    v1 = (struct s_144f80bc0_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint8_t)0 & 1;
    }
    v2 = (struct s_144f80bc0_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return (uint8_t)0 & 1;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return (uint8_t)0 & 1;
    }
    v4 = (void *)v2->f0x1c8_64;
    v5 = 0;
    v6 = ((char *)(v4)) + 72;
    v7 = 0;
    for (;;) {
        v2 = (struct s_144f80bc0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        v8 = ((char *)(v4)) + v5 * 656;
        v9 = *(uint32_u *)(((char *)(v8)) + 120);
        if (__builtin_expect(!!(v9 == 0x1ffff), 1)) {
            return (uint8_t)(uint64_t)v2 & 1;
        }
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = (void *)v10->f0x28_64;
        v12 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)(v9 & 0x1ffff) << 2));
        v13 = v10->f0x30_32;
        if ((~v12 & v13) != 0) {
            return (uint8_t)(uint64_t)v2 & 1;
        }
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000) || v10->f0x0_64 == 0) {
            return (uint8_t)(uint64_t)v2 & 1;
        }
        v14 = *(uint32_u *)(((char *)(v8)) + 68);
        if (v14 == 0) {
            v2 = (struct s_144f80bc0_33 *)(uint64_t)v7;
        } else {
            v15 = 0;
            for (;;) {
                v16 = *(uint32_u *)(((char *)(v6)) + (v15 << 2));
                v2 = (struct s_144f80bc0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                if (v16 == 0x1ffff) break;
                v17 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)(v16 & 0x1ffff) << 2));
                if ((~v17 & v13) != 0 || (v17 & 0x7fe0000) != (v16 & 0xfffe0000)) break;
                v15 = v15 + 1;
                if (v14 == v15) {
                    v2 = (struct s_144f80bc0_33 *)(uint64_t)v7;
                    break;
                }
            }
        }
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 656;
        if (v5 == v3) {
            return (uint8_t)(uint64_t)v2 & 1;
        }
        v7 = (uint32_t)(uint64_t)v2;
    }
}
