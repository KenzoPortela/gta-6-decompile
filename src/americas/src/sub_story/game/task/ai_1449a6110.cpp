#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a6110.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/task/ai_1449a5fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c4740::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                this->sub_1449a6330();
            } else {
                if (a3 != 0) {
                    return 0;
                }
                this->sub_1449a6260(((struct s_14000a5e0_32 *)(this->f0x10_64)));
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_1466c4740::vf141()
{
    struct s_145299ca0_0 *v1, *v2;
    uint64_t v3;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x284_8 == 1) {
        v1 = (struct s_145299ca0_0 *)this->f0x260_64;
        if (v1 != NULL) {
            *(uint32_u *)local_50 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_50)), 0.0f);
            local_38 = *(uint64_u *)local_50;
            sub_145299a50(v1, 0xea0151dc00000000, &local_38, 0, 0);
            v2 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_58 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_58)), 1.0f);
            local_48 = *(uint64_u *)local_58;
            sub_145299a50(v2, 0xe83633c00000000, &local_48, 0, 0);
            sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
            v3 = sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
    }
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
}

void class_1466c4740::sub_1449a6260(struct s_14000a5e0_32 *a2)
{
    uint128_t v1, v3, v6;
    uint8_t v2;
    float v4, v5;
    uint64_t v7, v8;
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_28);
    v1 = local_28;
    v2 = this->f0x285_8;
    v3 = v_fmul32x4(v1, v1);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = sub_1408ee460(a2->f0x9c_32, a2->f0xfa_8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
    if (v2 == 1) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 3.051851e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff)), 0, 32);
    }
    this->f0x288_32 = v6;
    return;
}

void class_1466c4740::sub_1449a6330()
{
    struct s_145299ca0_0 *v1, *v3, *v4;
    uint128_t v2;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_145299ca0_0 *)this->f0x260_64;
    if (v1 != NULL) {
        *(uint32_u *)local_60 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_60)), 0.0f);
        local_38 = *(uint64_u *)local_60;
        sub_145299a50(v1, 0x281e61a500000000, &local_38, 0, 0);
        v2 = this->f0x288_32;
        if (this->f0x280_32 != -1) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_140acb490(((struct s_140acb0b0_0 *)(this)), v2);
        v3 = (struct s_145299ca0_0 *)this->f0x260_64;
        *(uint32_u *)local_68 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_68)), 1.0f);
        local_48 = *(uint64_u *)local_68;
        sub_145299a50(v3, 0xea0151dc00000000, &local_48, 0, 0);
        v4 = (struct s_145299ca0_0 *)this->f0x260_64;
        *(uint32_u *)local_70 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_70)), 0.0f);
        local_58 = *(uint64_u *)local_70;
        sub_145299a50(v4, 0xe83633c00000000, &local_58, 0, 0);
        sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    }
    sub_144ecf9b0(); return;
}
