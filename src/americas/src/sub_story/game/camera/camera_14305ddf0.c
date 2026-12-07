#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305ddf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/camera/camera_14305e080.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"

int8_t sub_14305ddf0(struct class_1463bf710 *a1)
{
    struct s_14305ddf0_32 *v1;
    void *v2, *v7;
    struct s_14305ddf0_33 *v3;
    uint32_t v4, v6, v17, v18;
    uint128_t v5, v8, v9, v12, v14, v15;
    float v10, v11, v13, v19;
    struct s_14305ddf0_34 *v16;
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x149_8 & 0x20) == 0) {
        return 0;
    }
    v1 = (struct s_14305ddf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14305ddf0_33 *)sub_144ecfea0(v2);
    v4 = v3->f0x10_32;
    local_78 = *(uint128_t *)v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v4, 1,   &v5);
    v6 = a1->f0x130_32;
    if (((uint8_t)v6 & 2) != 0) {
        v7 = (void *)a1 + 672;
        if ((uint8_t)sub_145311e80(v7) != 0) {
            sub_144fa06a0(v7, local_a8);
            local_88 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_88, &local_68);
            v8 = v_fsub32x4(*(uint128_t *)local_a8, local_68);
            v9 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
            goto L_b10;
        }
    }
    if (!((v6 >> 18) & 1)) {
        return 0;
    }
    v9 = a1->f0x2f4_32;
L_b10:
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_a8[24] = 2;
    sub_144e2d0f0(local_a8, v9);
    sub_144e2c700(v2, local_a8);
    v10 = as_f32((uint32_t)v5) - as_f32((uint32_t)v9);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v12, as_u32(v13 * 0.31830987f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v15 = sub_145454e50(v5, v9, insert128(v14, as_u32(as_f32((uint32_t)v14) * *(float_u *)&g_14abbef4c * *(float_u *)&g_148efec54), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = *(ptr_u *)&g_14abb6918;
    v17 = (uint32_t)(((uint64_t)v1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000;
    *(ptr_u *)local_a8 = local_b0;
    *(uint32_u *)local_b0 = v18 | v17;
    *(uint32_u *)&local_b0[4] = v15;
    *(ptr_u *)&local_a8[8] = (void *)sub_14305e080;
    *(ptr_u *)&local_a8[16] = (void *)sub_142536280;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_a8);
    v19 = as_f32((uint32_t)v15) - as_f32((uint32_t)v9);
    return !(0.05235988f >= f32_max_x86(as_f32((uint32_t)(insert128(v15, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v19));
}
