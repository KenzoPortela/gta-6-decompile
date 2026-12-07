#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141828820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/network/network_141212ad0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca590.h"

void sub_141828820(struct class_146545ae0 *a1, struct s_141828820_1 *a2)
{
    void *v1, *v11, *v12;
    struct class_1466a9750 *v2;
    struct s_141828820_35 *v3;
    struct s_141828820_36 *v4;
    struct s_14012f730_0 *v5;
    uint32_t v6;
    struct s_141828820_34 *v7, *v10;
    struct s_141828820_32 *v8;
    struct s_141828820_33 *v9;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a2->f0x709_8 == 1), 0)) {
        v2 = (struct class_1466a9750 *)sub_141212ad0(((struct s_1400016d0_33 *)(v1)));
    } else {
        if (__builtin_expect(!!(a2->f0x70a_8 == 1), 0)) {
            v3 = (struct s_141828820_35 *)sub_1457ca540(*(uint32_u *)(((char *)(v1)) + 156));
            if (v3 == NULL) {
                return;
            }
            v4 = (struct s_141828820_36 *)sub_14012d970(v3->f0x10_32);
            if (v4 == NULL) {
                return;
            }
            v5 = (struct s_14012f730_0 *)sub_1401503e0(((struct s_14012d550_32 *)(*(uint64_u *)(v4->f0x28_64 + 72))));
            if (v5 == NULL) {
                return;
            }
            if ((int32_t)sub_14012f730(v5, 0) < 0) {
                return;
            }
            v2 = (struct class_1466a9750 *)sub_14130ca10();
            if (v2 == NULL) {
                return;
            }
            ((struct class_1466a9750 *)(v2))->ctor(((struct class_1461f6560 *)(v4->f0x28_64)), a2->f0x70c_8);
            goto L_b9;
        }
        if (a2->f0x70b_8 != 1) {
            v6 = a2->f0x718_32;
            if (v6 < 0) {
                v7 = (struct s_141828820_34 *)a2->f0x710_64;
                if (v7 == NULL) {
                    return;
                }
                if (v7->f0x38_64 == 0) {
                    return;
                }
                v2 = (struct class_1466a9750 *)VCALL(v7, 1)(v7, v1);
            } else {
                v2 = (struct class_1466a9750 *)sub_1418289b0(((struct s_1400016d0_33 *)(v1)), (uint32_t)v6);
            }
        } else {
            v8 = (struct s_141828820_32 *)sub_140bca750(a2->f0x6e8_64);
            if (v8 == NULL || v8->f0x28_64 == 0) {
                return;
            }
            v9 = (struct s_141828820_33 *)v8->f0x10_64;
            if (v9 == NULL) {
                return;
            }
            v10 = (struct s_141828820_34 *)v9->f0x60_64;
            if (v10 == NULL) {
                return;
            }
            v2 = (struct class_1466a9750 *)VCALL(v10, 1)(v10, v1);
        }
    }
    if (v2 == NULL) {
        return;
    }
L_b9:
    v11 = (void *)a1->f0x78_64;
    VCALL(v11, 8)(v11, v2, 0);
    VCALL(&a1->f0x68_64, 5)(((char *)((void *)a1)) + 104);
    v12 = (void *)sub_144eb3550(*(uint32_u *)(((char *)(v1)) + 156));
    if (v12 == NULL) {
        return;
    }
    sub_141154f30(v12, v2); return;
}

struct s_1418289b0_16 *sub_1418289b0(struct s_1457ca020_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct s_1418289b0_32 *v4;
    struct s_1418289b0_33 *v5;
    struct s_1418289b0_34 *v6;
    void *v7;
    struct s_1418289b0_16 *v8;
    uint64_t local_30;

    if (*(uint32_u *)&g_14a01e7ec == 0) {
        return ((struct class_1466a9750 *)(sub_1457ca020(a1)));
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)&g_14a01e7f0;
        local_30 = 0;
        if ((uint8_t)sub_141828ab0(((void *)(v3 + v1)), a2, &local_30) != 0) break;
        v2 = v2 + 1;
        if (v2 >= *(uint32_u *)&g_14a01e7ec) {
            return ((struct class_1466a9750 *)(sub_1457ca020(a1)));
        }
        v1 = v1 + 1536;
    }
    v4 = (struct s_1418289b0_32 *)local_30;
    v5 = (struct s_1418289b0_33 *)sub_144f1f810(v4->f0x6c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return ((struct class_1466a9750 *)(sub_1457ca020(a1)));
    }
    v6 = (struct s_1418289b0_34 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 6);
    v7 = *(ptr_u *)(v6->f0x10_64 + (uint64_t)v4->f0x64_32 * 96 + 88);
    if (v7 == NULL) {
        return ((struct class_1466a9750 *)(sub_1457ca020(a1)));
    }
    v8 = (struct s_1418289b0_16 *)VCALL(v7, 1)(v7, a1);
    if (v8 != NULL) {
        sub_1453e5ef0(v8, v4->f0x74_32);
        if ((v8->f0xd0_32 & 0x7ff) == 541) {
            sub_141828b00(((struct class_1466af180 *)(v8)), v4->f0x6c_32);
        }
        return v8;
    }
    return ((struct class_1466a9750 *)(sub_1457ca020(a1)));
}

int8_t sub_141828ab0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6, v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 640);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 == a2) {
                *(ptr_u *)a3 = v2;
                return 1;
            }
            v2 = ((char *)(v2)) + 128;
            v4 = v3 - 1;
            if (v3 == 1) break;
            v3 = v4;
        }
    }
    v5 = *(uint32_u *)(((char *)(a1)) + 1296);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0;
    }
    v2 = ((char *)(a1)) + 656;
    v6 = v5;
    for (;;) {
        if (__builtin_expect(!!(*(uint32_u *)v2 == a2), 0)) {
            v3 = 0;
            *(ptr_u *)a3 = v2;
            return 1;
        }
        v2 = ((char *)(v2)) + 128;
        v7 = v6 - 1;
        if (v6 == 1) {
            return 0;
        }
        v6 = v7;
    }
}
