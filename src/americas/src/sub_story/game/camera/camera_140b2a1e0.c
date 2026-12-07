#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void *sub_140b2a1e0(struct s_140b2a1e0_0 *a1)
{
    struct s_140b2a1e0_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v9, v11, v14, v15, v16, v18;
    struct s_140b2a1e0_34 *v5;
    struct s_140b2a1e0_35 *v6;
    struct s_140b2a1e0_36 *v7;
    uint16_t v8;
    void *v10, *v12;
    int64_t v13, v17;

    if ((uint8_t)sub_140b2a370(a1->f0x9c_32) == 0) {
        v1 = (struct s_140b2a1e0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = v1->f0x688_32;
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                v2 = 0;
            } else {
                v5 = *(ptr_u *)v4;
                if (v5 == NULL || (v5->f0x154_8 & 1) == 0) {
                    v2 = 0;
                } else {
                    v6 = (struct s_140b2a1e0_35 *)v5->f0x48_64;
                    if (v6 == NULL || v6->f0x30_8 != 2) {
                        v2 = 0;
                    } else {
                        v7 = (struct s_140b2a1e0_36 *)v6->f0x20_64;
                        if (v7 == NULL) {
                            v2 = 0;
                        } else {
                            v2 = (uint32_t)v7->f0x3db_8 & 3;
                        }
                    }
                }
            }
        }
    } else {
        v2 = 1;
    }
    v8 = *(uint16_u *)&g_1492dd2b0;
    if (v8 == 0) {
        v9 = 0;
        return (void *)((uint8_t)sub_140b2a430(a1->f0x9c_32, 0, 0) == 0 ? v9 : v9 + 80);
    }
    v10 = *(ptr_u *)&g_1492dd2a8;
    v11 = v8;
    v12 = v10;
    v13 = v8;
    do {
        v11 = v11 >> 1;
        v14 = v11 * 164;
        if (*(int32_u *)(v12 + v14) < v2) {
            v11 = ~v11 + v13;
            v12 = v12 + 164 + v14;
        }
        v13 = v11;
    } while (v13 > 0);
    v15 = (uint64_t)v8 * 164 + (uint64_t)v10;
    if ((uint64_t)v12 != v15 && *(uint32_u *)v12 == (uint32_t)v2) {
        v9 = (uint64_t)v12 + 4;
        return (void *)((uint8_t)sub_140b2a430(a1->f0x9c_32, 0, 0) == 0 ? v9 : v9 + 80);
    }
    v16 = v8;
    v17 = v8;
    do {
        v16 = v16 >> 1;
        v18 = v16 * 164;
        if (*(int32_u *)(v10 + v18) <= -1) {
            v16 = ~v16 + v17;
            v10 = v10 + 164 + v18;
        }
        v17 = v16;
    } while (v17 > 0);
    if ((uint64_t)v10 != v15 && *(uint32_u *)v10 == 0) {
        v9 = (uint64_t)v10 + 4;
        return (void *)((uint8_t)sub_140b2a430(a1->f0x9c_32, 0, 0) == 0 ? v9 : v9 + 80);
    }
    v9 = 0;
    return (void *)((uint8_t)sub_140b2a430(a1->f0x9c_32, 0, 0) == 0 ? v9 : v9 + 80);
}

int32_t sub_140b2a370(uint32_t a1)
{
    struct s_140b2a370_32 *v1, *v2;

    v1 = (struct s_140b2a370_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140b2a370_32 *)sub_140b2a3a0(v1->f0x688_64);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_140b2a3a0(uint64_t a1)
{
    uint64_t v1, v5;
    struct s_140b2a3a0_33 *v2;
    struct s_140b2a3a0_34 *v3;
    struct s_140b2a3a0_35 *v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_140b2a3a0_34 *)v2->f0x48_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140b2a3a0_35 *)v3->f0x20_64;
    if (v3->f0x30_8 == 2) {
        return sub_140b29550(v4->f0x404_32, v3->f0x9c_32, a1);
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0;
    } else {
        v5 = sub_140c416c0(v4);
        v3 = (struct s_140b2a3a0_34 *)(uint64_t)(uint32_t)v5;
    }
    return (v5 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)(uint64_t)v3);
}
