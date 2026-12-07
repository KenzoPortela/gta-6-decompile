#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a3660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/task/ai_1449a3560.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

int32_t class_1466c54c0::vf27(int32_t a2, uint32_t a3)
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
                this->sub_1449a36b0(((struct s_140001440_32 *)(this->f0x10_64)));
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

void class_1466c54c0::sub_1449a36b0(struct s_140001440_32 *a2)
{
    struct s_140acb6d0_0 *v1, *v2, *v3, *v4;
    uint32_t v5;
    struct s_1449a36b0_33 *v6;
    struct s_1401e3b80_0 *v7;
    uint128_t v8;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) == 0) {
        v1 = (struct s_140acb6d0_0 *)this->f0x260_64;
        if (v1 != NULL) {
            *(uint32_u *)local_80 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_80)), 0.0f);
            local_58 = *(uint64_u *)local_80;
            sub_145299a50(v1, 0x281e61a500000000, &local_58, 0, 0);
            v2 = (struct s_140acb6d0_0 *)this->f0x260_64;
            sub_140acb6d0(v2, sub_144fe3410(v2));
            v3 = (struct s_140acb6d0_0 *)this->f0x260_64;
            *(uint32_u *)local_88 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_88)), 1.0f);
            local_68 = *(uint64_u *)local_88;
            sub_145299a50(v3, 0xea0151dc00000000, &local_68, 0, 0);
            v4 = (struct s_140acb6d0_0 *)this->f0x260_64;
            *(uint32_u *)local_90 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_90)), 0.0f);
            local_78 = *(uint64_u *)local_90;
            sub_145299a50(v4, 0xe83633c00000000, &local_78, 0, 0);
            sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
            v5 = a2->f0x9c_32;
            v6 = (struct s_1449a36b0_33 *)sub_144da0df0(v5);
            v7 = (struct s_1401e3b80_0 *)sub_1450bb780(v5);
            sub_144e40a00(v7, &local_48);
            v8 = (uint128_t)as_u32(v6->f0x68_f32 * 0.6f);
            local_38 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_48);
            sub_1401e3b80(v7, &local_38);
        }
    }
    sub_144ecf9b0();
    return;
}
