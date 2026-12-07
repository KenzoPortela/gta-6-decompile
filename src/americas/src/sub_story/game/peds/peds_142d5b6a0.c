#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5b6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d5b8a0.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"

void sub_142d5b6a0(struct s_142d5b6a0_0 *a1, struct s_142d5b6a0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v9, v11;
    struct s_142d5b6a0_32 *v3;
    struct s_142d5b6a0_33 *v6;
    uint8_t v7;
    struct s_142d5b6a0_34 *v8;
    struct s_142d5b6a0_35 *v10;
    uint64_t v12;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144fd55e0(v2) == 0) {
        return;
    }
    v3 = (struct s_142d5b6a0_32 *)sub_144efb270(v1);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_142d93d60(v3->f0x8_64, v3->f0x13c_32) != 0) {
            v5 = 0x97540b03;
            goto L_b11;
        }
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_142d5b6a0_33 *)sub_144efb270(v4);
    if (v6 == NULL) {
        v5 = (uint8_t)sub_144aee260(a1, a2) != 0 ? (uint32_t)0xe456d8f1 : 0x1c0e89d6;
    } else if ((uint8_t)sub_142d93d60(v6->f0x8_64, v6->f0x13c_32) != 0) {
        v5 = 0x97540b03;
    } else {
        v5 = (uint8_t)sub_144aee260(a1, a2) != 0 ? (uint32_t)0xe456d8f1 : 0x1c0e89d6;
    }
L_b11:
    sub_1407d1e30(local_1f8);
    *(uint8_t *)&local_1f8[25] = 1;
    *(uint16_u *)&local_1f8[22] = 257;
    *(uint32_u *)&local_d8[16] = v5;
    v7 = a2->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, local_1f8, 0) != 0) {
        sub_142d46710(a1, a2, *(uint32_u *)&local_d8[16]);
        sub_142d51750(a1->f0x9c_32, a2);
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        local_21c = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        *(ptr_u *)local_218 = &local_21c;
        *(ptr_u *)&local_218[8] = (void *)sub_142d5b8a0;
        *(ptr_u *)&local_218[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_218[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_218);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v12 = *(uint64_u *)&local_1f8[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}
