#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"

int8_t sub_1410d43b0(struct s_1410d43b0_0 *a1, uint64_t a2, uint32_t a3, float a4)
{
    struct s_1410d43b0_33 *v1;
    uint64_t v2, v7, v8, v9, v15, v17;
    struct s_1410d43b0_34 *v3;
    float v4, v5, v6, v10, v11, v12, v13, v14, v16;
    struct s_1410d43b0_32 *v18;

    if (a3 == 0) {
        v1 = *(ptr_u *)&g_14a9b33c0;
        v2 = a2 & v1->f0x10_64;
        if (v2 >= v1->f0x18_32) {
            v2 = 0;
        }
        v3 = (struct s_1410d43b0_34 *)sub_1404e1500(*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 64));
        if (v3 == NULL) {
            return 0;
        }
        v4 = as_f32((uint32_t)-(int32_t)(0.0f < a4) & 0x3f800000) + v3->f0x0_f32;
        a1->f0x18_32 = v3->f0x50_32;
        v5 = f32_min_x86(1.0f, v4);
        a1->f0xc_f32 = v5;
        if (!(v5 > 0.0f)) {
            return 0;
        }
        v6 = v3->f0xc_f32;
        v7 = *(uint64_u *)&g_14ab4e7c0;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), (v3->f0x10_f32 - v6) * 1.1920929e-7f, v6);
        v11 = v3->f0x18_f32;
        v12 = v3->f0x14_f32;
        a1->f0x0_f32 = v10;
        a1->f0x4_f32 = f32_min_x86(1.0f, f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), (v11 - v12) * 1.1920929e-7f, v12));
        a1->f0x8_f32 = f32_max_x86(0.5f, (1.0f - v5) * *(float_u *)&g_14abb32d4 * v10);
        v13 = v3->f0x4_f32;
        v14 = v3->f0x8_f32;
        v15 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v15;
        v16 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fffff), (v14 - v13) * 1.1920929e-7f, v13);
        v17 = 16;
    } else {
        v18 = (struct s_1410d43b0_32 *)sub_1410cc570(a3);
        if (v18 == NULL) {
            return 0;
        }
        a1->f0x0_32 = v18->f0x0_32;
        a1->f0x4_32 = v18->f0x8_32;
        v16 = as_f32(v18->f0x10_32);
        v17 = 8;
    }
    *(float_u *)((void *)a1 + v17) = v16;
    return 1;
}
