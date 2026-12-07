#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3f050.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_144c3ef60.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_146708bf0::vf41(uint64_t a2, uint32_t a3)
{
    uint128_t v1, v5;
    struct s_144c3f050_32 *v2;
    float v3, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v4;
    uint32_t local_2c;

    if (a3 != 1) {
        return;
    }
    if (((uint32_t)this->f0x88_64 & 0x20) != 0) {
        return;
    }
    local_2c = 0x3e4ccccd;
    v1 = this->vt->vf25(this);
    v2 = (struct s_144c3f050_32 *)this->f0x8_64;
    sub_145467f40(v2->f0x44_32, ((struct s_145467f50_1 *)(v2->f0x48_64)), v1, &local_2c);
    v3 = as_f32(local_2c);
    v4 = *(uint32_u *)&g_14ab778b0;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.2f), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
    *(uint32_u *)&g_146dd8908 = v5;
    v6 = *(float_u *)&g_146dd88f0;
    v7 = *(float_u *)&g_146dd88f4;
    v8 = *(float_u *)&g_146dd88f8;
    v9 = *(float_u *)&g_146dd88fc;
    v10 = *(float_u *)&g_146dd8900;
    v11 = *(float_u *)&g_146dd8904;
    if (v4 == 0) {
        v12 = f32_min_x86(as_f32((uint32_t)v5), f32_min_x86(v11, f32_min_x86(v10, f32_min_x86(v9, f32_min_x86(v8, f32_min_x86(v7, v6))))));
    } else {
        v12 = f32_max_x86(as_f32((uint32_t)v5), f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, f32_max_x86(v7, v6))))));
    }
    *(float_u *)&g_146df5b80 = v12;
    return;
}
