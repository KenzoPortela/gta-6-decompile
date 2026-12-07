#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d86140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/audio/audio_144f22960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140d86140(void)
{
    sub_140d86150();
    return 1;
}

void sub_140d86150(void)
{
    uint64_t v1, v2, v3, v8, v9;
    uint128_t v4, v5, v6, v12, v13, v16;
    uint32_t v7;
    struct s_140d86150_35 *v10;
    void *v11;
    float v14, v15, v17;
    uint128_t local_58;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = v1 * 100;
    v3 = v2 + (uint64_t)g_14876fb40;
    v4 = *(uint128_u *)v3;
    *(uint128_t *)(g_14876fc00 + (v1 << 4)) = v4;
    ((void (*)(FD_ANYARGS))sub_144f22960)(&local_58, 6,   &v5);
    v6 = local_58;
    v7 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
    }
    v8 = v2 + (uint64_t)g_14876fb30;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v10 = *(ptr_u *)v9;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
            v10 = *(ptr_u *)v9;
        }
        if (v10->f0x126e8_32 == 0) {
            v11 = (void *)&g_14a9438d0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
                v10 = *(ptr_u *)v9;
            }
            v11 = (void *)v10 + 0x126e8;
        }
    } else {
        v11 = (void *)&g_14a9438d0;
    }
    v12 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    v17 = as_f32((uint32_t)v16) * 0.02f;
    *(float_u *)v8 = (float)(int64_t)(uint64_t)*(uint32_u *)v11 * 0.44444445f;
    *(uint64_u *)(g_14876fb34 + v2) = 0x3f8000003f800000;
    *(uint32_u *)(g_14876fb3c + v2) = 0x3f800000;
    *(uint128_u *)v3 = v_fmul32x4(v_shuffle32x4(insert128(v5, as_u32((float)(int64_t)(uint64_t)v7), 0, 32), v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v17), 10.0f, 1.0f)), 0, 32)), 0, 0, 4, 4), u128(0x3d13dd983cc154ca, 0x39fba8833a378035));
    *(uint64_u *)(g_14876fb50 + v2) = 0x3f8000003f800000;
    *(uint64_u *)(g_14876fb50 + v2 + 8) = 0x3f0000003f800000;
    *(uint128_u *)(g_14876fb60 + v2) = 0;
    *(uint32_u *)(g_14876fb70 + v2) = 0;
    *(uint64_u *)(g_14876fb74 + v2) = 0x3d4ccccd;
    *(uint32_u *)(g_14876fb7c + v2) = 0;
    *(uint128_u *)(g_14876fb80 + v2) = v4;
    *(uint32_u *)(g_14876fb90 + v2) = 0x3dcccccd;
    return;
}
