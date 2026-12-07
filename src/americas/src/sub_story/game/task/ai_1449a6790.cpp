#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a6790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/task/ai_1449a6650.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

int32_t class_1466c3e40::vf27(int32_t a2, uint32_t a3)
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
                this->sub_1449a67e0(((struct s_140001440_32 *)(this->f0x10_64)));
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

void class_1466c3e40::sub_1449a67e0(struct s_140001440_32 *a2)
{
    struct s_145299ca0_0 *v1, *v11, *v12;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_145299ca0_0 *)this->f0x260_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (this->f0x281_8 != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    *(uint32_u *)local_70 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_70)), v2);
    local_48 = *(uint64_u *)local_70;
    sub_145299a50(v1, 0x281e61a500000000, &local_48, 0, 0);
    if (this->f0x280_8 == 0) {
        if ((uint8_t)sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0) == 0) {
            sub_144ecf9b0();
            return;
        }
    }
    if (this->f0x282_8 != 1) {
        v3 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_38);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, local_38), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v3 = ~(uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) & 0xbf800000;
    }
    v11 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_78 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_78)), v3);
    local_58 = *(uint64_u *)local_78;
    sub_145299a50(v11, 0xea0151dc00000000, &local_58, 0, 0);
    v12 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_80 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_80)), 1.0f);
    local_68 = *(uint64_u *)local_80;
    sub_145299a50(v12, 0xe83633c00000000, &local_68, 0, 0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
    sub_144ecf9b0();
    return;
}
