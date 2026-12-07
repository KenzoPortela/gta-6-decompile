#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a3960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/task/ai_1449a3850.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c5040::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                this->sub_1449a3a70(((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

uint64_t class_1466c5040::vf141()
{
    struct s_145299ca0_0 *v1, *v2;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145299ca0_0 *)this->f0x260_64;
    if (v1 != NULL) {
        *(uint32_u *)local_50 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_50)), 0.0f);
        local_38 = *(uint64_u *)local_50;
        sub_145299a50(v1, 0x281e61a500000000, &local_38, 0, 0);
        v2 = (struct s_145299ca0_0 *)this->f0x260_64;
        *(uint32_u *)local_58 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_58)), 0.0f);
        local_48 = *(uint64_u *)local_58;
        sub_145299a50(v2, 0xe83633c00000000, &local_48, 0, 0);
        sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    }
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
}

void class_1466c5040::sub_1449a3a70(struct s_140001440_32 *a2)
{
    struct s_140acb6d0_0 *v1, *v2, *v3, *v6;
    struct s_1449a3a70_33 *v4;
    uint32_t v5, v9;
    uint128_t v7, v8, v10, v11;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_140acb6d0_0 *)this->f0x260_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    *(uint32_u *)local_70 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_70)), 1.0f);
    local_48 = *(uint64_u *)local_70;
    sub_145299a50(v1, 0x281e61a500000000, &local_48, 0, 0);
    v2 = (struct s_140acb6d0_0 *)this->f0x260_64;
    *(uint32_u *)local_78 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_78)), 1.0f);
    local_58 = *(uint64_u *)local_78;
    sub_145299a50(v2, 0xe83633c00000000, &local_58, 0, 0);
    v3 = (struct s_140acb6d0_0 *)this->f0x260_64;
    *(uint32_u *)local_80 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_80)), 0.0f);
    local_68 = *(uint64_u *)local_80;
    sub_145299a50(v3, 0xea0151dc00000000, &local_68, 0, 0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    v4 = (struct s_1449a3a70_33 *)sub_144da0df0(a2->f0x9c_32);
    v5 = this->f0x280_32;
    if (v5 == 2) {
        v6 = (struct s_140acb6d0_0 *)this->f0x260_64;
        v7 = sub_144fe3410(v6);
        v8 = insert128(0xbf000000, as_u32(f32_max_x86(-0.5f, f32_fma(v4->f0x68_f32, -2.5f, as_f32((uint32_t)v7)))), 0, 32);
    } else {
        if (v5 != 0) {
            v9 = v5;
        } else {
            if (0.0f > as_f32((uint32_t)sub_144fe3410(((struct s_14006d010_1 *)(this->f0x260_64))))) {
                v6 = (struct s_140acb6d0_0 *)this->f0x260_64;
                v10 = sub_144fe3410(v6);
                v8 = insert128(0xbf000000, as_u32(f32_max_x86(-0.5f, f32_fma(v4->f0x68_f32, -2.5f, as_f32((uint32_t)v10)))), 0, 32);
                sub_140acb6d0(v6, v8);
                sub_144ecf9b0(); return;
            }
            v9 = this->f0x280_32;
        }
        if (v9 == 3) {
            sub_144ecf9b0(); return;
        }
        v6 = (struct s_140acb6d0_0 *)this->f0x260_64;
        v11 = sub_144fe3410(v6);
        v8 = insert128(0x3f000000, as_u32(f32_min_x86(0.5f, f32_fma(v4->f0x68_f32, 2.5f, as_f32((uint32_t)v11)))), 0, 32);
    }
    sub_140acb6d0(v6, v8);
    sub_144ecf9b0(); return;
}
