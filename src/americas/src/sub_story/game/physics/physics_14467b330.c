#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467b330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t sub_14467b330(struct class_14665f830 *a1, struct s_14467b330_1 *a2)
{
    struct s_14467b330_32 *v1, *v3;
    struct s_144ef6ee0_0 *v2;
    uint64_t v4;
    uint8_t v5;
    int32_t v6;
    float v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14467b330_32 *)sub_144ef6110(a2->f0x9c_32);
    if (v1 == NULL) {
        return !!(a1->f0xd4_f32 >= *(float_u *)&g_149e40494);
    }
    if (sub_144f81f90(v1->f0x128_32) == 0) {
        return !!(a1->f0xd4_f32 >= *(float_u *)&g_149e40494);
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v2 == NULL) {
        return !!(a1->f0xd4_f32 >= *(float_u *)&g_149e40494);
    }
    v3 = (struct s_14467b330_32 *)sub_144f200a0(a1->f0x188_32);
    if (v3 == NULL) {
        return !!(a1->f0xd4_f32 >= *(float_u *)&g_149e40494);
    }
    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
        return !!(a1->f0xd4_f32 >= *(float_u *)&g_149e40494);
    }
    v4 = sub_140082c90(a2, 148, v3);
    if ((uint32_t)v4 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_144dc06c0((uint32_t)v4) < 5001;
    }
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_38);
    local_48 = u128(0x4361000043610000, 0x4361000043610000);
    v6 = (uint32_t)sub_144ef66d0(v2, v3, 0x2000200, local_38, &local_48, 0);
    if (v6 >= 3) {
        v7 = a1->f0xd4_f32;
        if (v5 == 0) {
            return !!(v7 >= *(float_u *)&g_149e4048c);
        }
        return !!(v7 >= *(float_u *)&g_149e40480);
    }
    if (v6 == 2) {
        v8 = a1->f0xd4_f32;
        if (v5 == 0) {
            return !!(v8 >= *(float_u *)&g_149e40490);
        }
        return !!(v8 >= *(float_u *)&g_149e40484);
    }
    if (v5 != 0) {
        return !!(a1->f0xd4_f32 >= *(float_u *)&g_149e40488);
    }
    return !!(a1->f0xd4_f32 >= *(float_u *)&g_149e40494);
}
