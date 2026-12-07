#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430a7880.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

uint128_t sub_1430a7880(struct class_1463c5db0 *a1)
{
    void *v1;
    struct s_1430a7880_33 *v2;
    uint32_t v3, v6;
    uint128_t v4, v5, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[20];

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_1430a7880_33 *)sub_145033e90(v1);
    local_58 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v3, 1,   &v4);
    v5 = *(uint128_t *)(v1 + 0x2910);
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    local_68 = v5;
    sub_1452444e0(local_48, &local_68);
    v6 = *(uint32_u *)&local_48[16];
    local_78 = *(uint128_t *)local_48;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v6, 1,   &v7);
    *(uint32_u *)local_48 = a1->f0x7b0_32;
    return sub_1430a7950(local_48, a1->f0x7a0_32, v7, v4);
}

uint128_t sub_1430a7950(void *a1, float a2, float a3, float a4)
{
    uint32_t v1;
    float v2, v3, v5, v9, v11, v12, v13, v15;
    uint128_t v4, v6, v7, v8, v10, v14, v16;

    v1 = *(uint32_u *)a1;
    v2 = a4 - a3;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v4 = fmodf(v3 + v2, 6.2831855f);
        v5 = as_f32((uint32_t)v4) - v3;
        v6 = insert128(v4, as_u32(v5), 0, 32);
        if (__builtin_expect(!!(-3.1415927f >= v5 || !(0.5235988f > as_f32(as_u32(v5) & 0x7fffffff))), 0)) {
            v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v6);
            if (v1 == 3) {
                return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32));
            }
            if (v1 == 2) {
                return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32), v7);
            }
            if (v1 == 1) {
                v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v7 = insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v7)), 0, 32);
            }
            return v7;
        }
        *(uint32_u *)a1 = 0;
    }
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v2, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32))) - a2;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    return insert128(v16, as_u32(as_f32((uint32_t)v16) + a2), 0, 32);
}

void sub_1430a7b20(struct class_1463c5db0 *a1, float a2)
{
    uint8_t v1;
    struct s_1430a7b20_33 *v2;
    void *v3;
    struct s_1430a7b20_34 *v4;
    uint32_t v5, v8;
    uint128_t v6, v7, v9, v12, v13, v19, v20;
    float v10, v11, v14, v16, v17, v18, v21, v23;
    bool v15, v22;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[20];

    v1 = a1->f0x7ba_8;
    if (__builtin_expect(!!(v1 == 0 && a1->f0x7bb_8 != 1), 1)) {
        return;
    }
    v2 = (struct s_1430a7b20_33 *)a1->f0x290_64;
    v3 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v4 = (struct s_1430a7b20_34 *)sub_145033e90(v3);
    local_98 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v5, 1,   &v6);
    if (((v1 ^ 1) | ((a1->f0x434_8 ^ 1) & a1->f0x42d_8)) == 0) {
        v7 = *(uint128_t *)(v3 + 0x2910);
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        local_a8 = v7;
        sub_1452444e0(local_88, &local_a8);
        v8 = *(uint32_u *)&local_88[16];
        local_b8 = *(uint128_t *)local_88;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v8, 1,   &v9);
        v10 = a1->f0x7a0_f32;
        v11 = v2->f0x1c8_f32;
        v12 = sub_1430a7950((void *)a1 + 1968, v10, v9, v6);
        a1->f0x7a0_f32 = v10;
        if (!(as_f32((uint32_t)v12) > v10)) {
            if (!(v10 > as_f32((uint32_t)v12))) {
                v13 = (uint128_t)as_u32(v10);
                goto L_b8;
            }
            v14 = f32_fma(-a2, v11, v10);
            v13 = (uint128_t)as_u32(v14);
            v15 = !(as_f32((uint32_t)v12) > v14);
        } else {
            v16 = f32_fma(a2, v11, v10);
            v13 = (uint128_t)as_u32(v16);
            v15 = !(v16 > as_f32((uint32_t)v12));
        }
        a1->f0x7a0_32 = v13;
        if (__builtin_expect(!!(!v15), 0)) {
            a1->f0x7a0_32 = v12;
            v13 = v12;
        }
    L_b8:
        sub_1407a1f20((void *)a1 + 1264, 0xcfdbaa3d, v13, 0);
    }
    if (a1->f0x7bb_8 != 1) {
        return;
    }
    v17 = a1->f0x7a8_f32;
    v18 = v2->f0x1cc_f32;
    v19 = sub_1430a7950((void *)a1 + 1972, v17, a1->f0x79c_32, v6);
    a1->f0x7a8_f32 = v17;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v19) > v17)), 0)) {
        if (!(v17 > as_f32((uint32_t)v19))) {
            v20 = (uint128_t)as_u32(v17);
            sub_1407a1f20((void *)a1 + 1264, 0xf6b60e06, v20, 0); return;
        }
        v21 = f32_fma(-v18, a2, v17);
        v20 = (uint128_t)as_u32(v21);
        v22 = !(as_f32((uint32_t)v19) > v21);
    } else {
        v23 = f32_fma(v18, a2, v17);
        v20 = (uint128_t)as_u32(v23);
        v22 = !(v23 > as_f32((uint32_t)v19));
    }
    a1->f0x7a8_32 = v20;
    if (v22) {
        sub_1407a1f20((void *)a1 + 1264, 0xf6b60e06, v20, 0); return;
    }
    a1->f0x7a8_32 = v19;
    v20 = v19;
    sub_1407a1f20((void *)a1 + 1264, 0xf6b60e06, v20, 0); return;
}
