#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/script/script_141ae1e90.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_14591f340.h"

void sub_140b870b0(uint32_t a1)
{
    struct s_140b870b0_32 *v1;
    void *v2, *v3, *v5, *v11, *v12;
    uint32_t v4, v7, v9, v10;
    uint64_t v6;
    struct s_140b870b0_33 *v8;
    struct s_140b870b0_35 *v13;

    v1 = *(ptr_u *)&g_14a9ec948;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a1 << 2)) & v1->f0x30_32) != 0) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2 + (uint16_t)a1 * v1->f0x8_32;
    if (*(uint64_u *)(v3 + 272) == 0) {
        return;
    }
    v4 = a1 >> 18;
    if (v4 >= *(uint16_u *)(v3 + 296)) {
        return;
    }
    v5 = v3 + 288;
    v6 = (uint64_t)v4 << 2;
    v7 = *(uint32_u *)(*(uint64_u *)v5 + v6);
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11 + v9 * v8->f0x8_32;
    if (*(int8_t *)(v12 + 49) < 0) {
        return;
    }
    sub_140b87250(v12);
    sub_140b87220(v3);
    sub_1401ddd40(v3, 2, v4, 0, 0, 1);
    if (*(int8_t *)(*(uint64_u *)(v3 + 32) + 164) < 0) {
        v13 = (struct s_140b870b0_35 *)sub_144e258f0(v12);
        if (v13 != NULL) {
            sub_1401ddd40(v3, 7, v4, (v13->f0x1bb_8 & 0x20) >> 5, 0, 1);
        }
    }
    *(uint32_u *)(v12 + 204) = 0x3fffff;
    sub_140b87230(v12, 2);
    *(uint32_u *)(*(uint64_u *)v5 + v6) = 0x1ffff;
    return;
}

void sub_140b87220(struct s_140b87220_0 *a1)
{
    a1->f0x15c_16 = a1->f0x15c_16 - 1;
    return;
}

uint64_t sub_140b87230(struct s_140b87230_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (a1->f0xb4_32 & 0xffffffc1) + ((uint64_t)(a2 & 0x1f) << 1);
    a1->f0xb4_32 = v1;
    return v1;
}

void sub_140b87250(uint64_t a1)
{
    struct s_140b87250_32 *v1, *v2, *v4, *v9, *v13, *v14;
    uint64_t v3, v5, v10, v12, v18, v19, v21;
    struct s_140b87250_33 *v6;
    struct s_140b87250_34 *v7;
    int32_t v8, v11;
    uint32_t v15, v16, v20, v22;
    uint8_t v17;
    uint8_t local_38[9];

    if (a1 == 0) {
        return;
    }
    sub_141a9b770(local_38, &g_14ab4e8d0, 1);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 != NULL) {
        v2 = NULL;
        do {
            v3 = v1->f0x20_64;
            if (v3 < a1 || (v3 <= a1 && (int32_t)v1->f0x28_32 <= -2)) {
                v1 = (struct s_140b87250_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v1;
                v1 = (struct s_140b87250_32 *)v1->f0x10_64;
            }
        } while (v1 != NULL);
        if (v2 == NULL) {
            v4 = NULL;
        } else {
            v5 = v2->f0x20_64;
            if (v5 > a1) {
                v4 = NULL;
            } else {
                v4 = (struct s_140b87250_32 *)(v5 < a1 ? (uint64_t)v2 : ((int32_t)v2->f0x28_32 < 0 ? (uint64_t)v2 : 0));
            }
        }
    } else {
        v4 = NULL;
    }
    if (*(uint8_t *)&local_38[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_38);
    }
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x2ea_8 & 2) != 0) {
        return;
    }
    if ((int32_t)v4->f0x250_32 < 1) {
        return;
    }
    v6 = *(ptr_u *)v4->f0x240_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140b87250_34 *)sub_1450fb340(v6->f0x270_32);
    if (v7 == NULL) {
        return;
    }
    sub_1400fd6e0(&g_14ab4e8d0);
    sub_141d11290(&g_14ab4e8f8, local_38, v4);
    sub_1404fa330(&g_14ab4e8d0, 1);
    if (v4->f0x238_32 != 0) {
        sub_14591f340(v4, v7);
        if (v7->f0x30_8 != 12) {
            v8 = 0xffffffff;
        } else {
            v8 = v4->f0x2c0_32;
        }
        sub_1400fd6e0(&g_14ab4e8d0);
        v9 = *(ptr_u *)&g_14ab4e8f8;
        if (v9 == NULL) {
            *(ptr_u *)&g_14ab4e8f8 = v4;
        } else {
            for (;;) {
                v10 = v9->f0x20_64;
                if ((uint64_t)v7 >= v10) {
                    if ((uint64_t)v7 <= v10) {
                        v11 = v9->f0x28_32;
                        if (v8 < v11) goto L_140b8742c;
                        if (v8 <= v11) {
                            sub_1404fa330(&g_14ab4e8d0, 1);
                            return;
                        }
                    }
                    v12 = v9->f0x8_64;
                    v13 = (struct s_140b87250_32 *)(v12 & 0xfffffffffffffffe);
                    if (v13 != NULL) {
                        v9 = v13;
                        goto continue_b34;
                    }
                    v9->f0x8_64 = v12 | (uint64_t)v4;
                    break;
                }
            L_140b8742c:
                v14 = (struct s_140b87250_32 *)v9->f0x10_64;
                if (v14 == NULL) {
                    v9->f0x10_64 = (uint64_t)v4;
                    break;
                }
                v9 = v14;
            continue_b34:
                if (v9 == NULL) {
                    sub_1404fa330(&g_14ab4e8d0, 1);
                    return;
                }
            }
            v4->f0x18_64 = (uint64_t)v9;
        }
        v4->f0x8_8 = v4->f0x8_8 | 1;
        sub_141b91200(&g_14ab4e8f8, v4);
        v4->f0x20_64 = (uint64_t)v7;
        v4->f0x28_32 = v8;
        *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
        sub_1404fa330(&g_14ab4e8d0, 1);
        return;
    }
    sub_141ae1e90(v4);
    v15 = (uint32_t)(((uint64_t)v4 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
    v16 = *(uint32_u *)&g_14ab4e800 > v15 ? v15 : 0xffffffff;
    v17 = (uint8_t)v16 & 0x1f;
    v18 = v16 >> 5 << 2;
    v19 = *(uint64_u *)&g_14ab4e7e8 + v18;
    v20 = atomic_and32(v19, rol32(0xfffffffe, v17));
    v21 = *(uint64_u *)&g_14ab4e7f0 + v18;
    v22 = atomic_or32(v21, shl32(1, v17));
    return;
}
