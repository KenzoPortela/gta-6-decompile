#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fb030.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_1418fb030(struct s_1418fb030_0 *a1, struct s_1418fb030_1 *a2)
{
    uint64_t v1, v7;
    uint8_t v2, v3, v5, v6;
    uint32_t v4, v8;

    v1 = a2->f0x0_64;
    a1->f0x48_64 = v1;
    a1->f0x2f0_64 = v1;
    v2 = a2->f0x8_8;
    a1->f0x6f_8 = v2;
    a1->f0x317_8 = v2;
    sub_1418fb160(a1, a2->f0xc_32);
    v3 = a2->f0x10_8;
    a1->f0x6c_8 = v3;
    a1->f0x314_8 = v3;
    if (a2->f0x11_8 != 0) {
        v4 = a2->f0x14_32;
    } else {
        v4 = 0xbf800000;
    }
    a1->f0x50_32 = v4;
    a1->f0x2f8_32 = v4;
    v5 = a2->f0x18_8;
    a1->f0x54_8 = v5;
    a1->f0x2fc_8 = v5;
    a1->f0x0_8 = a2->f0x19_8;
    a1->f0x672_8 = a2->f0x1c_8;
    a1->f0xc_32 = (uint32_t)sub_1418fb150(0.0f, a2->f0x20_32);
    a1->f0x4_32 = (uint32_t)sub_1418fb150(0.0f, a2->f0x24_32);
    a1->f0x8_32 = (uint32_t)sub_1418fb150(0.01f, sub_1418fb170(a2->f0x28_32, 1.0f));
    a1->f0x1_8 = a2->f0x1b_8;
    a1->f0x2_8 = a2->f0x1a_8;
    v6 = a2->f0x2d_8;
    a1->f0x58_8 = v6;
    a1->f0x300_8 = v6;
    v7 = a2->f0x30_64;
    a1->f0x5c_64 = v7;
    a1->f0x304_64 = v7;
    v8 = a2->f0x38_32;
    a1->f0x64_32 = v8;
    a1->f0x30c_32 = v8;
    a1->f0x10_8 = a2->f0x3c_8;
    a1->f0x14_32 = a2->f0x40_32;
    return;
}

float sub_1418fb150(float a1, float a2)
{
    return f32_max_x86(a2, a1);
}

void sub_1418fb160(struct s_1418fb160_0 *a1, uint32_t a2)
{
    a1->f0x68_32 = a2;
    a1->f0x310_32 = a2;
    return;
}

float sub_1418fb170(float a1, float a2)
{
    if (!(1e-8f > a2)) {
        return f32_sqrt(f32_max_x86(a1, 0.0f) / a2) * 0.15915494f;
    }
    return as_f32(0x7f800000);
}
