#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a35900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aab20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_145238410.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

uint64_t class_1465cf1b0::vf12()
{
    sub_140a359f0(this);
    return sub_140a35920(((struct s_140214df0_32 *)(this->f0x10_64)));
}

uint64_t sub_140a35920(struct s_144db7a60_0 *a1)
{
    struct s_140a35920_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_14017c310_0 *v4;
    void *v7;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140a35920_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
    }
    v1 = (struct s_140a35920_32 *)sub_144d9f7c0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(uint64_u *)(((char *)((void *)v1)) + 7856);
    v6 = sub_1450a1410(((struct s_14002fc40_0 *)(v1)));
    if ((uint8_t)v6 == 0 || v4 == NULL || v5 == 0) {
        v1 = (struct s_140a35920_32 *)v6;
    } else {
        v7 = ((char *)((void *)v1)) + 8144;
        v1 = (struct s_140a35920_32 *)sub_140678650(((struct s_140030170_0 *)(v7)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            local_1c = 0;
            sub_14017c310(v4, 0xa58e1b14, &local_1c, 1);
            local_20 = 0;
            v1 = (struct s_140a35920_32 *)sub_14017c310(v4, 0xba6f7419, &local_20, 1);
        }
    }
    return (uint64_t)v1;
}

void sub_140a359f0(struct class_1465cf1b0 *a1)
{
    struct s_140a359f0_32 *v1;
    uint32_t v2, v13;
    uint64_t v3, v10, v19, v20, v22;
    struct s_14017c310_0 *v4;
    struct s_140a359f0_33 *v5;
    struct s_140a359f0_34 *v6;
    uint8_t v7;
    void *v8, *v9, *v11, *v21;
    uint128_t v12, v14, v17;
    float v15, v16, v18;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[20];

    v1 = (struct s_140a359f0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
    }
    v5 = (struct s_140a359f0_33 *)sub_144d9f7c0(v2);
    if (v5 == NULL || v4 == NULL) {
        return;
    }
    v6 = (struct s_140a359f0_34 *)v5->f0x1eb0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = 1;
    local_b0 = v6->f0x3d0_32;
    v8 = (void *)v6->f0x78_64;
    if (v8 != NULL) {
        v9 = ((char *)(v8)) + 24;
        if ((uint8_t)sub_145272f60(v9, 5, 2) == 0) {
            v10 = sub_145272f60(v9, 5, 4);
            v7 = (uint8_t)v10 ^ 1;
        }
    }
    a1->f0x149_8 = v7;
    if (a1->f0x140_32 != 0) {
        sub_1404b8950(v4, 0xe2cfe47f, ((void *)(&g_1465cf1a0)), 1);
        sub_1404b8950(v4, 0xc72f11e1, ((void *)(a1->f0x149_8 != 0 ? (uint64_t)&g_1465cf1a4 : (uint64_t)&g_1465cf1a8)), 1);
        sub_1404b8950(v4, 0x322d0d63, ((void *)(a1->f0x149_8 != 0 ? (uint64_t)&g_1465cf1a4 : (uint64_t)&g_1465cf1a8)), 1);
        v11 = ((char *)((void *)v6)) + 288;
        v12 = v6->f0x130_32;
        local_88 = *(uint128_t *)v11;
        if ((uint8_t)sub_145238410(&local_88, v12) != 0) {
            v13 = v6->f0x170_32;
            v14 = *(uint128_t *)(((char *)((void *)v6)) + 352);
            local_98 = v14;
            if ((uint8_t)sub_145238410(&local_98, v13) != 0) {
                local_a8 = v14;
                sub_1403aaf10(((struct s_140004220_32 *)(v11)), ((struct s_140003340_34 *)(local_78)), ((struct s_140005a50_0 *)(&local_a8)), v13);
                v15 = v6->f0x3a0_f32 - *(float_u *)&local_78[16];
                v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v17 = fmodf(v16 + v15, 6.2831855f);
                v18 = as_f32((uint32_t)v17) - v16;
                local_ac = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
                v19 = (uint64_t)&local_ac;
                sub_14017c310(v4, 0x794d757, ((void *)(v19)), 1);
            }
        }
    } else {
        v20 = (uint64_t)&local_b0;
        sub_14017c310(v4, 0x794d757, ((void *)(v20)), 1);
    }
    v21 = (void *)v6->f0x78_64;
    if (v21 == NULL) {
        v22 = (uint64_t)&g_1465cf1a8;
    } else {
        v22 = (uint8_t)sub_145272f60(((char *)(v21)) + 24, 4, 3) != 0 ? (uint64_t)&g_1465cf1a4 : (uint64_t)&g_1465cf1a8;
    }
    sub_1404b8950(v4, 0xa1dd2328, ((void *)(v22)), 2);
    sub_14017c310(v4, 0xb866456e, &local_b0, 2);
    *(uint32_u *)local_78 = 0;
    sub_14017c310(v4, 0xdfff2acd, local_78, 1);
    sub_1404b8950(v4, 0xe115445, ((void *)(a1->f0x149_8 != 0 ? (uint64_t)&g_1465cf1a4 : (uint64_t)&g_1465cf1a8)), 2);
    sub_1404b8950(v4, 0xa68cadc3, ((void *)(a1->f0x149_8 != 0 ? (uint64_t)&g_1465cf1a4 : (uint64_t)&g_1465cf1a8)), 1);
    return;
}
