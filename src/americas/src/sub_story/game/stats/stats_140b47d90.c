#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b47d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140073730.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140158c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_140b47d90(struct s_140b47d90_0 *a1, uint64_t a2, struct s_140b47d90_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_1465a9330__vf1_off1(a3);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140b47de0(struct s_140b47de0_0 *a1, uint64_t a2)
{
    struct s_140b47de0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140b47de0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 66) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 520);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1499ab828;
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_1465a9330__vf1_off1(struct s_140b47e30_0 *a1)
{
    struct s_140b47e30_32 *v1;
    uint64_t v2;
    uint8_t v3, v4;
    uint32_t v5, v6, v8;
    struct s_140b47e30_33 *v7;
    void *v9;

    v1 = (struct s_140b47e30_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = sub_140073730(v1);
    v3 = (a1->f0x10_8 & 0xfe) | (uint8_t)v2;
    a1->f0x10_8 = v3;
    v4 = v1->f0x30_8;
    if (v4 != 4 && v4 != 1) {
        return v4;
    }
    v5 = (v1->f0xb4_32 >> 1) & 0x1f;
    if (v5 > 23 || !(lshr32(0x820100, v5) & 1)) {
        return v5;
    }
    v6 = v1->f0xd0_32;
    if (__builtin_expect(!!(!((v6 >> 17) & 1)), 0)) {
        return v5;
    }
    v7 = *(ptr_u *)&g_14a9ec948;
    v8 = (uint16_t)v6;
    if (v7->f0xc_32 > v8) {
        v9 = (void *)v7->f0x0_64;
        if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(uint16_t)v6 << 2)) & v7->f0x30_32) != 0)) == 0) {
            v7 = (struct s_140b47e30_33 *)(uint64_t)(v7->f0x8_32 * v8);
            if ((*(uint8_t *)(v9 + (uint64_t)v7 + 350) & 8) != 0) {
                a1->f0x10_8 = v3 | 8;
            }
        }
    }
    return (uint64_t)v7;
}
