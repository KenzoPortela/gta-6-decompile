#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c45150.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067ee10.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee64c0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/camera/camera_144c45090.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146708050::vf41(uint64_t a2, uint32_t a3)
{
    float v1, v5, v6, v10, v13, v14, v17, v18, v19, v20, v24;
    uint128_t v2, v3, v8, v9, v11, v12, v15, v16, v23;
    struct s_144c45150_32 *v4;
    uint8_t v7;
    uint32_t v21;
    struct s_142968ba0_0 *v22;
    uint32_t local_84;
    uint64_t local_80;

    if (a3 != 0) {
        return;
    }
    v1 = this->f0x40_f32;
    if (0.0f > v1) {
        return;
    }
    v2 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    if (v1 > as_f32((uint32_t)v2) - as_f32((uint32_t)v3)) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_80);
    v4 = (struct s_144c45150_32 *)local_80;
    if ((uint8_t)sub_144c45430(((void *)(v4->f0x8_64))) == 0) {
        return;
    }
    local_84 = 0x3f800000;
    v5 = v4->f0x508_f32;
    if ((uint8_t)sub_140ee6610(((struct s_140303700_1 *)(*(uint64_u *)(v4->f0x8_64 + 104))), v5, &local_84) == 0) {
        return;
    }
    v6 = as_f32(local_84);
    v7 = *(uint8_t *)(this->f0x8_64 + 56);
    v8 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v9);
    v10 = this->f0x40_f32;
    v11 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v12);
    v13 = as_f32((uint32_t)v11) - as_f32((uint32_t)v12);
    if (v13 != 0.0f) {
        v14 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8) - as_f32((uint32_t)v9), v10)), 0, 32)));
        v15 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v16);
        v17 = v14 / (as_f32((uint32_t)v15) - as_f32((uint32_t)v16));
        v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
    } else {
        v18 = 0.0f;
    }
    v19 = v6 - v5;
    if (v7 != 0) {
        v18 = 1.0f - v18;
    }
    v20 = f32_fma(v18, v19, v5);
    v21 = *(uint32_u *)(sub_144eae890(v4->f0x110_32) + 156);
    v22 = (struct s_142968ba0_0 *)sub_144e726b0(v21);
    ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v22,   &v23);
    v24 = v20 - as_f32((uint32_t)v23);
    if (!(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24))) {
        sub_142968ba0(v22, v20, 0.0f);
    }
    return;
}

void class_146708050::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c45350_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_142968ba0_0 *v5;
    uint128_t v6;
    uint32_t local_34;
    uint64_t local_30;

    if (a3 != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
    v1 = (struct s_144c45350_32 *)local_30;
    if ((uint8_t)sub_144c45430(((void *)(v1->f0x8_64))) == 0) {
        return;
    }
    local_34 = 0x3f800000;
    v2 = v1->f0x508_32;
    if ((uint8_t)sub_140ee6610(((struct s_140303700_1 *)(*(uint64_u *)(v1->f0x8_64 + 104))), v2, &local_34) != 0) {
        v3 = *(uint8_t *)(this->f0x8_64 + 56);
        v4 = *(uint32_u *)(sub_144eae890(v1->f0x110_32) + 156);
        v5 = (struct s_142968ba0_0 *)sub_144e726b0(v4);
        if (v3 != 0) {
            v6 = v2;
        } else {
            v6 = local_34;
        }
        sub_142968ba0(v5, v6, 0.0f);
    }
    return;
}

uint64_t class_146708050::vf44()
{
    uint64_t v1;

    v1 = sub_14544ed30(16, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

int8_t sub_144c45430(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146df1b08)));
}
