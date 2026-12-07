#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee64c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/script/script_144887e30.h"
#include "americas/src/sub_story/game/script/script_144887eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

void class_1466854c0::sub_140ee64c0()
{
    uint32_t v1, v10, v11;
    struct s_140ee64c0_32 *v2;
    uint64_t v3;
    float v4, v5, v6, v8;
    uint128_t v7;
    struct s_140ee64c0_34 *v9;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[32];

    v1 = this->f0x110_32;
    v2 = (struct s_140ee64c0_32 *)sub_144eae890(v1);
    if (v2 == NULL) {
        return;
    }
    local_64 = 0;
    v3 = sub_140ee6640(v1, &local_64);
    local_68 = 0x3f800000;
    v4 = this->f0x508_f32;
    if (__builtin_expect(!!((uint8_t)sub_140ee6610(((struct s_140303700_1 *)(*(uint64_u *)(this->f0x8_64 + 104))), v4, &local_68) == 0), 1)) {
        return;
    }
    v5 = as_f32(local_68);
    if ((uint8_t)v3 == 0) {
        this->sub_144887eb0(v5);
    } else {
        v6 = f32_fma(v5 - v4, as_f32(local_64), v4);
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(sub_144e726b0(v2->f0x9c_32),   &v7);
        v8 = v6 - as_f32((uint32_t)v7);
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
            *(ptr_u *)local_58 = local_60;
            *(uint32_u *)local_60 = v11 | v10;
            *(float_u *)&local_60[4] = v6;
            *(ptr_u *)&local_58[8] = (void *)sub_144887e30;
            *(ptr_u *)&local_58[16] = (void *)sub_142536280;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_140242550(local_58);
        }
    }
    return;
}

int8_t sub_140ee6610(struct s_140ee6610_0 *a1, float a2, void *a3)
{
    float v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x0_f32;
        if (v1 > a2) {
            v2 = as_u32(v1);
        } else {
            v3 = a1->f0x4_f32;
            if (!(a2 > v3)) {
                return 0;
            }
            v2 = as_u32(v3);
        }
        *(uint32_u *)a3 = v2;
        return 1;
    }
    return 0;
}

int8_t sub_140ee6640(uint32_t a1, void *a2)
{
    struct s_140ee6640_32 *v1;
    struct s_140ee6640_33 *v2;
    float v3;
    bool v4;

    v1 = (struct s_140ee6640_32 *)sub_144eae890(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ee6640_33 *)sub_144fa1050(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x3c4_f32;
        v4 = f32_unordered(v3, -1.0f);
        if (f32_lessgreater(v3, -1.0f) || v4) {
            *(uint32_u *)a2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
            return 1;
        }
    }
    return 0;
}
