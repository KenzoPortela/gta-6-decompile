#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5ccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void class_146361ad0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_141a5ccc0_32 *v1;
    struct s_1414a6cf0_3 *v2;
    uint64_t v3, v7, v8, v9, v13;
    void *v4, *v14;
    uint32_t v5, v6;
    struct s_144f02e30_0 *v10;
    struct s_141a5ccc0_33 *v11;
    struct s_141a5ccc0_34 *v12;

    v1 = (struct s_141a5ccc0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414a6cf0_3 *)sub_144e6ea00(a2, this->f0xc_32);
    v3 = sub_144f3aef0(v1->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 1232);
    if (this->f0x14_8 != 1) {
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = this->f0x10_32;
        if (v6 == 78) {
            v7 = sub_14068e100(v4, 78);
            v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 78);
            if ((uint32_t)sub_144dc06c0((uint32_t)v8) >= 0x3a99) {
                sub_141a5ce40(((struct s_141a5ce40_0 *)(v4)), 99);
            }
            sub_1414a6cf0(v4, 99, v5, v2, 0xffffffff);
            v9 = this->f0x10_32;
        } else {
            v9 = v6;
        }
        sub_1414a6cf0(v4, v9, v5, v2, 0xffffffff);
    } else {
        sub_141a5ce40(((struct s_141a5ce40_0 *)(v4)), this->f0x10_32);
    }
    if (this->f0x15_8 != 1) {
        return;
    }
    v10 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_141a5ccc0_33 *)sub_144f02e30(v10, 0);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_141a5ccc0_34 *)sub_144f3a220(v11->f0xe80_32);
    if ((((void *)v12 == v1) | (v12 == NULL)) != 0) {
        return;
    }
    v13 = sub_144f3aef0(v12->f0x9c_32);
    if (v13 != 0) {
        v14 = (void *)(v13 + 1232);
        if (this->f0x14_8 == 1) {
            sub_141a5ce40(((struct s_141a5ce40_0 *)(v14)), this->f0x10_32); return;
        }
        sub_1414a6cf0(v14, this->f0x10_32, *(uint32_u *)&g_14abbef40, v2, 0xffffffff);
    }
    return;
}
