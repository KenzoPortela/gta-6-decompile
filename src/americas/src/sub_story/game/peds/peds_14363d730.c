#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363d730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9df50.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_14363d330.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

uint64_t class_146484250__vf3(uint64_t a1, struct s_14363d730_1 *a2, uint64_t a3, struct s_14363d730_3 *a4, uint64_t a5)
{
    struct s_14363d730_35 *v1;
    struct s_14363d730_32 *v2;
    struct s_14363d730_34 *v3;
    uint64_t v4;
    float v5;
    uint32_t v6, v9, v10, v12, v13, v16, v17;
    uint128_t v7;
    struct s_140212920_0 *v8;
    bool v11, v15;
    struct s_141c97f30_0 *v14;
    struct s_140b9f420_0 *v18;

    v1 = (struct s_14363d730_35 *)a5;
    v2 = (struct s_14363d730_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14363d730_32 *)sub_144f12500(v2->f0x9c_32);
    v3 = (struct s_14363d730_34 *)a2->f0x10_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = VCALL(v3, 1)(v3, 0xd9e491d0);
    if (v2 == NULL || (uint8_t)v4 == 0) {
        return v4;
    }
    v5 = v3->f0x118_f32;
    v6 = v3->f0x10c_32;
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v5), u128(0x3e0000003e000000, 0x3e0000003e000000));
    if (v6 == 2) {
        v8 = (struct s_140212920_0 *)sub_144f124c0(*(uint64_u *)((void *)v2 + 48), 0);
        return sub_140212840(v8, a4->f0x50_64, v7, 0);
    }
    v9 = v1->f0x1b0_32;
    v10 = v1->f0x1c0_32;
    if (v6 == 1) {
        v11 = v9 == 0;
        v12 = v11 ? v9 : 0x2f5f6b66;
        v13 = v11 ? (uint32_t)4 : 16;
        v14 = (struct s_141c97f30_0 *)sub_144f124c0(*(uint64_u *)((void *)v2 + 48), 0);
        v2 = (struct s_14363d730_32 *)sub_1431b0680(v14, a4->f0x50_64, v7, v13, v10, v12);
    } else if (v6 != 0) {
        v2 = (struct s_14363d730_32 *)(uint64_t)v9;
    } else {
        v15 = v9 == 0;
        v16 = v15 ? v9 : 0x2f5f6b66;
        v17 = v15 ? (uint32_t)32 : 128;
        v18 = (struct s_140b9f420_0 *)sub_144f124c0(*(uint64_u *)((void *)v2 + 48), 0);
        v2 = (struct s_14363d730_32 *)sub_140b9df50(v18, a4->f0x50_64, v7, v17, v10, v16);
    }
    return (uint64_t)v2;
}
