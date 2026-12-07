#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"
#include "americas/src/sub_story/game/peds/peds_141303e60.h"
#include "americas/src/sub_story/game/system/system_141b9a130.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

uint64_t sub_14588e6c0(struct s_14588e6c0_0 *a1, struct s_14588e6c0_1 *a2, struct s_14588e6c0_2 *a3, struct s_14588e6c0_3 *a4)
{
    struct s_145097680_0 *v1, *v2;
    uint64_t v3, v4, v5, v11;
    void *v6, *v9;
    struct s_14588e6c0_32 *v7;
    uint8_t v8;
    struct s_14588e6c0_33 *v10;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_145097680_0 *)sub_1451cada0(a2->f0x9c_32);
    }
    v2 = (struct s_145097680_0 *)(v1 == NULL ? (uint64_t)v1 : (uint64_t)v1 + 5136);
    if (a1->f0x20_32 == -1) {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v4 == a4->f0x8_64 && v3 == a4->f0x0_64) {
            *(uint128_u *)a4 = *(uint128_u *)sub_140b19220(a2->f0x9c_32);
            v3 = a3->f0x0_64;
            v4 = a3->f0x8_64;
        }
        if (v3 == 0 || v4 == 0) {
            *(uint128_u *)a3 = *(uint128_u *)sub_140b19220(a2->f0x9c_32);
        }
        if (a4->f0x0_64 == 0 || a4->f0x8_64 == 0) {
            v5 = sub_140b19220(a2->f0x9c_32);
            *(uint128_u *)a4 = *(uint128_u *)v5;
        }
    } else {
        *(uint128_u *)a3 = *(uint128_t *)&g_14abb6900;
        v6 = (void *)&g_14abb6900;
        *(uint128_u *)a4 = *(uint128_u *)v6;
    }
    sub_140b9be50(v2, 0xffffffff);
    v7 = (struct s_14588e6c0_32 *)sub_141b9a130(a1, a2->f0x9c_32);
    if (v7 != NULL) {
        if (a3->f0x8_64 != v7->f0x28_64) {
            *(uint128_u *)a1 = *(uint128_u *)a3;
            v8 = 1;
            goto L_b10;
        }
        if (a3->f0x0_64 != v7->f0x20_64) {
            *(uint128_u *)a1 = *(uint128_u *)a3;
            v8 = 1;
            goto L_b10;
        }
    } else if (a3->f0x0_64 != 0 && a3->f0x8_64 != 0) {
        *(uint128_u *)a1 = *(uint128_u *)a3;
        v8 = 1;
        goto L_b10;
    }
    if (sub_140087ad0(v2, 0) != 0) {
        v8 = 0;
    } else {
        *(uint128_u *)a1 = *(uint128_u *)a3;
        v8 = 1;
    }
L_b10:
    v9 = (void *)a1 + 16;
    v10 = (struct s_14588e6c0_33 *)sub_141b9a130(v9, a2->f0x9c_32);
    if (v10 != NULL) {
        if (a4->f0x8_64 != v10->f0x28_64 || a4->f0x0_64 != v10->f0x20_64) {
            *(uint128_u *)v9 = *(uint128_u *)a4;
            return sub_14588e8c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1792), v1);
        }
    } else if (a4->f0x0_64 != 0 && a4->f0x8_64 != 0) {
        *(uint128_u *)v9 = *(uint128_u *)a4;
        return sub_14588e8c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1792), v1);
    }
    v11 = sub_140087ad0(v2, 1);
    if (v11 == 0) {
        *(uint128_u *)v9 = *(uint128_u *)a4;
        return sub_14588e8c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1792), v1);
    }
    if (v8 == 0) {
        return v11;
    }
    return sub_14588e8c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1792), v1);
}

int32_t sub_14588e8c0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14588e8c0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab268;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}
