#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14309e990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

void sub_14309e990(struct s_144e2d5a0_1 *a1, struct s_14309e990_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    void *v3;
    float v4;
    uint8_t local_c[4];

    v1 = sub_144e2d5a0(a2, a1, local_c, 2, 0);
    v2 = a2->f0xc_32 - 1;
    if (v2 > 2) {
        v3 = (void *)&g_1492de61c;
    } else {
        v3 = *(ptr_u *)(g_1463cb970 + ((uint64_t)v2 << 3));
    }
    v4 = as_f32((uint32_t)v1) - *(float_u *)v3;
    a2->f0x8_32 = 2;
    a2->f0x0_f32 = v4;
    return;
}

void sub_14309e9f0(struct s_14309e9f0_0 *a1, struct s_14309e9f0_1 *a2)
{
    uint128_t xmm4;
    uint32_t v1, v3, v13;
    struct s_14309e9f0_32 *v2;
    float v4, v11, v12, v14, v15, v16;
    struct s_14309e9f0_33 *v5;
    uint128_t v6, v8, v9;
    struct s_14309e9f0_34 *v7;
    struct s_14309e9f0_35 *v10;
    uint8_t local_4c[4];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14309e9f0_32 *)sub_14525f330(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0.0f;
    } else {
        v5 = (struct s_14309e9f0_33 *)v2->f0x5a8_64;
        if (v5 == NULL) {
            v6 = 0x3f800000;
            v3 = v1;
            v4 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32)));
        } else {
            v7 = (struct s_14309e9f0_34 *)v5->f0x18_64;
            if (v7 == NULL) {
                v8 = 0x3f800000;
                v3 = v1;
            } else {
                if (v7->f0x8_32 == 0) {
                    v9 = sub_14041e590(v5, v2);
                    v3 = a1->f0x9c_32;
                    xmm4 = __clobbered_xmm4;
                    v4 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32)));
                    goto L_b8;
                }
                v8 = 0x3f800000;
                v3 = v1;
            }
            v4 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
        }
    }
L_b8:
    v10 = (struct s_14309e9f0_35 *)sub_144fab120(v3);
    if (v10 == NULL) {
        v11 = 0.0f;
    } else {
        v12 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v10->f0x1e0_32) * -0.001f / *(float_u *)&g_1492de630 + 1.0f;
        v11 = as_f32((uint32_t)(~insert128(xmm4, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
    }
    v13 = a2->f0xc_32;
    if (v13 > 4) {
        v14 = 0.0f;
    } else {
        switch ((uint64_t)v13) {
        case 0: case 1:
            v14 = *(float_u *)&g_1492de634;
            break;
        case 2:
            v14 = *(float_u *)&g_1492de638;
            break;
        case 3:
            v14 = *(float_u *)&g_1492de63c;
            break;
        case 4:
            v14 = *(float_u *)&g_1492de640;
            break;
        default:
            __unreachable();
        }
    }
    v15 = v11 * v4;
    v16 = f32_fma(-v14, v15, as_f32((uint32_t)sub_144e2d5a0(a2, a1, local_4c, 2, 0)));
    a2->f0x8_32 = 2;
    a2->f0x0_f32 = v16;
    a2->f0xc_32 = v13;
    return;
}
