#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ae6e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1438ae6e0(struct class_14651a0e0 *a1)
{
    struct s_1438ae6e0_32 *v1;
    struct s_1438ae6e0_34 *v2;
    uint64_t v3;
    uint32_t v4, v9, v10, v12;
    struct s_140e00a80_2 *v5;
    struct s_1438ae6e0_35 *v6;
    int32_t v7;
    struct s_1438ae6e0_37 *v8;
    struct s_1438ae6e0_39 *v11;

    v1 = (struct s_1438ae6e0_32 *)a1->f0x218_64;
    if (v1->f0x30_64 != 0) {
        return;
    }
    if (*(uint64_u *)(a1->f0x208_64 + 48) != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02ceb0;
    v3 = v2->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v2->f0x8_32;
    v4 = *(uint32_u *)(v3 + 16);
    v5 = *(ptr_u *)(v3 + 72);
    v6 = (struct s_1438ae6e0_35 *)sub_145309310(v4, v5);
    if (v6 != NULL) {
        v7 = *(uint32_u *)(v3 + 20);
        v8 = *(ptr_u *)(v6->f0x8_64 + 88);
        v9 = ~(v7 >> 31) & v7;
        v10 = *(uint32_u *)(sub_140578db0(v8->f0xc_32, v8->f0x10_64, v9) + 20);
        if ((uint8_t)sub_140e00a00(a1, v1, v5, v4, v10) == 0) {
            v11 = (struct s_1438ae6e0_39 *)v6->f0x0_64;
            v12 = (uint32_t)sub_140e02990(v11->f0x4c_32, v11->f0x50_64, v9);
            if ((uint8_t)sub_140e00a80(a1, a1->f0x218_64, v5, v4, v10, v12, 0) == 0) {
                sub_140e01710(a1, a1->f0x218_64, v5, v4, v10);
            }
        }
    }
    return;
}
