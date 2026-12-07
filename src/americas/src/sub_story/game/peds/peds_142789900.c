#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int8_t sub_142789900(struct s_144edd090_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a2 != 0) & (a1 != NULL)) == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a1, 1, 0, 1) == 0), 1)) {
            if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
                return 0;
            }
        }
        v1 = sub_1427899b0();
        return (uint8_t)v1 ^ 1;
    }
    return 0;
}

void sub_142789950(uint128_t a1, void *a2, uint128_t a3, uint8_t a4)
{
    float v1, v2;

    v1 = *(float_u *)a2;
    v2 = as_f32((uint32_t)a1) - v1;
    if (__builtin_expect(!!(((as_f32((uint32_t)a3) > as_f32(as_u32(v2) & 0x7fffffff)) | a4) == 0), 0)) {
        a1 = insert128(a3, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(v2 == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)a3), v1)), 0, 32);
    }
    *(uint32_u *)a2 = a1;
    return;
}

int32_t sub_1427899b0(void)
{
    struct s_1427899b0_32 *v1;
    uint64_t v2;

    sub_144ec8b40();
    v1 = (struct s_1427899b0_32 *)sub_144ec8b50();
    v2 = sub_1400e87b0(v1->f0x20_64, v1->f0x28_16, 0x1c46ad2);
    if ((uint8_t)v2 == 0) {
        return sub_1400e87b0(v1->f0x20_64, v1->f0x28_16, 0x4ce02008);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_142789a00(struct s_142789a20_0 *a1)
{
    sub_142789a20(a1);
    sub_142789a40(a1); return;
}

void sub_142789a20(struct s_142789a20_0 *a1)
{
    a1->f0x2c_32 = 0;
    sub_140b2c820(*(uint32_u *)&g_1492de824, 15); return;
}

void sub_142789a40(struct s_142789a40_0 *a1)
{
    a1->f0x30_32 = 0;
    sub_140b2c820(*(uint32_u *)&g_1492de828, 15); return;
}

uint128_t sub_142789a60(uint128_t a1)
{
    float v1, v2;
    uint128_t v3;

    v1 = as_f32((uint32_t)a1) + -0.1f;
    if (v1 != 0.0f) {
        v2 = v1 * 1.1111112f;
        v3 = ~insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_142789aa0(struct s_142789aa0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1427899b0();
    return ((uint8_t)v1 | a1->f0x58_8) & 1;
}
