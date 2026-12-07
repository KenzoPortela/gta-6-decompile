#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d62d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d631d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_140d62d70(struct s_140d62d70_0 *a1, uint128_t a2, struct s_140d631d0_1 *a3, uint8_t a4)
{
    int8_t v1, v3, v16;
    uint64_t v2, v5, v14;
    void *v4, *v15;
    struct s_140d62d70_32 *v6;
    uint32_t v7, v9, v11;
    uint128_t v8, v23;
    float v10, v17, v18, v20, v21, v22;
    int32_t v12, v19;
    struct s_140d62d70_33 *v13;

    v1 = a1->f0x132_8;
    if (!(v1 != 0)) {
        v3 = as_f32((uint32_t)a2) >= 0.76f;
        a1->f0x132_8 = v3;
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | v3;
    } else {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | v1;
    }
    v4 = (void *)a1->f0x118_64;
    if (v4 != NULL) {
        v5 = VCALL(v4, 5)(v4, a3, v2);
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x132_8;
    } else {
        v5 = 0;
    }
    a1->f0x132_8 = (uint8_t)v2 & (uint8_t)v5;
    v6 = (struct s_140d62d70_32 *)sub_140d631d0(a1, a3, a1->f0x136_8);
    v7 = v6->f0x8_32;
    v8 = ((fn_t)sub_14061b860(v6->f0x4_32, v7))(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), v7);
    if (__builtin_expect(!!(a1->f0x136_8 != 0), 1)) {
        v9 = v6->f0x14_32;
        if (v9 >= 2 && *(uint8_t *)(v6->f0x18_64 + (uint64_t)(v9 - 1) * 12) == a4 && a1->f0x133_8 == 0) {
            a1->f0xf8_32 = *(uint32_u *)&g_14a02e020;
            a1->f0xfc_f32 = f32_max_x86(0.0f, *(float_u *)&g_14a02e024);
            a1->f0x100_32 = a2;
            sub_140c920b0((void *)a1 + 240, *(uint32_u *)&g_14abbef4c);
            v8 = a1->f0xf0_32;
            goto L_b6;
        }
    }
    a1->f0x100_32 = a2;
    a1->f0xf0_32 = a2;
    a1->f0xf4_32 = 0;
L_b6:
    v10 = f32_min_x86(as_f32((uint32_t)v8), 1.0f);
    v11 = as_u32(v10);
    v12 = v6->f0x14_32 - 1;
    if (v12 >= 0) {
        if (!(v10 > 0.0f)) {
            v13 = (struct s_140d62d70_33 *)v6->f0x18_64;
        } else {
            v13 = (struct s_140d62d70_33 *)v6->f0x18_64;
            v14 = ((uint64_t)(uint32_t)v12 << 2) + ((uint64_t)(uint32_t)v12 << 3);
            for (;;) {
                v15 = (void *)v13 + v14;
                v16 = *(uint8_t *)v15;
                if (v16 != 0) {
                    v17 = *(float_u *)(v15 + 8);
                    if (v17 >= v10) {
                        v18 = *(float_u *)(v15 + 4);
                        if (v10 >= v18) {
                            v19 = a1->f0xe4_32;
                            if (v19 < 0) {
                                a1->f0x136_8 = v16;
                            } else if ((uint8_t)sub_1407caee0(a1->f0xe0_32, (uint32_t)v19) != 0) {
                                a1->f0x136_8 = v16;
                            }
                            v20 = v17 - v18;
                            if (v20 == 0.0f) {
                                v11 = 0;
                                goto L_b15;
                            }
                            v21 = v10 - v18;
                            if (v21 == 0.0f) {
                                v11 = 0;
                                goto L_b15;
                            }
                            v22 = v21 / v20;
                            v11 = ~insert128(v8, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
                            goto L_b15;
                        }
                    }
                }
                if (v14 == 0) break;
                v14 = v14 - 12;
            }
        }
        if (v13->f0x4_f32 > as_f32((uint32_t)a2)) {
            sub_142822950(a1);
        }
    }
L_b15:
    ((void (*)(FD_ANYARGS))sub_140d63050)(*(uint32_u *)(a1->f0x110_64 + 156),   &v23);
    sub_140d630c0(a1, a2, v23, v6);
    a1->f0x124_32 = v11;
    if (as_f32((uint32_t)a2) > 0.76f) {
        a1->f0x120_32 = v23;
    }
    return;
}

float sub_140d63030(float a1)
{
    float v1;

    v1 = 1.0f - a1;
    return f32_fma(-v1, v1, 1.0f);
}

void sub_140d63050(uint32_t a1)
{
    struct s_140d63050_32 *v1;
    struct s_140d63050_34 *v2;

    v1 = (struct s_140d63050_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(v1->f0x660_64 + 32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        (void)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 47))(v2)   == 0);
    }
    return;
}

void sub_140d630c0(struct s_140d630c0_0 *a1, float a2, float a3, struct s_140d630c0_3 *a4)
{
    int32_t v1;
    float v2, v3, v5;
    uint128_t v4, v6, v7;

    v1 = a1->f0xe4_32;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        if (a1->f0x133_8 == 1) {
            sub_1428229f0(a1, a4->f0x18_64); return;
        }
        return;
    }
    if ((uint8_t)sub_1407caee0(a1->f0xe0_32, (uint32_t)v1) == 0) {
        if (!(a2 > 0.0f)) {
            return;
        }
        v2 = a3 - a1->f0x120_f32;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v4 = fmodf(v3 + v2, 6.2831855f);
        v5 = as_f32((uint32_t)v4) - v3;
        v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        ((void (*)(FD_ANYARGS))sub_1428229b0)(a1->f0x110_64,   &v7);
        if (!(as_f32((uint32_t)v6) > as_f32((uint32_t)v7))) {
            return;
        }
        a1->f0xe4_32 = 0xffffffff;
        a1->f0x133_8 = 0;
        return;
    }
    if (a1->f0x133_8 == 1) {
        sub_1428229f0(a1, a4->f0x18_64); return;
    }
    return;
}
