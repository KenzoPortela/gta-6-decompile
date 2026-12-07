#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ae350.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_1423ad7c0.h"
#include "americas/src/sub_story/game/control/control_1423ad9a0.h"
#include "americas/src/sub_story/game/control/control_1423adf50.h"
#include "americas/src/sub_story/game/network/network_143ddc7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1423ae350(struct s_1423ae350_0 *a1)
{
    sub_1423ae370(a1);
    a1->f0x255_8 = 0;
    return;
}

void sub_1423ae370(struct s_1423ae370_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x13c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x140_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        do {
            v5 = v2 + v4;
            sub_144fb0750(*(uint64_u *)(v5 + 8));
            sub_144fb0750(*(uint64_u *)v5);
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    a1->f0x13c_32 = 0;
    return;
}

void sub_1423ae3d0(struct s_1423ae3d0_0 *a1, struct s_1423ae3d0_1 *a2, float a3, float a4, uint32_t a5)
{
    float v1, v4;
    uint64_t v2;
    bool v3, v5, v6, v7, v8;
    void *v9;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a2;
    v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v3), 1)) {
        v4 = a2->f0x4_f32;
        v5 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v5) {
            v6 = f32_unordered(a3, 0.0f);
            if (!f32_lessgreater(a3, 0.0f) && !v6) {
                v7 = f32_unordered(a4, 0.0f);
                if (!f32_lessgreater(a4, 0.0f) && !v7) {
                    v8 = f32_unordered(v1, 0.0f);
                    if (!f32_lessgreater(v1, 0.0f) && !v8) {
                        v9 = (void *)a1 + 568;
                        sub_1423247b0(v9, 2000.0f);
                        sub_1423247b0((void *)a1 + 572, 600.0f);
                        a1->f0x256_8 = 1;
                        return;
                    }
                }
            }
        }
    }
    a1->f0x228_64 = v2;
    a1->f0x230_32 = as_u32(a3);
    a1->f0x248_32 = as_u32(a4);
    a1->f0x24c_f32 = v1;
    a1->f0x256_8 = 1;
    return;
}

int32_t sub_1423ae470(struct s_1423ae470_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (a2 == 2) {
        v2 = 0x817b2949;
    } else if (a2 != 1) {
        v2 = 0xe5fc11cd;
    } else {
        v2 = 0xe5fc11cd;
        v1 = 0;
    }
    a1->f0x234_32 = a2;
    sub_14231fbf0((void *)a1 + 576, v2, 0);
    return sub_140b84c10((void *)a1 + 580, v1, 0);
}

void sub_1423ae4d0(void *a1, uint8_t a2)
{
    sub_140b84c10(a1 + 596, a2, 0); return;
}

void sub_1423ae4e0(struct s_1423ae4e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1423adf90(a2);
    v2 = a1->f0x255_8;
    v3 = sub_14013d470(a1->f0x13c_32);
    if (v2 != 1) {
        if (__builtin_expect(!!((int32_t)v1 >= 2 && (int32_t)v1 < (int32_t)v3), 1)) {
            a1->f0x250_32 = v1;
        }
    } else if ((int32_t)v1 >= 2) {
        if ((int32_t)v1 < (int32_t)((uint32_t)v3 - 2)) {
            if (a1->f0x124_32 != (uint32_t)v1) {
                a1->f0x124_32 = v1;
                VCALL(a1, 5)(a1, (uint32_t)v1); return;
            }
        }
    }
    return;
}

uint64_t sub_1423ae570(struct s_1423ae570_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5;
    void *v3;
    uint64_t v6;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;

    local_50 = 0;
    v1 = *(uint128_u *)((void *)a1 + 556);
    v2 = a1->f0x228_32;
    local_48 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    sub_1423ae640(&local_48, &local_50);
    sub_144ec8b40();
    v3 = (void *)sub_140cab810();
    v4 = local_50;
    local_54 = 0;
    local_58 = 0;
    v5 = v_fadd32x4((uint128_t)a1->f0x248_64, v4);
    v6 = VCALL(v3, 6)(v3, &local_54, &local_58);
    *(uint64_u *)a2 = v_fmul32x4(v5, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)local_54, local_58, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    return v6;
}

void sub_1423ae640(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_38;
    uint64_t local_28;

    sub_144ec8b40();
    v1 = (void *)sub_14073b020(sub_1407a8a80());
    v2 = *(uint128_t *)a1;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    local_38 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    sub_143ddc7d0(&local_28, v1, &local_38);
    *(uint64_u *)a2 = local_28;
    return;
}

void sub_1423ae6d0(struct s_1423ae6d0_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v7, v8, v9, v10;
    float v4;
    void *v6;
    bool v11;
    struct class_146194cc0 *v12;
    uint8_t v13;
    uint8_t local_30[8];

    *(uint64_u *)local_30 = 0;
    sub_1423ae570(a1, local_30);
    if (a1->f0x256_8 != 1) {
        v1 = a1->f0x238_64;
        v2 = *(uint64_u *)local_30;
        v3 = v_shuffle64x2(v2, v2, 0, 0);
        if (as_f32((uint32_t)v3) >= as_f32((uint32_t)v1) + -0.3f) {
            if (as_f32((uint32_t)v1) + 0.3f >= as_f32((uint32_t)v3)) {
                v4 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
                v5 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
                if (!(as_f32((uint32_t)v5) >= v4 + -0.3f)) goto L_b8;
                if (v4 + 0.3f >= as_f32((uint32_t)v5)) goto L_b13;
                goto L_b8;
            }
        }
        v5 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    L_b8:
        v6 = (void *)a1 + 572;
        v7 = v_fmuladd32x4(v_fsub32x4(v3, (uint128_t)v1), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a), (uint128_t)v1);
        v8 = (uint64_t)v7;
        v9 = v_fadd32x4(v_shuffle64x2(v8, v8, 0, 0), u128(0xbe99999abe99999a, 0x3e99999a3e99999a));
        v10 = v_fcmp_ole32x4(v3, v9);
        v11 = (~v_shuffle32x4(v_fcmp_ole32x4(v9, v3), v10, 4, 5, 2, 3) & v_eq32x4(v10, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (__builtin_expect(!!(!v11), 0)) {
            v5 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
        }
        if (!v11) {
            v3 = v7;
        }
        sub_1423247b0((void *)a1 + 568, v3);
        sub_1423247b0(v6, v5);
    } else {
        sub_1423247b0((void *)a1 + 568, *(uint32_u *)local_30);
        sub_1423247b0((void *)a1 + 572, *(uint32_u *)&local_30[4]);
        a1->f0x256_8 = 0;
    }
L_b13:
    if (__builtin_expect(!!(a1->f0x234_32 != 1), 0)) {
        v12 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v13 = *(uint8_t *)(v12->vt->vf9(v12)   + 1010);
        sub_140b84c10((void *)a1 + 580, v13, 0); return;
    }
    return;
}

void sub_1423ae830(struct s_1423ae830_0 *a1)
{
    sub_1423add70(a1, a1->f0x250_32);
    sub_1423ae370(a1);
    sub_14230e940(a1);
    a1->f0x255_8 = 0;
    return;
}
