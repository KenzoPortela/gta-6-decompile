#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1c990.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a670.h"

int32_t sub_144c1c990(struct s_144c1c990_0 *a1, uint128_t a2, float a3)
{
    uint64_t rsi;
    uint64_t v1, v2;
    struct s_144c1c990_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v11;
    uint32_t v5;
    float v10;
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144c1c990_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_58)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = atan2f(v3->f0x44_32, v3->f0x54_32);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32), v4);
    if (!f32_lessgreater(as_f32((uint32_t)v6), as_f32((uint32_t)a2)) && !f32_unordered(as_f32((uint32_t)v6), as_f32((uint32_t)a2))) {
        return v5;
    }
    v7 = v_shuffle32x4(a2, v6, 0, 4, 2, 3);
    v8 = v_fsub32x4(v_shuffle32x4(v7, v7, 1, 0, 6, 7), v7);
    v9 = v_select32x4(v_fcmp_olt32x4(v8, 0), v_fadd32x4(v8, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v8);
    v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    if (!(as_f32((uint32_t)v9) > v10)) {
        if (a3 > as_f32((uint32_t)v9)) {
            v11 = a2;
        } else {
            v11 = insert128(v6, as_u32(as_f32((uint32_t)v6) - a3), 0, 32);
        }
    } else if (a3 > v10) {
        v11 = a2;
    } else {
        v11 = insert128(v6, as_u32(as_f32((uint32_t)v6) + a3), 0, 32);
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->vf48(v11);
    if (!f32_lessgreater(as_f32((uint32_t)v11), as_f32((uint32_t)a2)) && !f32_unordered(as_f32((uint32_t)v11), as_f32((uint32_t)a2))) {
        return v5;
    }
    return 0;
}
