#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3da40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

int32_t class_1462051f0::vf1()
{
    void *v1;
    struct s_1453110b0_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = ((char *)((void *)this)) + 48;
    this->f0x100_32 = 0xbf800000;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return 0;
    }
    if (this->f0xc0_64 != 0) {
        sub_144ff9ee0(((struct class_1464029b0 *)(v1)), &local_98, 0);
        local_78 = *(uint128_t *)(this->f0x20_64 + 112);
        sub_144dc3790(&local_78, local_38);
        if ((uint8_t)sub_1405bb530(((struct s_14047f840_33 *)(this->f0xc0_64)), local_38, &local_98, 2.0f, 0x40000000) != 0) {
            v2 = (struct s_1453110b0_0 *)this->f0xc0_64;
            local_48 = local_98;
            v3 = sub_1409828c0(v2, &local_48, 0);
            v4 = *(uint16_u *)(this->f0xc0_64 + ((uint64_t)(uint32_t)v3 << 6) + 72);
            if ((uint8_t)sub_1405bb140(this->f0x40_32, this->f0x78_32) != (uint8_t)((v4 & 2) == 0)) {
                this->f0xf8_32 = *(uint32_u *)&g_14abbef40;
                sub_144ff9ee0(((struct class_1464029b0 *)(v1)), local_58, 0);
                local_88 = *(uint128_t *)(this->f0x20_64 + 112);
                sub_144dc3790(&local_88, local_68);
                this->f0x100_32 = (uint32_t)sub_140f3db90(((struct s_14047f840_33 *)(this->f0xc0_64)), local_68, local_58);
            }
        }
    }
    return 0;
}

float sub_140f3db90(struct s_1453110b0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7, v8;
    uint8_t local_fc[4];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_e8 = 0;
    *(uint128_t *)local_f8 = 0;
    local_78 = 0;
    local_68 = 0;
    local_88 = *(uint128_t *)a2;
    sub_1453110b0(a1, &local_88, &local_78, &local_e8, ((uint64_t)(&local_68)), ((uint64_t)(local_fc)), 0, 0xffffffff, ((uint64_t)(local_f8)), 0, 0, 0, 0, 0);
    local_98 = 0;
    local_a8 = 0;
    *(uint128_t *)local_b8 = 0;
    local_c8 = 0;
    local_d8 = *(uint128_t *)a3;
    sub_1453110b0(a1, &local_d8, &local_c8, &local_98, ((uint64_t)(&local_a8)), ((uint64_t)(local_fc)), 0, 0xffffffff, ((uint64_t)(local_b8)), 0, 0, 0, 0, 0);
    v1 = v_fsub32x4(local_98, *(uint128_u *)a3);
    v2 = v_fsub32x4(local_e8, *(uint128_u *)a2);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    return *(float_u *)local_b8 - *(float_u *)local_f8 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * v5, 0.5f), v6, v6) * v5)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7));
}
