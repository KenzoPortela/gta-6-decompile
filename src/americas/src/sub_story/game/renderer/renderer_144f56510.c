#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int8_t sub_144f56510(struct s_144f56510_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = a1->f0x10_64;
    if ((((uint32_t)v1 & 0x800001) | a1->f0x6e0_64) != 0) {
        return 0;
    }
    if (((uint32_t)v1 & 0x4000004) == 0) {
        ((void (*)(FD_ANYARGS))sub_144f565d0)(a1->f0x6d8_32,   &v2);
        if (as_f32((uint32_t)v2) >= 1.0f) {
            a1->f0x10_64 = v1 | 0x800000;
        }
        v3 = sub_144f56590();
        return as_f32((uint32_t)v3) > as_f32((uint32_t)v2);
    }
    a1->f0x10_64 = v1 | 0x800000;
    return 0;
}

float sub_144f56590(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f;
}

void sub_144f565d0(uint32_t a1)
{
    struct s_144f565d0_32 *v1, *v3;
    int16_t v2;
    uint64_t v4;
    uint32_t v5, v6;

    sub_144f566a0();
    v1 = (struct s_144f565d0_32 *)sub_145288ff0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144f565d0_32 *)v1->f0x10_64;
    v4 = v2;
    for (;;) {
        v5 = v3->f0x0_32;
        v6 = v3->f0x4_32;
        if (v5 == v6) break;
        if ((uint8_t)sub_144f56660(v5, v6) != 0) {
            return;
        }
        if (v4 == 1) {
            return;
        }
        v3 = (void *)v3 + 12;
        v4 = v4 - 1;
    }
    return;
}

int8_t sub_144f56660(uint32_t a1, uint32_t a2)
{
    return sub_144f56670(*(uint32_u *)&g_14ab5cdd0, a1, a2);
}

int8_t sub_144f56670(int32_t a1, int32_t a2, int32_t a3)
{
    if (__builtin_expect(!!(a2 > a3), 0)) {
        if (((a1 >= a2) | (a1 < a3)) != 0) {
            return 1;
        }
    } else if (((a1 >= a2) & (a1 < a3)) != 0) {
        return 1;
    }
    return 0;
}

float sub_144f566a0(void)
{
    return f32_min_x86(*(float_u *)&g_14a4a7d20 * *(float_u *)&g_14a4a7d30 * *(float_u *)&g_14a4a7d10, *(float_u *)&g_14a4a7d24) * *(float_u *)&g_14a4a7d3c;
}
