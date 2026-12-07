#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7dc0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_1415a7dc0(uint32_t a1)
{
    struct s_1415a7dc0_32 *v1;

    v1 = (struct s_1415a7dc0_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1415a7e00(a1, 1, 0.0, *(uint32_u *)&g_14a4a0184) != 0), 0)) {
            v1->f0x61f_8 = v1->f0x61f_8 | 8;
        }
    }
    return;
}

uint64_t sub_1415a7e00(uint32_t a1, uint8_t a2, uint128_t a3, uint128_t a4)
{
    struct s_1415a7e00_32 *v1;
    uint64_t v2;
    float v3, v5;
    uint128_t v4;

    v1 = (struct s_1415a7e00_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = v1->f0x10d70_f32;
        if (a2 == 0) {
            v4 = (uint128_t)as_u32(v3);
        } else {
            v5 = v1->f0x10d68_f32;
            v4 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v5), 0, 32) & (uint128_t)as_u32(v3 / v5);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4(a3, v4) & v_fcmp_ole32x4(v4, a4));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
