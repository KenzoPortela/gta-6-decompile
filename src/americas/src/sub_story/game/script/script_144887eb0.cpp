#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144887eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee64c0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/animation/animation_14314a030.h"
#include "americas/src/sub_story/game/script/script_144887e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

void class_1466854c0::sub_144887eb0(uint128_t a2)
{
    uint64_t rbp;
    struct s_144887eb0_32 *v1;
    struct s_144887eb0_33 *v2, *v4;
    uint32_t v3, v5, v8, v21, v22;
    struct s_144887eb0_35 *v6;
    float v7, v9, v10, v11, v12, v14, v15, v16, v17, v19;
    uint8_t v13;
    uint128_t v18;
    struct s_144887eb0_36 *v20;
    uint64_t v23;
    uint128_t local_160;
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint8_t local_e8[16];
    uint8_t local_d8[32];

    v1 = (struct s_144887eb0_32 *)sub_144eae890(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14671b038 *)((struct class_14671b038 *)local_148))->ctor();
    *(ptr_u *)local_148 = (void *)&g_14671dde8;
    *(uint128_t *)local_e8 = 0;
    v2 = (struct s_144887eb0_33 *)this->f0x48_64;
    v3 = this->f0x84_32;
    local_160 = 0;
    if ((uint32_t)sub_14314a030(v2, v3, 1, ((struct class_14671dde8 *)(local_148)), 1, __unset(stack_30), __unset(stack_38))   == 1) {
        v4 = (struct s_144887eb0_33 *)this->f0x48_64;
        v5 = (rbp & 0xffffffffffffff00) | 1;
        v6 = ((struct s_140303700_1 *)(*(ptr_u *)(this->f0x8_64 + 104)));
        if (v6 == NULL) {
            v7 = 1.0f;
            v8 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
            v9 = 1.0f;
        } else {
            v9 = v6->f0x8_f32;
            v10 = v6->f0xc_f32;
            v8 = ((uint64_t)local_148 & 0xffffffffffffff00) | (uint8_t)!(0.0f > v9);
            if (!(0.0f >= v10)) {
                v7 = v10;
            } else {
                v7 = v10;
                v5 = 0;
            }
        }
        v11 = this->f0x508_f32;
        if (v4->f0x4b8_64 != 0) {
            v12 = 1.0f;
            v13 = v8;
        } else {
            v14 = v4->f0x460_f32;
            v15 = v14 - *(float_u *)&local_148[8];
            if ((uint8_t)sub_144f609b0(v4->f0x80_64) == 0) {
                v16 = *(float_u *)&local_148[12];
                if (!(v16 - v7 > v14)) {
                    v13 = v5;
                    v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 == 0.0f) & as_u32(f32_min_x86(f32_max_x86(0.0f, v16 - v14), v7) / v7));
                } else if (v9 != 0.0f) {
                    v12 = f32_min_x86(f32_max_x86(v15, 0.0f), v9) / v9;
                    v13 = v8;
                } else {
                    v13 = v8;
                    v12 = 1.0f;
                }
            } else {
                v12 = 1.0f;
                v13 = v8;
            }
        }
        if ((((uint8_t)v8 | (uint8_t)v5) & v13) == 1) {
            v17 = f32_fma(v12, as_f32((uint32_t)a2) - v11, v11);
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(sub_144e726b0(v1->f0x9c_32),   &v18);
            v19 = v17 - as_f32((uint32_t)v18);
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) {
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = (uint32_t)(((uint64_t)v1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000;
                *(ptr_u *)local_d8 = local_150;
                *(uint32_u *)local_150 = v22 | v21;
                *(float_u *)&local_150[4] = v17;
                *(ptr_u *)&local_d8[8] = (void *)sub_144887e30;
                *(ptr_u *)&local_d8[16] = (void *)sub_142536280;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                sub_140242550(local_d8);
            }
        }
    }
    *(ptr_u *)local_148 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_e8)));
    v23 = *(uint64_u *)&local_e8[8];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    return;
}
