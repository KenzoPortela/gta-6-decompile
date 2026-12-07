#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f74e40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"

void class_1461d9dc0::vf21(float a2)
{
    struct s_141f74e40_32 *v1, *v14;
    struct s_141f74e40_33 *v2;
    uint32_t v3, v12;
    void *v4, *v5, *v9, *v11, *v13;
    uint128_t v6;
    float v7, v8;
    uint64_t v10;
    struct s_1402ba5a0_0 *v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (this->f0x3f0_64 == 0) {
        return;
    }
    v1 = (struct s_141f74e40_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xf0_64 == 0) {
        return;
    }
    v2 = (struct s_141f74e40_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 824)));
    v3 = *(uint32_u *)&g_14ab73a8c;
    v4 = *(ptr_u *)&g_14ab73aa0;
    v5 = (void *)(v2->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
    ((void (*)(FD_ANYARGS))sub_14526a630)(v5,   &v6);
    v7 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v6) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v6) * 0.1660964f))) * a2;
    v8 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
    sub_144e63040(v5, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v7) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v9 = (void *)(v2->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_58 = *(uint128_t *)this->f0x3f0_64;
    sub_145020110(((struct s_14501fd90_1 *)(v9)), &local_58, 1);
    v10 = sub_145187900(((struct s_1400485b0_0 *)(this->f0x3e8_64)), &local_78);
    v11 = *(ptr_u *)&g_14ab73aa0;
    v12 = *(uint32_u *)&g_14ab73a8c;
    if ((uint8_t)v10 != 0) {
        v13 = (void *)(v2->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_68 = local_78;
        sub_14526a670(((struct s_14501fd90_1 *)(v13)), &local_68);
    }
    v14 = (struct s_141f74e40_32 *)this->f0x3e8_64;
    *(float_u *)(*(uint64_u *)(((char *)(v11)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12 * v2->f0xd4_16 + 676) = f32_min_x86(1.0f, (float)(int32_t)(uint32_t)*(uint16_u *)(v14->f0xf0_64 + 152) * 0.01f);
    v15 = (struct s_1402ba5a0_0 *)v14->f0xe0_64;
    if (v15 != NULL) {
        sub_1402ba5a0(v15, v2, v14);
    }
    return;
}
