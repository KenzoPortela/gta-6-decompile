#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_140622c80.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec1180.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451405f0.h"
#include "americas/src/sub_story/game/task/ai_14525aa60.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14662b950::vf2()
{
    uint128_t v1;
    struct s_14097a890_32 *v2;
    uint8_t local_3c[8];
    uint8_t local_30[4];
    uint32_t local_2c;

    if ((uint8_t)sub_14097af60(((struct s_140001440_32 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), ((struct s_14097af60_1 *)(local_3c))) == 0) {
        sub_140260fd0(((struct class_14662ca50 *)(this)), 1); return;
    }
    local_2c = 0;
    sub_14097aa60(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), &local_2c, local_30);
    v1 = local_2c;
    sub_14097b180(this, ((struct s_14097b180_1 *)(local_3c)), v1);
    sub_14097a980(this, local_3c, v1);
    sub_14097ac00(this, ((struct s_14097ac00_1 *)(local_3c)), v1);
    v2 = (struct s_14097a890_32 *)this->f0x40_64;
    if (v2->f0xa2_16 == 0xffff) {
        return;
    }
    sub_144ebeeb0(v2, 0xd341eba8, *(uint32_u *)&local_3c[4]);
    sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x610aa52, *(uint32_u *)local_3c); return;
}

void sub_14097a980(struct class_14662b950 *a1, void *a2, uint128_t a3)
{
    void *v1;
    uint32_t v2;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    v1 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(sub_144dd9c90(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xd6a5c34b) != 0), 0)) {
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
        v2 = 0;
    } else {
        v2 = 0xfffc;
    }
    *(uint32_u *)&local_3c8[768] = v2;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(a2)) + 11) & 1) != 0), 0)) {
        a3 = 0xc2c80000;
    }
    if (*(uint8_t *)(((char *)(a2)) + 10) == 0) {
        a3 = 0xc2c80000;
    }
    *(uint32_u *)&local_3c8[332] = a3;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 28), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 240)), ((struct s_1452b2ef0_3 *)(local_3c8)), 0);
    sub_144de1380(local_4e);
    return;
}

void sub_14097aa60(struct s_14097aa60_0 *a1, void *a2, void *a3)
{
    struct s_14097ad70_0 *v1;
    struct s_14097ad70_1 *v2;
    void *v3, *v5, *v7;
    v256_t v4, v11;
    uint32_t v6, v12;
    uint128_t v8, v9, v10, v13, v14, v15;
    uint8_t local_178[64];
    uint8_t local_138[100];
    uint8_t local_c8[100];

    v1 = (struct s_14097ad70_0 *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14097ad70_1 *)sub_1401a2ae0(v1);
        if (v2 != NULL) {
            sub_14097abc0(((struct s_14097abc0_0 *)(local_c8)));
            *(uint32_u *)&local_c8[96] = 0;
            sub_14097abc0(((struct s_14097abc0_0 *)(local_138)));
            *(uint32_u *)&local_138[96] = 0;
            sub_14097ad70(v1, v2, ((struct s_1401a8010_52 *)(local_c8)), ((struct s_1401a8010_52 *)(local_138)));
            v3 = ((char *)((void *)a1)) + 64;
            v4 = *(v256_u *)v3;
            v5 = ((char *)((void *)a1)) + 80;
            v6 = *(uint32_u *)&local_c8[96];
            *(v256_u *)&local_178[16] = *(v256_u *)v5;
            *(v256_u *)local_178 = v4;
            v7 = ((char *)((void *)a1)) + 112;
            v8 = *(uint128_t *)v7;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_178[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
            ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(local_c8, local_178, v6,   &v10);
            *(uint32_u *)a2 = v10;
            v11 = *(v256_u *)v3;
            v12 = *(uint32_u *)&local_138[96];
            *(v256_u *)&local_178[16] = *(v256_u *)v5;
            *(v256_u *)local_178 = v11;
            v13 = *(uint128_t *)v7;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_178[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
            ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(local_138, local_178, v12,   &v15);
            *(uint32_u *)a3 = v15;
        }
    }
    return;
}

struct s_14097abc0_0 *sub_14097abc0(struct s_14097abc0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 16)));
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_16 = 0;
    return a1;
}

void sub_14097ac00(struct class_14662b950 *a1, struct s_14097ac00_1 *a2, uint128_t a3)
{
    uint128_t v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3e8[772];
    uint8_t local_6e[29];

    local_408 = *(uint128_t *)(*(uint64_u *)(a1->f0x40_64 + 176) + 112);
    sub_144dc3790(&local_408, local_3f8);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_3f8, 0,   &v1);
    if (__builtin_expect(!!(a2->f0xb_8 != 0), 0)) {
        v2 = 1;
        v3 = 0;
    } else if (a2->f0xa_8 != 0) {
        v2 = 0;
        v3 = 1;
    } else if (a2->f0x8_8 == 0) {
        v2 = a2->f0x4_f32 >= 1.0f;
        v3 = a2->f0x0_f32 > as_f32((uint32_t)v1) + 50.0f;
    } else {
        v2 = 1;
        v3 = 0;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
    *(uint32_u *)&local_3e8[768] = 0xfffc;
    *(uint32_u *)&local_3e8[760] = a2->f0xa_8 != 0 ? (uint32_t)0x3c8c : 0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 232)));
        if ((v3 & 1) != 0) {
            v5 = a3;
        } else {
            v5 = 0xc2c80000;
        }
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = a3;
        } else {
            v6 = v5;
        }
    } else {
        v6 = 0xc2c80000;
    }
    *(uint32_u *)&local_3e8[332] = v6;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 20), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 232)), ((struct s_1452b2ef0_3 *)(local_3e8)), 0);
    sub_144de1380(local_6e);
    return;
}

void sub_14097ad70(struct s_14097ad70_0 *a1, struct s_14097ad70_1 *a2, struct s_14097ad70_2 *a3, struct s_14097ad70_3 *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v17, v20, v21, v24;
    int32_t v18, v19, v22, v23;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1->f0xb0_64;
    v2 = a1->f0x128_32;
    v3 = a1->f0x12c_32;
    v4 = a1->f0x130_32;
    v5 = *(uint128_t *)(((char *)(v1)) + 112);
    v6 = *(uint128_t *)(((char *)(v1)) + 80);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v5)));
    local_78 = v5;
    v9 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144dc3790(&local_78, &local_68);
    v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), local_68), v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) != 0) {
        v16 = 0xbf80000000000000;
    } else {
        v16 = 0x3f80000000000000;
    }
    v17 = (float)(int32_t)a2->f0x30_32;
    v18 = a2->f0x34_32;
    v19 = a2->f0x38_32;
    local_88 = v16;
    v20 = v17 * 0.01f;
    sub_14097af20(((struct s_14097abc0_0 *)(a3)), &local_88, v18, v19);
    a3->f0x60_f32 = v20;
    v21 = (float)(int32_t)a2->f0x3c_32;
    v22 = a2->f0x40_32;
    v23 = a2->f0x44_32;
    local_98 = 0xbf80000000000000;
    v24 = v21 * 0.01f;
    sub_14097af20(((struct s_14097abc0_0 *)(a4)), &local_98, v22, v23);
    a4->f0x60_f32 = v24;
    return;
}

void sub_14097af20(struct s_14097af20_0 *a1, void *a2, float a3, float a4)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), v1);
    a1->f0x48_32 = as_u32(a3);
    a1->f0x4c_32 = as_u32(a4);
    a1->f0x58_8 = 1;
    return;
}

int8_t sub_14097af60(struct s_14097af60_0 *a1, struct s_14097af60_1 *a2)
{
    struct s_14097af60_33 *v1;
    uint8_t v2, v4, v5, v10, v12;
    uint64_t v3;
    float v6, v7;
    uint32_t v8, v11;
    struct s_14097af60_35 *v9;
    uint8_t local_51[1];
    uint8_t local_50[32];

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v1 = (struct s_14097af60_33 *)sub_1450572a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    v2 = v1->f0x10_8;
    a2->f0x8_8 = (v2 >> 2) & 1;
    a2->f0x9_8 = (v2 >> 3) & 1;
    a2->f0xa_8 = (v2 >> 5) & 1;
    v3 = sub_14097b140(a1->f0x9c_32);
    v4 = (uint8_t)v3 & a2->f0xa_8;
    a2->f0xa_8 = v4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = a2->f0xa_8 != 0;
    } else {
        v5 = v4;
    }
    a2->f0xa_8 = ((uint8_t)sub_144ec1180(a1->f0x9c_32, 8) ^ 1) & v5;
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_143cfd7a0;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    a2->f0x0_32 = (uint32_t)sub_14506ccf0(v1, ((struct s_140007b80_0 *)(local_50)));
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_1401a2df0;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v6 = as_f32((uint32_t)sub_14506ccf0(v1, ((struct s_140007b80_0 *)(local_50))));
    if (v6 > 0.0f) {
        v7 = (20.0f - v6 + a2->f0x0_f32) * 0.05f;
        v8 = v_select32x4(insert128(0x41a00000, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v7)), 0, 32));
    } else if (a2->f0x8_8 != 0) {
        v8 = 0;
    } else {
        v8 = 0x3f800000;
    }
    a2->f0x4_32 = v8;
    v9 = (struct s_14097af60_35 *)sub_144db7a10(a1->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x222_8 & 1;
    }
    if (a2->f0x8_8 == 0) {
        v11 = v1->f0x10_32;
        v12 = (uint8_t)(v11 >> 9) & 1;
    } else {
        v12 = 0;
    }
    a2->f0xb_8 = v12 | v10;
    return v1 != NULL;
}

int32_t sub_14097b140(uint32_t a1)
{
    struct s_14097b380_0 *v1;
    bool v2;

    v1 = (struct s_14097b380_0 *)sub_14006e7f0(a1, 0x1324c9da);
    v2 = v1 == NULL;
    if (!v2) {
        v1 = (struct s_14097b380_0 *)sub_14097b380(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)(uint64_t)v1) & 1);
}

void sub_14097b180(struct class_14662b950 *a1, struct s_14097b180_1 *a2, float a3)
{
    uint64_t rbp;
    uint128_t v1, v4, v7;
    uint8_t v2, v5, v8;
    uint32_t v3, v6;
    float v9, v10, v12, v13;
    int32_t v11;
    uint8_t local_3f8[772];
    uint8_t local_7e[29];

    ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))),   &v1);
    v2 = 1;
    if (400.0f > as_f32((uint32_t)v1)) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(a1->f0x40_64 + 162), 0x229e8f76,   &v4);
        v3 = (rbp & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v4) > 0.0f);
    }
    v5 = a2->f0x8_8;
    if ((v5 & 1) == 0) {
        if (a2->f0x4_f32 >= 1.0f) goto L_b5;
    }
    v6 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = ((uint8_t)v3 ^ 1) | (uint8_t)sub_145123660(v6);
L_b5:
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
    *(uint32_u *)&local_3f8[768] = 0xfffa;
    *(uint32_u *)&local_3f8[760] = a2->f0x9_8 == 0 ? (uint32_t)0 : 0x3a98;
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(a1->f0x40_64,   &v7);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v8 = (uint8_t)v3 & v5;
        v9 = 1.0f - as_f32((uint32_t)v7);
        v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
        v11 = (as_u32(v9) >> 23) - 127;
        v12 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 0.99999f), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), (float)v11 + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + a3 + *(float_u *)(a1->f0x40_64 + 776);
        if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(((char *)((void *)a1)) + 224, (uint8_t)v11)   != 0) {
            v13 = v12;
        } else {
            v13 = -100.0f;
        }
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v12 = v13;
        }
    } else {
        v12 = -100.0f;
    }
    *(float_u *)&local_3f8[332] = v12;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 104)), ((struct s_1452b2ef0_3 *)(local_3f8)), 0);
    sub_144de1380(local_7e);
    return;
}

int32_t sub_14097b380(struct s_14097b380_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v5;
    void *v2;
    uint64_t v3, v6, v9, v10;
    struct s_14097b380_33 *v7;
    struct s_14097b380_32 *v8;
    struct s_1451405f0_0 *v11;
    uint8_t v12;
    struct s_14097b380_34 *v13;
    uint8_t local_e8[48];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x1c_32 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)a1->f0x20_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint64_u *)(a1->f0x10_64 + 8);
    v4 = *(uint32_u *)*(uint64_u *)v2;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_e8)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v3 & 0xfffffffffffffff0)), v4);
    v5 = *(uint32_u *)sub_140252dd0(&g_149e488a0, ((struct s_140252dd0_1 *)(local_e8)));
    v6 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[40] = 0;
    *(uint128_u *)&local_78[24] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_78)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v6 & 0xfffffffffffffff0)), v5);
    v7 = (struct s_14097b380_33 *)((void * (*)(FD_ANYARGS))sub_14502fdc0)(local_78, 176);
    if (v7 == NULL) {
        return v1;
    }
    v8 = (struct s_14097b380_32 *)a1->f0x10_64;
    sub_1450467e0(((struct s_140013e80_0 *)(*(uint64_u *)&local_e8[32])), ((struct class_146334668 *)(local_b8)));
    v9 = ((uint64_t)(sub_14502fdc0(((struct s_140252dd0_1 *)(local_e8)))));
    sub_14006e940(*(uint64_u *)&local_b8[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_b8[24])), ((struct class_146334660 *)(local_98)), ((struct s_14061c510_32 *)(*(uint64_u *)v9)), 0);
    v10 = sub_1452c8460(((struct s_1404184a0_37 *)(local_98)));
    v11 = (struct s_1451405f0_0 *)sub_144db7a10(*(uint32_u *)((v8->f0x8_64 & 0xfffffffffffffff0) + 156));
    v12 = 1;
    if (v11 != NULL) {
        v13 = (struct s_14097b380_34 *)sub_1451405f0(v11, (uint32_t)v10);
        if (v13 != NULL) {
            v12 = !(v13->f0x24_f32 >= 0.05f);
        }
    }
    return ((uint64_t)local_b8 & 0xffffffffffffff00) | (!(v7->f0x10_f32 >= 800.0f) & v12);
}
