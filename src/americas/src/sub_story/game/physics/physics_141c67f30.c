#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c67f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_141a9d4b0.h"
#include "americas/src/sub_story/game/physics/physics_141c680f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14585f210.h"
#include "americas/src/sub_story/game/network/network_1459400d0.h"
#include "americas/src/sub_story/game/network/network_1459400f0.h"

void sub_141c67f30(struct s_141c67f30_0 *a1)
{
    struct s_141a9d4b0_0 *v1;
    struct s_141c67f30_32 *v2;
    uint64_t v3, v5, v9, v12;
    struct s_141c67f30_33 *v4;
    uint32_t v6, v8, v11;
    struct s_141c67f30_34 *v7;
    struct s_141c67f30_35 *v10;
    struct s_141c67f30_36 *v13;
    uint128_t local_38;

    v1 = (struct s_141a9d4b0_0 *)a1->f0x6d0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141c67f30_32 *)sub_145940320(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x150_64;
    if (v2->f0x0_8 == 1) {
        if (((uint8_t)v3 & 0x40) != 0) {
            sub_14585f210(v2, 0);
            v3 = a1->f0x150_64;
        } else if (v2->f0x10_64 == (uint64_t)v1) {
            return;
        }
    } else if (((uint8_t)v3 & 0x40) != 0) {
        sub_14585f210(v2, 0);
        v3 = a1->f0x150_64;
    }
    v4 = (struct s_141c67f30_33 *)a1->f0x10_64;
    if ((uint8_t)sub_141a9d4b0(v1, v4, (v3 >> 38) & 1 ? (uint32_t)0x9d9d30b6 : 0x6d328f52) == 0) {
        return;
    }
    v5 = sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_1499a9fe0;
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    v2->f0x20_32 = v6;
    v9 = a1->f0x150_64;
    v10 = (struct s_141c67f30_35 *)a1->f0x6d8_64;
    local_38 = *(uint128_t *)&a1->f0x6d0_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
    }
    sub_1459401b0(v2, &local_38, (v9 & 0x4000000000) != 0);
    if (v4 != NULL) {
        v12 = sub_1450da490(v4->f0x9c_32);
        if (v12 != 0) {
            v13 = *(ptr_u *)(v12 + ((uint64_t)(uint8_t)sub_141c680f0(a1) << 3) + 368);
            if (v13 != NULL && v13->f0x0_32 == a1->f0x5f4_32) {
                sub_1459400d0(v2, v13);
            }
        }
    }
    if ((a1->f0x150_8 & 0x40) != 0) {
        v2->f0x38_32 = a1->f0x798_32;
    } else {
        sub_145940280(v2, a1);
    }
    sub_1459400f0(v2, sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32)); return;
}
