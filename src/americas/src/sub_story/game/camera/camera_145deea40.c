#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145deea40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/stats/stats_141cb4230.h"
#include "americas/src/sub_story/game/camera/camera_1441927b0.h"
#include "americas/src/sub_story/game/camera/camera_144193190.h"
#include "americas/src/sub_story/game/camera/camera_1441931c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

void sub_145deea40(struct class_1465af680 *a1, void *a2)
{
    struct s_145deea40_33 *v1, *v3, *v4;
    uint64_t v2, v5, v7, v10, v11, v13, v16, v23;
    float v6, v8, v9, v12, v14, v15, v21;
    uint32_t v17;
    int8_t v18;
    uint128_t v19, v20, v22;

    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
        v1 = *(ptr_u *)(a1->f0x2d0_64 + 136);
        if (v1 == NULL) {
            return;
        }
        v2 = sub_144193190(v1);
        v3 = *(ptr_u *)(a1->f0x2d0_64 + 136);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            if ((uint8_t)sub_1441931c0(v3) != 0) {
                v4 = *(ptr_u *)(a1->f0x2d0_64 + 136);
                a1->f0x340_32 = 1;
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = v4->f0x30_f32;
                v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                a1->f0x350_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v4->f0x34_f32 - v6) * 3.051851e-5f, v6);
                v8 = v4->f0x40_f32;
                v9 = v4->f0x44_f32;
                v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                *(uint64_u *)&g_146df5b88 = v10;
                a1->f0x354_f32 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), (v9 - v8) * 3.051851e-5f, v8);
                *(uint128_t *)((void *)a1 + 864) = *(uint128_t *)a2;
            }
        } else {
            a1->f0x340_32 = 0;
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = v3->f0x30_f32;
            v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            a1->f0x348_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), (v3->f0x34_f32 - v12) * 3.051851e-5f, v12) * 1000.0f);
            v14 = v3->f0x20_f32;
            v15 = v3->f0x24_f32;
            v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v16;
            a1->f0x344_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), (v15 - v14) * 3.051851e-5f, v14) * 1000.0f);
        }
    } else {
        v17 = a1->f0x340_32;
        if (v17 == 1) {
            if ((a1->f0x4a1_8 & 1) != 0) {
                *(uint128_t *)((void *)a1 + 864) = *(uint128_t *)a2;
            }
            v18 = a1->f0x4a0_8;
            if (v18 >= 0) {
                v19 = v_fsub32x4(*(uint128_t *)((void *)a1 + 864), *(uint128_u *)a2);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = a1->f0x350_f32;
                v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                a1->f0x4a0_8 = ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) >= v21 * v21) << 7) | v18;
                a1->f0x358_32 = 0;
            }
        } else if (v17 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v23);
            if ((uint32_t)v23 - a1->f0x490_32 >= a1->f0x344_32) {
                a1->f0x4a0_8 = a1->f0x4a0_8 | 0x80;
            }
        }
    }
    return;
}
