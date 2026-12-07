#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea2d70.h"
#include "americas/src/sub_story/game/system/system_140062b10.h"
#include "americas/src/sub_story/game/task/ai_140062b20.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/system/system_140513ea0.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"

void sub_144ea2d70(void)
{
    float v1, v3;
    uint64_t v2, v4;

    v1 = as_f32((uint32_t)sub_144f566a0());
    *(float_u *)&g_14a951c90 = v1;
    v2 = sub_144ea2ec0();
    v3 = (float)(int32_t)sub_140062b10() / (float)(int64_t)(uint64_t)(uint32_t)v2;
    *(float_u *)&g_14a951c90 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v3 < 0.4f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32))) * v1;
    if (*(uint32_u *)&g_14a951ccc != 0) {
        v4 = 0;
        do {
            sub_144ea2e10(*(uint64_u *)(*(uint64_u *)&g_14a951cd0 + (v4 << 3)));
            v4 = v4 + 1;
        } while (v4 < *(uint32_u *)&g_14a951ccc);
    }
    return;
}

void sub_144ea2e10(struct s_144ea2e10_0 *a1)
{
    uint128_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_144ea2e10_32 *v5;

    v1 = sub_144ea2e50(a1);
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            v4 = v4 + 1;
            v5->f0x38_f32 = as_f32((uint32_t)v1) * v5->f0x24_f32;
        } while (v2 != v4);
    }
    return;
}

float sub_144ea2e50(struct s_144ea2e70_0 *a1)
{
    uint128_t v1;

    v1 = sub_144ea2e70(a1);
    return as_f32((uint32_t)v1) * *(float_u *)&g_14a951c90;
}

float sub_144ea2e70(struct s_144ea2e70_0 *a1)
{
    float v1, v4;
    bool v2;
    void *v3;
    uint32_t v5;

    v1 = a1->f0x10c_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (f32_lessgreater(v1, 3.4028235e38f) || v2) {
        v3 = (void *)a1 + 268;
    } else {
        v3 = (void *)a1->f0xd0_64;
    }
    v4 = *(float_u *)v3;
    if (v4 > 1.0f) {
        v5 = 0x3f800000;
    } else {
        v5 = as_u32(v4);
    }
    if (0.0f > v4) {
        v5 = 0;
    }
    return as_f32(v5);
}

int32_t sub_144ea2ec0(void)
{
    uint128_t v1;
    uint32_t v2, v3;
    void *v4;
    float v5, v8;
    uint64_t v6;
    struct s_144ea2ec0_32 *v7;

    v1 = sub_140513ea0();
    v2 = *(uint32_u *)&g_14a951ccc;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a951cd0;
        v5 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
        v6 = 0;
        v3 = 0;
        do {
            v7 = *(ptr_u *)(v4 + (v6 << 3));
            if (__builtin_expect(!!(v5 > v7->f0x100_f32), 0)) {
                v8 = (float)(int64_t)(uint64_t)(uint32_t)sub_140062b20(v7);
                v3 = v3 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_140062b50(v7)) * v8);
            }
            v6 = v6 + 1;
        } while (v2 != v6);
    }
    return v3;
}
