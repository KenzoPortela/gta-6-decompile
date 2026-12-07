#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/peds/peds_142789d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

float sub_140aab060(void *a1, struct s_140aab060_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct class_146194cc0 *v2;
    struct s_140aab060_32 *v3;
    float v4, v6;
    uint128_t v5, v9;
    struct s_140aab060_33 *v7;
    struct s_140aab060_34 *v8;
    uint32_t local_4c;

    local_4c = 0x42840000;
    if ((uint8_t)sub_140b1c5d0(a1, 16, &local_4c) != 0) {
        v1 = local_4c;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v3 = (struct s_140aab060_32 *)v2->vt->vf9(v2);
        v4 = v3->f0x394_f32 * 0.1f;
        if (__builtin_expect(!!(a3 != 0 || a4 != 0), 0)) {
            if (a4 != 0) {
                v5 = 0x42c80000;
                v6 = 100.0f;
            } else {
                v5 = 0x42c80000;
                v6 = v4;
            }
        } else {
            v6 = v3->f0x390_f32 * 0.1f;
            v7 = (struct s_140aab060_33 *)sub_14504fd40(a2);
            if (v7 == NULL) {
                v5 = 0x42840000;
            } else if ((uint8_t)sub_144e737c0(v7->f0x70_64, v7->f0x78_64, 9) != 0) {
                v5 = sub_142870200();
                v6 = v4;
            } else {
                v5 = 0x42840000;
            }
        }
        v8 = (struct s_140aab060_34 *)sub_140aab190(a2->f0x9c_32);
        if (v8 != NULL) {
            v9 = sub_140aab1b0(v8->f0x0_64, v8->f0x8_32);
            v5 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 1.0f), 0, 32), insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v5)), 0, 32), v5);
        }
        v1 = as_u32(as_f32((uint32_t)v5) * v6);
    }
    return as_f32(v1);
}

void *sub_140aab190(uint32_t a1)
{
    struct s_140aab190_32 *v1;
    void *v2;

    v1 = (struct s_140aab190_32 *)sub_1451585e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1340_64;
    }
    return v2;
}

float sub_140aab1b0(struct s_142789d10_0 *a1, int32_t a2)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6, v7;
    uint32_t v8;

    if (__builtin_expect(!!(((a2 > 2) & *(uint8_t *)&g_1492de8c4) == 1), 0)) {
        v1 = sub_1451586a0(3);
        ((__regs_t (*)(FD_ANYARGS))sub_142789d10)(a1,   &v2);
        v3 = 1.0f - as_f32((uint32_t)v1);
        if (v3 != 0.0f) {
            v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1);
            if (v4 != 0.0f) {
                v5 = v4 / v3;
                v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5)));
            } else {
                v6 = 0.0f;
            }
        } else {
            v6 = 0.0f;
        }
        v7 = *(float_u *)&g_1492de8bc;
        v8 = as_u32(f32_fma(v6, *(float_u *)&g_1492de8c0 - v7, v7));
    } else {
        v8 = 0x3f800000;
    }
    return as_f32(v8);
}
