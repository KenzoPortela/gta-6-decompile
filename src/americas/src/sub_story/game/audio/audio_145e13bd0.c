#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e13bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_145e13bd0(struct s_145e13bd0_0 *a1, struct s_145e13bd0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1;
    float v2, v3, v13;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint8_t v10;
    uint32_t v11, v12;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[28];

    if (a1->f0x20_16 > 2047) {
        return;
    }
    v1 = sub_140680080(a2->f0x9c_32);
    v2 = as_f32((uint32_t)a4) - a1->f0xc_f32;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) - v3), 0, 32);
    v6 = *(uint128_t *)a3;
    v7 = v_fsub32x4(v6, *(uint128_u *)a1);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (a1->f0x2d_8 != (uint8_t)v1) | (uint8_t)(v_fcmp_ole32x4(v5, 0xc0490fdb) | v_fcmp_olt32x4(0x3ec90fdb, v5)) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0625f);
    if (*(uint32_u *)&g_14abbef40 - a1->f0x28_32 > a1->f0x24_32 || (v10 & 1) != 0) {
        v11 = a5;
        v12 = a6;
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_88);
        v13 = *(float_u *)&local_88[24] - *(float_u *)&local_88[8];
        local_a8 = v6;
        local_ac = ((uint32_t)(uint8_t)v1 << 3) | v12 | 0x20;
        local_98 = v_shuffle32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), (uint128_t)as_u32(f32_max_x86(v13, 1.0f)), 0, 1, 4, 3);
        sub_1406800d0(a1->f0x20_16, &local_a8, &local_98, a4, v10 & 1, &local_ac);
        a1->f0x2d_8 = v1;
        a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)a1 = *(uint128_t *)a3;
        a1->f0xc_32 = a4;
    }
    return;
}
