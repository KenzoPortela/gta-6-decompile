#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418974a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/text/text_1417b2710.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

void class_14662c020::vf34(struct s_1401279b0_32 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    void *v5;
    struct s_1418974a0_32 *v6;

    v1 = this->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
    v4 = 112;
    for (;;) {
        v5 = ((char *)((void *)this)) + v4;
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
        if (v6 != NULL && v6->f0x8_32 == v3) break;
        if (v4 - v2 == 72) {
            return;
        }
        v4 = v4 + 40;
    }
    sub_141897510(this, ((struct s_141897510_1 *)(v5))); return;
}

uint64_t sub_141897510(struct class_14662c020 *a1, struct s_141897510_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v12, *v27, *v28, *v29;
    uint64_t v2, v4, v9, v15;
    struct s_1400746e0_0 *v6;
    struct s_141897510_32 *v8;
    uint128_t v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_141897510_34 *v26;
    uint8_t local_88[64];
    uint128_t local_48;

    v1 = ((char *)((void *)a2)) + 20;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    if (a2->f0x25_8 == 0) {
        if (*(uint8_t *)(a2->f0x0_64 + 33) != 0) {
            v3 = ((char *)((void *)a2)) + 32;
            v4 = 0;
            for (;;) {
                v5 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                v6 = (struct s_1400746e0_0 *)VCALL(v5, 21)(v5);
                if ((uint8_t)sub_1400746e0(v6, *(uint32_u *)(a2->f0x0_64 + (v4 << 2) + 36), v3) != 0) break;
                v4 = v4 + 1;
                if (v4 >= *(uint8_t *)(a2->f0x0_64 + 33)) break;
            }
        }
    }
    a2->f0x25_8 = 1;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    if (__builtin_expect(!!(a2->f0x20_32 != -1), 0)) {
        v7 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        VCALL(v7, 27)(v7, a2->f0x20_32, local_88);
    }
    v8 = (struct s_141897510_32 *)a2->f0x0_64;
    v9 = v8->f0x18_64;
    v10 = v8->f0x14_32;
    v11 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    if ((v8->f0x4_32 & 0x30) == 16) {
        v12 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32);
        v13 = *(uint128_t *)(((char *)(v12)) + 48);
        v14 = *(uint128_t *)(((char *)(v12)) + 64);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v14, v13), v11, v_fadd32x4(v14, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v15 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v16 = v_fadd32x4(v11, *(uint128_u *)&local_88[48]);
    v17 = *(uint128_t *)(v15 + 112);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = (uint32_t)v16;
    v20 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)(v15 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)(v15 + 80), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v15 + 64), v17)));
    v21 = v_shuffle32x4(v20, v17, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v21));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = (struct s_141897510_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v27 = (void *)(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    sub_145020110(((struct s_14501fd90_1 *)(v27)), &local_48, 1);
    v28 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v29 = *(ptr_u *)v28;
    v2 = VTCALL(v29, 4)(v28, 0x77a848c7, a2->f0x1c_32, v29);
    return v2;
}
