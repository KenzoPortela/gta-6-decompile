#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412915d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

void sub_1412915d0(struct class_146651560 *a1, struct s_1412915d0_1 *a2)
{
    uint64_t v1, v2, v11;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_1412915d0_32 *v13;
    struct s_144da54f0_1 *v14;
    struct s_144ffb1c0_3 *v15;
    struct s_144ffb1c0_3 *v16;
    uint8_t local_78[16];
    uint8_t local_68[64];

    if (__builtin_expect(!!((a1->f0x658_8 & 0x20) != 0), 1)) {
        return;
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        a1->f0x658_8 = a1->f0x658_8 | 0x20;
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            a1->f0x658_8 = a1->f0x658_8 | 0x20;
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    if (*(uint64_u *)(v1 + ((uint64_t)v6 << 3) + 160) == 0) {
        a1->f0x658_8 = a1->f0x658_8 | 0x20;
        return;
    }
    sub_1402f0750(a1->f0x510_64, 0x5fb1e15b);
    v11 = class_1462e6510__vf36((struct class_1462e6510 *)a2);
    v12 = *(uint8_t *)(v11 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v12 == 255) {
        a1->f0x658_8 = a1->f0x658_8 | 0x20;
        return;
    }
    v13 = *(ptr_u *)(v11 + ((uint64_t)v12 << 3) + 16);
    if (v13 == NULL) {
        a1->f0x658_8 = a1->f0x658_8 | 0x20;
        return;
    }
    if ((uint8_t)sub_144ffb390(v13, 0, 0x655615b7) != 0) {
        v14 = (struct s_144da54f0_1 *)sub_144eb0a10(v13->f0x20_32, v13->f0x28_64, 0x655615b7, 0);
        if (v14 != NULL) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ffb390)(v13, 0, 0x584d8aff, 0)   == 0) {
                sub_140bb3980(v13, 0x584d8aff, 2, 1, 0, &g_149e39c68);
            }
            sub_14521d3d0(local_68, &g_149e39c68, 0, 0, 1);
            sub_141291860(local_78, *(uint64_u *)(*(uint64_u *)(class_1462e6510__vf36((struct class_1462e6510 *)a2) + 128) + 64), local_68);
            sub_141291870(local_78);
            sub_144ffb8f0(v13, 0x584d8aff, local_68);
            sub_144ffb8f0(v13, 0x584d8aff, v14);
            sub_144e3f350(local_68);
        }
    }
    if ((uint8_t)sub_144ffb390(v13, 0, 0x584d8aff) == 0) {
        a1->f0x658_8 = a1->f0x658_8 | 0x20;
        return;
    }
    v15 = (struct s_144ffb1c0_3 *)sub_144eb0a10(v13->f0x20_32, v13->f0x28_64, 0x584d8aff, 0);
    if (v15 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1402f0770)(a1->f0x510_64, 0x507aff6e, v15, 0);
    }
    sub_1402f0750(a1->f0x510_64, 0x8b8b62e3);
    sub_14042fa70(a1->f0x510_64, 0xbc7bedd8, a1->f0x634_32);
    v16 = (struct s_144ffb1c0_3 *)sub_144eb0a10(v13->f0x20_32, v13->f0x28_64, 0x584d8aff, 1);
    if (v16 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1402f0770)(a1->f0x510_64, 0x2f894888, v16, 1);
    }
    a1->f0x658_8 = a1->f0x658_8 | 0x20;
    return;
}

struct s_141291860_0 *sub_141291860(struct s_141291860_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = a3;
    a1->f0x8_64 = a2;
    return a1;
}

void sub_141291870(struct s_141291870_0 *a1)
{
    struct s_141291870_33 *v1;
    int32_t v2;
    struct s_141291870_34 *v3;
    uint32_t v4, v6;
    uint16_t v5;
    uint8_t local_38[12];

    v1 = *(ptr_u *)(a1->f0x0_64 + 8);
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if (v2 >= 1) {
            v3 = (struct s_141291870_34 *)v1->f0x0_64;
            v4 = 0;
            do {
                v5 = v3->f0xa_16;
                *(uint64_u *)local_38 = a1->f0x0_64;
                *(uint16_u *)&local_38[8] = v5;
                *(uint16_u *)&local_38[10] = v4;
                sub_1412918e0(a1, v3, local_38);
                v6 = v4 + 1;
                v3 = (void *)v3 + 12;
                v4 = v6;
            } while ((uint32_t)v2 != v4);
        }
    }
    return;
}

void sub_1412918e0(struct s_1412918e0_0 *a1, struct s_1412918e0_1 *a2, struct s_1412918e0_2 *a3)
{
    struct s_1412918e0_32 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = (struct s_1412918e0_32 *)a3->f0x0_64;
    if (__builtin_expect(!!(*(uint32_u *)(v1->f0x0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v1->f0x8_64 + (uint64_t)a3->f0xa_16 * 12 + 10) << 2)) != -1), 0)) {
        return;
    }
    v2 = a2->f0x4_32;
    if (v2 == 0x98e1750c || v2 == 0x7aaa9f60 || v2 == 0xf791a95f) {
        if ((uint8_t)sub_14014b540(a1->f0x8_64, a2->f0x0_32) != 0) {
            if ((uint8_t)sub_1400746e0(a1->f0x8_64, a2->f0x0_32, &local_20) == 0) {
                return;
            }
            v3 = (void *)sub_144da1090(a1->f0x8_64, local_20, local_1c);
            sub_1412919a0(a2->f0x4_32, v3, a3->f0x0_64, a3->f0x8_16);
            return;
        }
        v1 = (struct s_1412918e0_32 *)a3->f0x0_64;
    }
    sub_1447ace40(a2->f0x8_8, v1, a3->f0x8_16); return;
}

void sub_1412919a0(uint32_t a1, void *a2, void *a3, uint16_t a4)
{
    if (a1 == 0x98e1750c) {
        *(uint128_t *)(*(uint64_u *)a3 + ((uint64_t)a4 << 2)) = *(uint128_t *)a2;
        return;
    }
    if (a1 == 0x7aaa9f60) {
        a2 = a2 + 32;
    } else {
        if (a1 != 0xf791a95f) {
            return;
        }
        a2 = a2 + 16;
    }
    *(uint128_t *)(*(uint64_u *)a3 + ((uint64_t)a4 << 2)) = *(uint128_t *)a2;
    return;
}
