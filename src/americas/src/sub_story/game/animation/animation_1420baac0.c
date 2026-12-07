#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420baac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

void sub_1420baac0(struct class_1465bf0d0 *a1, struct s_145282ce0_0 *a2, struct s_1420baac0_2 *a3)
{
    uint128_t xmm4;
    struct s_1450a0bf0_0 *v1;
    void *v2;
    uint32_t v3, v4, v5, v10;
    float v6, v7;
    uint8_t v8, v11;
    uint64_t v9;
    uint128_t v12, v13, v14;

    v1 = (struct s_1450a0bf0_0 *)sub_145047900();
    v2 = (void *)a1->f0x48_64;
    v3 = a1->f0x2d4_32;
    v4 = *(uint32_u *)(v2 + 700);
    v5 = (uint32_t)sub_1450a0bf0(v1);
    if (v5 > 2) {
        v6 = 0.0f;
    } else {
        v7 = *(float_u *)(sub_144f68150() + 124);
        v6 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), *(float_u *)(v2 + 704) + -1.0f, 1.0f) * *(float_u *)(v2 + ((uint64_t)v5 << 2) + 708);
    }
    if (a2 == NULL) {
        v8 = 0;
    } else {
        v9 = sub_145282ce0(a2, 1, 0, 0);
        v8 = v9 != 0;
        xmm4 = __clobbered_xmm4;
        v2 = (void *)a1->f0x48_64;
    }
    v10 = v3 < v4 ? v3 : v4;
    v11 = v10 < 2 ? 1 : ((a3->f0x339_8 & 0x10) != 0 ? 1 : (uint32_t)v8);
    a1->f0x359_8 = (a1->f0x359_8 & 0xfe) | v11;
    if (v11 != 0) {
        v12 = 0x3f800000;
    } else {
        v12 = insert128(xmm4, as_u32(f32_fma(v6, (float)(int64_t)(uint64_t)v10 + -1.0f, 1.0f)), 0, 32);
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 492, v12, *(uint32_u *)(v2 + 664), 1.0f, 0,   &v13);
    v14 = (uint32_t)v13;
    *(uint128_t *)((void *)a1 + 128) = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    return;
}
