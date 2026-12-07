#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/streaming/streaming_140315790.h"
#include "americas/src/sub_story/game/streaming/streaming_1403157b0.h"
#include "americas/src/sub_story/game/scene/scene_140315800.h"
#include "americas/src/sub_story/game/scene/scene_1403158d0.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e5f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1451d2dd0(struct s_1451d2dd0_0 *a1)
{
    uint32_t v1, v7, v8, v13;
    struct s_1451d2dd0_33 *v2;
    struct s_1451d2dd0_34 *v3;
    uint64_t v4, v9, v11, v15, v16, v17;
    struct s_1402648b0_0 *v5;
    struct s_1451d2dd0_35 *v6;
    void *v10, *v12, *v14;
    struct s_1451d2dd0_36 *v18;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1451d2dd0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1451d2dd0_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e6ea40(v1);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1402648b0_0 *)sub_144e6e9f0(v4);
    if (__builtin_expect(!!((uint8_t)sub_140315800(a1, v2) != 0), 0)) {
        sub_1451d3030(a1, v3); return;
    }
    v6 = (struct s_1451d2dd0_35 *)a1->f0x6b8_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else {
        v7 = v6->f0x30_32;
    }
    v8 = (uint32_t)sub_1403157b0(v5, a1);
    if (a1->f0x414c_32 == 0) {
        return;
    }
    v9 = 0;
    v10 = (void *)a1 + 0x2bb0;
    do {
        v11 = sub_1451d3010((uint32_t)v9);
        v12 = *(ptr_u *)v10;
        v13 = v3->f0x44_32;
        v14 = (void *)v3->f0x48_64;
        v15 = sub_140315760(v13, v14, (uint32_t)v11);
        v16 = sub_140315790(v13, v14, (uint32_t)v11);
        if (v12 != NULL) {
            v17 = VCALL(v12, 1)(v12, 0xa47eab50, (uint32_t)v11);
            if ((((uint8_t)v15 ^ 1) | (uint8_t)v16) == 1) {
                if ((uint8_t)v17 == 0) {
                    if ((uint8_t)sub_140f5ce40(a1, (uint32_t)v9) == 0) goto L_b12;
                    if ((uint8_t)sub_1403158d0(a1, (uint32_t)v9, v5) == 0) goto L_b12;
                    if ((uint8_t)sub_14046c6b0(v12, v8, v7) != 0) goto L_b12;
                    v18 = *(ptr_u *)(v10 - 8);
                    if (v18 != NULL) {
                        if (((uint8_t)v17 | (uint8_t)sub_14089a990((uint32_t)v9, v18->f0x174_32, v18->f0x178_8, v3->f0x44_32, v3->f0x48_64, *(uint32_u *)(a1->f0x0_64 + 156))) != 0) goto L_b12;
                        goto L_b16;
                    }
                }
            }
            if ((uint8_t)v17 != 0) goto L_b12;
        L_b16:
            if ((uint8_t)v15 != 0) goto L_b13;
            sub_140315990(v3, (uint32_t)v11, 0);
            goto L_b13;
        }
    L_b12:
        if ((uint8_t)v16 != 0) {
            sub_14089ac80(v3, (uint32_t)v11);
        }
    L_b13:
        if (v9 > 3) {
            return;
        }
        v9 = v9 + 1;
        v10 = v10 + 184;
    } while (v9 < a1->f0x414c_32);
    return;
}

uint64_t sub_1451d3010(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return 0x4d038568;
    }
    return *(uint32_u *)(g_1465c4b10 + ((uint64_t)a1 << 2));
}

void sub_1451d3030(struct s_1451d3030_0 *a1, struct s_1451d3030_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = a1->f0x414c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = sub_1451d3010(v2);
        if (__builtin_expect(!!((uint8_t)sub_140315760(a2->f0x44_32, a2->f0x48_64, (uint32_t)v4) != 0), 0)) {
            sub_14089ac80(a2, (uint32_t)v4);
            v3 = a1->f0x414c_32;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v3);
    return;
}
