#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b5eea0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/scene/scene_1442e3a50.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918ff0.h"

int32_t class_1465cc450::vf5()
{
    uint64_t rbx;
    struct s_141b5eea0_32 *v1;
    struct s_141b5f050_1 *v2;
    struct s_141b5eea0_33 *v3;
    uint32_t v4;
    float v5, v8, v11;
    struct s_141b5eea0_34 *v6;
    uint128_t v7, v9, v12;
    struct s_144e40a00_0 *v10;
    uint16_t v13;
    uint8_t local_88[12];
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = (struct s_141b5eea0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141b5f050_1 *)sub_140567cc0(((struct class_1465cc290 *)(this)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141b5eea0_33 *)this->f0x8_64;
    v4 = v3->f0x10_32;
    if (v4 != 0) {
        if ((uint8_t)sub_141b5f050(v4, v2) == 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, local_68);
    v5 = *(float_u *)&local_68[8];
    v6 = (struct s_141b5eea0_34 *)sub_1454f3a40(v1->f0x9c_32);
    if (v6 == NULL) {
        v7 = (uint128_t)as_u32(v5);
    } else {
        v8 = v6->f0x4_f32;
        if (v3->f0x14_f32 > v8 - v5) {
            return ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
        }
        v7 = (uint128_t)as_u32(v8);
    }
    v9 = sub_1442e3a50(this, v1);
    v10 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    sub_144e40a00(v10, local_88);
    if (!f32_lessgreater(as_f32((uint32_t)v9), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v9), 3.4028235e38f)) {
        return 0;
    }
    v11 = *(float_u *)&local_88[8];
    if (!(0.0f > v11)) {
        return 0;
    }
    if (v3->f0x18_f32 >= as_f32((uint32_t)v9) / as_f32(as_u32(v11) & 0x7fffffff)) {
        v12 = ((uint128_t (*)(FD_ANYARGS))sub_145918ff0)(v1->f0x20_64, v1->f0x9c_32, 0);
        if (!(as_f32((uint32_t)sub_140faa580(v1)) >= as_f32((uint32_t)v12))) {
            return 0;
        }
        v13 = v3->f0x20_16;
        *(uint8_t *)local_88 = 1;
        sub_1408819c0(((struct s_1400016d0_33 *)(v1)), v3->f0x1c_32, local_88, v13);
        if (v3->f0x22_8 == 1) {
            sub_1442e3d20(v1, v7, v9);
        }
    }
    return 0;
}

int32_t sub_141b5f050(uint32_t a1, struct s_141b5f050_1 *a2)
{
    struct s_1400be6b0_0 *v1;

    v1 = (struct s_1400be6b0_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1400be6b0(v1, a1);
}
