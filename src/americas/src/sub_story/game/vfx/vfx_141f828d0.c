#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f828d0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"

void sub_141f828d0(struct s_141f828d0_0 *a1)
{
    uint32_t v1;
    struct s_141f828d0_32 *v2;
    float v3, v5, v7, v9, v10;
    struct s_141f828d0_34 *v4;
    uint64_t v6, v8;

    a1->f0x10c8_32 = 0x3a83126f;
    v1 = a1->f0x0_32;
    v2 = (struct s_141f828d0_32 *)sub_140c65040(v1);
    v3 = a1->f0x10f4_f32 * a1->f0x10ec_f32;
    a1->f0x10cc_f32 = v3 * v2->f0x28_f32;
    a1->f0x10d4_f32 = v3 * *(float_u *)(sub_140c65040(v1) + 68);
    v4 = (struct s_141f828d0_34 *)sub_140c65040(v1);
    v5 = v4->f0x48_f32;
    v6 = *(uint64_u *)&g_14ab4e7c0;
    v7 = (v4->f0x4c_f32 - v5) * 1.1920929e-7f;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    v9 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), v7, v5);
    a1->f0x110c_f32 = v9;
    a1->f0x10d8_f32 = f32_max_x86(0.001f, v9 * a1->f0x1188_f32);
    if ((uint32_t)sub_140c65020(v1) != 0) {
        a1->f0x10dc_f32 = f32_max_x86(0.001f, *(float_u *)(sub_140c65040(v1) + 80));
        v10 = f32_max_x86(0.001f, *(float_u *)(sub_140c65040(v1) + 84));
    } else {
        a1->f0x10dc_32 = 0;
        v10 = 0.0f;
    }
    a1->f0x10e0_32 = as_u32(v10);
    a1->f0x1133_8 = 0;
    a1->f0x1138_32 = 0;
    return;
}
