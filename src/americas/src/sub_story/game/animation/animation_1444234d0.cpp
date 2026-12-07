#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444234d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/animation/animation_144423460.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

uint64_t class_146605990::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1, v2;
    struct s_1444234d0_32 *v3;
    struct s_1444234d0_33 *v4;
    struct s_1416f6a70_0 *v5;
    struct s_1444234d0_34 *v6;
    struct s_1444234d0_35 *v7;
    struct s_1444234d0_36 *v8;
    struct s_1444234d0_37 *v9;
    struct s_1444234d0_38 *v10;
    struct s_1444234d0_39 *v11;
    uint128_t v12, v13;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32)));
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1444234d0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1444234d0_33 *)sub_144ef6110(v3->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_1416f6a70_0 *)sub_144f81f90(v4->f0x128_32);
    if (v5 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_142cc3ee0(a2->f0x80_64);
    v6 = (struct s_1444234d0_34 *)sub_1416f6a70(v5, ((void *)(v1)));
    if (v6 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (struct s_1444234d0_35 *)sub_144f1f810(v6->f0x24_32);
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (struct s_1444234d0_36 *)sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 46);
    if (v8 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = (struct s_1444234d0_37 *)sub_140686700(v8->f0x10_64);
    if (v9 != NULL) {
        v10 = (struct s_1444234d0_38 *)sub_1454aa3e0(v9->f0x2c_32);
        if (v10 != NULL) {
            v11 = (struct s_1444234d0_39 *)sub_144fbbe70(v10->f0x9c_32);
            if (v11 != NULL) {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11->f0x40_64 + 228),   &v12);
                if (0.0f > as_f32((uint32_t)v12)) {
                    v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v13 = ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32);
                v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x18_32, v13) & v_fcmp_ole32x4(v13, (uint128_t)this->f0x1c_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
