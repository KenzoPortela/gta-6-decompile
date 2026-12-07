#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/network/network_141bfef50.h"
#include "americas/src/sub_story/game/weapons/weapons_141bff340.h"
#include "americas/src/sub_story/game/peds/peds_142d3c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e429c0.h"
#include "americas/src/sub_story/game/audio/audio_142e42aa0.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791f20.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"

void sub_145819e30(struct class_1466a8e70 *a1, void *a2)
{
    struct s_145819e30_33 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    struct s_14581a4b0_0 *v5;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_145819e30_33 *)sub_144e24670(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0xd0_32 & 0x1fc0000;
        v3 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
        if (__builtin_expect(!!((uint8_t)sub_141a7e360(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x90e_16) == 0 || v3 == 0), 0)) {
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        } else {
            local_38 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_38, &local_58);
        }
        if (__builtin_expect(!!(v2 == 0x100000), 0)) {
            v4 = ((char *)((void *)v1)) + 1488;
            VCALL(a2, 138)(a2, local_48, 0);
            sub_14581aea0(((struct s_14000e2a0_36 *)(v4)), ((struct s_140005030_32 *)(local_48)), ((struct s_140005030_32 *)(&local_58)));
        } else {
            v5 = (struct s_14581a4b0_0 *)v1->f0x700_64;
            VCALL(a2, 138)(a2, local_48, 0);
            sub_14581a4b0(v5, local_48, &local_58);
        }
    }
    return;
}

void sub_145819f40(struct class_1466a8e70 *a1, struct s_145819f40_1 *a2)
{
    uint8_t v1;
    uint16_t v2;
    struct s_145819f40_32 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6, v8, v9;
    uint8_t local_168[305];

    sub_14581a180(a1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    v1 = a1->f0x1b8_8;
    *(uint8_t *)&local_168[184] = v1;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    v2 = a1->f0x90e_16;
    v3 = (struct s_145819f40_32 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(v1);
    if (v3 != NULL) {
        v4 = ((uint32_t)(uint16_t)v2 >> 8) & 0x40;
        v5 = v2 > -1 ? v4 : v4 + 128;
        ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v3))->ctor(((struct s_140fdecc0_1 *)(local_168)), (uint16_t)((((uint32_t)(uint16_t)v2 >> 2) & 0x100) | (((uint32_t)(uint16_t)v2 & 0x2400) == 0 ? v5 : v5 + 32)), 0);
    }
    v6 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
    v7 = v3->f0x140_32;
    if ((uint8_t)v6 != (uint8_t)!((v7 >> 27) & 1)) {
        v3->f0x140_32 = ((uint32_t)((uint8_t)v6 ^ 1) << 27) | (v7 & 0xf7ffffff);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v3, 0);
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
    v8 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v8 != 0) {
        v9 = v8 + 0x3d38;
        sub_14000a670(((void *)(v9)), 3, 3);
        sub_14000a670(((void *)(v9)), 2, 3);
        sub_14000a670(((void *)(v9)), 5, 3);
        sub_14000a670(((void *)(v9)), 7, 5);
    }
    return;
}

void sub_14581a180(struct class_1466a8e70 *a1)
{
    struct class_1463cd620 *v1;

    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 2088)));
    v1 = (struct class_1463cd620 *)a1->f0x820_64;
    if (v1 != NULL) {
        sub_1402fe410(((struct s_14012eab0_0 *)(v1)), 1);
    }
    a1->f0x910_16 = 0;
    a1->f0x909_8 = 0;
    a1->f0x8d0_32 = 0;
    return;
}

int32_t sub_14581a1d0(struct s_144fe3470_1 *a1, void *a2, struct s_141a81160_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rbx;
    uint8_t v1, v19;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17, v18, v20;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (a2 != NULL) & (a1 != NULL);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = (void *)a5;
    local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_98, &local_68);
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    v4 = v_fsub32x4(local_78, local_68);
    sub_144fe3470(&local_88, a1, 1);
    v5 = local_88;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v8) > 0.0f)), 1)) {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    } else {
        v9 = v_fmul32x4(rsqrtps(v8), v5);
    }
    local_b8 = v9;
    local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 3, 3), v9 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v9, 0, 1, 6, 5);
    v10 = v_fmul32x4(v9, v4);
    v11 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7), v4);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fsub32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(float_u *)a4 = f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13));
    *(float_u *)v3 = f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12));
    if (__builtin_expect(!!((uint8_t)sub_141a81160(a2, 0, a3, &local_b8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_cc)), ((uint64_t)(&local_d0)), ((uint64_t)(&local_d4))) == 0), 0)) {
        v14 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16));
    } else {
        *(uint32_u *)a4 = local_cc;
        *(uint32_u *)v3 = local_d0;
        v18 = as_f32(local_d4);
    }
    v19 = (uint8_t)sub_141a81160(a2, 1, a3, &local_b8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_dc)), ((uint64_t)(&local_e0)));
    if (v19 != 0) {
        v20 = as_f32(local_e0);
        if (__builtin_expect(!!(v18 > v20), 1)) {
            *(uint32_u *)a4 = local_d8;
            *(uint32_u *)v3 = local_dc;
            goto L_b8;
        }
    }
    if (v19 == 0) {
        return v2;
    }
    v20 = v18;
L_b8:
    if ((uint8_t)sub_141a81160(a2, 2, a3, &local_b8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_dc)), ((uint64_t)(&local_e0))) != 0 && v20 > as_f32(local_e0)) {
        *(uint32_u *)a4 = local_d8;
        *(uint32_u *)v3 = local_dc;
    }
    return v2;
}

float sub_14581a4b0(struct s_14581a4b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    float v2, v9, v10, v13, v14;
    int32_t v3, v4;
    uint128_t v5, v6, v7, v8, v11, v12;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL || (int32_t)a1->f0x15f0_32 < 2) {
        v1 = 0x7f7fffff;
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 5792);
        local_9c = a1->f0x1684_32;
        local_a0 = a1->f0x1690_32;
        local_68 = *(uint128_t *)a2;
        sub_1451b06a0(a1, &local_68, &local_88, &local_9c, ((uint64_t)(&local_a0)), 1, 0xffffffff, 0xffffffff, 1);
        v2 = as_f32(local_a0);
        v3 = local_9c;
        local_78 = *(uint128_t *)a3;
        sub_1451b06a0(a1, &local_78, &local_98, &local_a4, ((uint64_t)(&local_a8)), 1, 0xffffffff, 0xffffffff, 1);
        v4 = local_a4;
        if (__builtin_expect(!!(v4 == -1 || v3 == -1), 0)) {
            v1 = 0x7f7fffff;
        } else {
            v5 = sub_144f4a930(a1, v2 + (float)v3, insert128(__clobbered_xmm1, as_u32((float)v4 + as_f32(local_a8)), 0, 32), 0);
            v6 = v_fsub32x4(local_88, *(uint128_u *)a2);
            v7 = v_fmul32x4(v6, v6);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32(rsqrtss((uint32_t)v8));
            v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)));
            v11 = v_fsub32x4(local_98, *(uint128_u *)a3);
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v1 = as_u32(v10 + as_f32((uint32_t)v5) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)));
        }
    }
    return as_f32(v1);
}

void sub_14581a690(struct class_1466a8e70 *a1, struct s_14581a690_1 *a2)
{
    bool v1;
    struct s_14581a690_32 *v2;
    uint128_t v3, v5;
    float v4, v12;
    struct s_14581a690_33 *v6;
    uint32_t v7, v9, v13, v15, v18;
    uint64_t v8, v10, v14;
    struct s_14581a690_34 *v11;
    struct s_141a7d940_0 *v16;
    struct s_14581a690_35 *v17;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_14581a980(a1, a2, a1->f0x8f2_16, a1->f0x914_8);
    a1->f0x8f2_16 = 0;
    if (__builtin_expect(!!(a1->f0x908_8 == 0), 0)) {
        a1->f0x8f0_16 = 0;
        v1 = a1->f0x914_8 != 37;
        v2 = (struct s_14581a690_32 *)sub_140177fa0(a1->f0x1f0_32);
        if (__builtin_expect(!!(((v2 == NULL) | v1) == 0 && v2->f0x30_8 == 2), 1)) {
            local_ac = 0;
            local_b8 = 0;
            local_b0 = 0;
            local_b4 = 0;
            sub_144fe3370(a2, &local_b8, &local_ac, 1);
            sub_144fe3300(v2, &local_b0, &local_b4);
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v3 = v_fsub32x4(local_78, local_88);
            v4 = as_f32(local_b4) + as_f32(local_ac) + as_f32(local_b8) + as_f32(local_b0);
            if ((uint8_t)sub_1451bb750(v2->f0x9c_32) == 0 && (v5 = v_fmul32x4(v3, v3), v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
                a1->f0x918_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        v6 = (struct s_14581a690_33 *)sub_144fe39f0(a2->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x61_8 = v6->f0x61_8 & 0xbf;
        }
    }
    v7 = a2->f0x9c_32;
    v8 = ((uint64_t)(sub_144dc4490(v7)));
    if (v8 == 0) {
        v9 = v7;
    } else {
        v10 = v8 + 0x3d38;
        sub_14000a670(((void *)(v10)), 4, 5);
        sub_14000a670(((void *)(v10)), 5, 5);
        sub_14000a670(((void *)(v10)), 2, 5);
        sub_14000a670(((void *)(v10)), 3, 5);
        v9 = a2->f0x9c_32;
    }
    sub_141a7d3c0(a1->f0x8ec_32, v9);
    v11 = (struct s_14581a690_34 *)sub_140649910(a2->f0x9c_32);
    if (v11 == NULL || v11->f0x134_32 == 0x1ffff) {
        v12 = 3.0f;
    } else {
        v12 = v11->f0x138_f32 * 0.5f;
    }
    a1->f0x8d8_32 = as_u32(v12);
    v13 = a2->f0x9c_32;
    v14 = ((uint64_t)(sub_144ec2d10(v13)));
    if (v14 == 0) {
        v15 = v13;
    } else {
        sub_140647fe0(((struct s_140647fe0_0 *)(v14 + 120)));
        v15 = a2->f0x9c_32;
    }
    v16 = (struct s_141a7d940_0 *)sub_144db7a10(v15);
    if (v16 != NULL) {
        sub_141a7d940(v16, 0.0f);
        v15 = a2->f0x9c_32;
    }
    v17 = (struct s_14581a690_35 *)sub_144e24670(v15);
    if (v17 != NULL) {
        v18 = v17->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v18 & 0x10) != 0), 0)) {
            v17->f0x10_32 = v18 & 0xffffffef;
            if ((v17->f0x30_64 | v17->f0x20_64) != 0) {
                ((fn_t)v17->f0x38_64)(((char *)((void *)v17)) + 32, 4); return;
            }
        }
    }
    return;
}

void sub_14581a980(struct class_1466a8e70 *a1, struct s_14581a980_1 *a2, uint16_t a3, uint8_t a4)
{
    struct s_14581a9f0_0 *v1;

    if (a3 != 0) {
        if (sub_140177fa0(a1->f0x1f0_32) != 0) {
            v1 = (struct s_14581a9f0_0 *)sub_140649910(a2->f0x9c_32);
            if (v1 != NULL) {
                a1->f0x914_8 = a4;
                sub_14581a9f0(v1, a2, a3, a4, a4 != 53);
                a1->f0x8f4_16 = a3;
            }
        }
    }
    return;
}

void sub_14581a9f0(struct s_14581a9f0_0 *a1, void *a2, uint16_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v7;
    int32_t v3;
    uint32_t v4, v6, v9, v13, v14, v15, v16;
    float v5, v8;
    uint64_t v10, v11, v18;
    struct s_14581a9f0_32 *v12;
    struct s_14581a9f0_33 *v17;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 304;
    sub_14581ab30(((struct s_141639df0_0 *)(v2)), ((uint64_t)(a2)), a3, a4);
    if (v1 == 0) {
        return;
    }
    v3 = a1->f0x1acc_32;
    if (__builtin_expect(!!(v3 == 3), 0)) {
        v4 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(12.0f > (float)(int64_t)(uint64_t)(v4 - a1->f0x19f8_32) * 0.001f), 0)) {
            return;
        }
        v5 = 0.8f;
        v6 = v4;
        v7 = ((char *)((void *)a1)) + 6648;
    } else {
        if (v3 > 4) {
            v8 = 0.0f;
        } else {
            v8 = 20.0f;
        }
        if (v3 == 4) {
            v8 = 8.0f;
        }
        v9 = *(uint32_u *)&g_14abbef40;
        if (v8 > (float)(int64_t)(uint64_t)(v9 - a1->f0x19f8_32) * 0.001f) {
            return;
        }
        v5 = *(float_u *)(g_14615db00 + ((uint64_t)(v3 > 3) << 2));
        v6 = v9;
        v7 = ((char *)((void *)a1)) + 6648;
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    if (!(v5 > (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f)) {
        return;
    }
    *(uint32_u *)v7 = v6;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = ((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32;
    v14 = a1->f0x244_32;
    if (v14 == 0) {
        return;
    }
    v15 = v13 & 0x1ffff;
    v16 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    v17 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 592));
    v18 = (uint64_t)v14 * 368;
    while (v17->f0x4_32 != v16) {
        if (v18 == 368) {
            return;
        }
        v17 = ((struct s_140001550_33 *)(((char *)((void *)v17)) + 368));
        v18 = v18 - 368;
    }
    sub_14581ac10(((struct s_141639df0_0 *)(v2)), ((struct s_141639df0_0 *)(v17)), a3); return;
}

void sub_14581ab30(struct s_14581ab30_0 *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    struct s_14581ab30_32 *v1;
    uint32_t v2, v3, v4, v5;
    struct s_14581ab30_33 *v6;
    uint64_t v7;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x114_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2 & 0x1ffff;
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 288));
    v7 = (uint64_t)v3 * 368;
    while (v6->f0x4_32 != v5) {
        if (v7 == 368) {
            return;
        }
        v6 = ((struct s_140001550_33 *)(((char *)((void *)v6)) + 368));
        v7 = v7 - 368;
    }
    sub_14581ad50(((struct s_14581ad50_0 *)(a1)), ((struct s_141639df0_0 *)(v6)), a3, a4); return;
}

int32_t sub_14581ac10(struct s_14163e3e0_1 *a1, struct s_14581ac10_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((uint16_t)a3 == 4 || a2->f0x164_16 != 0), 1)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_142e429c0(a1, a2);
        a3 = (uint32_t)a3;
    }
    if (__builtin_expect(!!((uint16_t)a3 == 1 || (uint8_t)v1 != 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_14581ac70(a1, a2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v2);
}

int8_t sub_14581ac70(struct s_14581afb0_1 *a1, struct s_14581ac70_1 *a2)
{
    uint32_t v1, v3;
    struct s_14581ac70_32 *v2;
    struct s_14163e0d0_0 *v4;
    uint64_t v5, v6;

    if (a2->f0x160_16 == 1) {
        return 0;
    }
    if (!(13.0f > a2->f0x118_f32)) {
        return 0;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140aef980(a2->f0x0_32) == 0) {
        sub_14581afb0(a2, a1);
        return 0;
    }
    v4 = (struct s_14163e0d0_0 *)sub_141638eb0(a2->f0xf0_32);
    if (v4 != NULL) {
        v5 = sub_14163e0d0(v4);
        v6 = sub_14581afb0(a2, a1);
        if ((uint8_t)v5 == 0 || (uint8_t)v6 != 0) {
            return 0;
        }
        sub_145791f20(a1, a2, 1);
        return 1;
    }
    sub_14581afb0(a2, a1);
    return 0;
}

void sub_14581ad50(struct s_14581ad50_0 *a1, struct s_14581ad50_1 *a2, uint16_t a3, uint64_t a4)
{
    uint32_t v1, v4, v6;
    void *v2, *v3;
    uint64_t v5;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((char *)((void *)a1)) + (uint64_t)a3 * 12;
    v3 = ((char *)(v2)) + 6184;
    *(uint32_u *)(((char *)(v2)) + 6192) = v1;
    v4 = v1 - *(uint32_u *)(((char *)(v2)) + 6188);
    if (__builtin_expect(!!(v4 >= *(uint32_u *)&g_147c740d4), 0)) {
        if ((uint8_t)sub_145791fa0(a3) != 0) {
            a1->f0x1898_32 = v1;
        } else {
            a1->f0x18a0_32 = v1;
        }
        v5 = sub_14581ae30(a3, a2->f0x0_32, a1->f0x0_32);
        a4 = (uint32_t)a4;
    } else {
        v5 = 0;
    }
    *(uint32_u *)v3 = v5;
    a2->f0x14c_8 = a4;
    if (a2->f0x162_16 == a2->f0x160_16) {
        sub_145791f80(a2, 0);
    }
    sub_141a813b0(a2, 0);
    v6 = *(uint32_u *)&g_147c740d8;
    if (__builtin_expect(!!(v4 < v6), 1)) {
        *(uint32_u *)v3 = v6;
        a2->f0x150_32 = a2->f0x154_32;
    } else {
        a2->f0x154_32 = v1;
    }
    return;
}

int32_t sub_14581ae30(uint16_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;
    uint32_t local_10;
    uint32_t local_c;

    sub_14581be00(a1, a2, a3, &local_10, ((uint64_t)(&local_c)));
    v1 = local_c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v4 = local_10;
        v3 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v2 = f32_to_i32_trunc((float)(int32_t)(v1 - v4) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v4;
    }
    return v2;
}

float sub_14581aea0(struct s_14581aea0_0 *a1, struct s_14581aea0_1 *a2, struct s_14581aea0_2 *a3)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5;
    uint128_t v6, v9;
    struct s_141a81470_2 *v7;
    struct s_141a81470_2 *v8;
    float v10;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        v1 = 0x7f7fffff;
    } else if ((int32_t)sub_144eb6c10(a1) < 2) {
        v1 = 0x7f7fffff;
    } else {
        local_58 = *(uint128_t *)a2;
        v2 = (uint32_t)sub_141a813d0(a1, &local_58, 20.0f);
        v3 = v2 > 1 ? v2 : 1;
        local_68 = *(uint128_t *)a3;
        v4 = (uint32_t)sub_141a813d0(a1, &local_68, 20.0f);
        v5 = v4 <= v3 ? v3 : v4;
        v6 = sub_141a816c0(a1, (uint32_t)v3, (uint32_t)v5);
        v7 = (struct s_141a81470_2 *)sub_144eb7050(a1, (uint32_t)v3);
        v8 = (struct s_141a81470_2 *)sub_144eb7050(a1, (uint32_t)v5);
        v9 = sub_141a81470(a2->f0x0_32, a2->f0x4_32, v7);
        v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v6);
        v1 = as_u32(v10 + as_f32((uint32_t)sub_141a81470(a3->f0x0_32, a3->f0x4_32, v8)));
    }
    return as_f32(v1);
}

int32_t sub_14581afb0(struct s_14581afb0_0 *a1, struct s_14581afb0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v5, v7;
    int16_t v2;
    uint8_t v3, v16, v22, v23;
    float v4, v24, v25, v26;
    uint32_t v6, v9, v11, v12, v14, v17, v19, v20;
    struct s_14581afb0_32 *v8;
    void *v10, *v13, *v15, *v21;
    struct s_14581afb0_33 *v18;
    uint8_t local_99;
    uint8_t local_98[12];
    uint8_t local_88[12];

    if (__builtin_expect(!!(a1->f0x110_8 != 0), 1)) {
        v1 = (rbp & 0xffffffffffffff00) | 22;
    } else {
        v2 = a1->f0x164_16;
        v3 = a1->f0xda_8;
        v1 = (rbp & 0xffffffffffffff00) | 21;
        local_99 = v3;
        if ((v3 & (v2 == 0)) != 0) {
            return v1;
        }
        if ((uint8_t)sub_1418806e0(a1) == 0) {
            if (v2 > 3) goto L_14581b02d;
        } else if ((uint32_t)((uint64_t)v2 - 3) <= 3) goto L_14581b02d;
        if (__builtin_expect(!!(v2 != 1), 0)) {
            if (v2 != 0) {
                return v1;
            }
            if ((uint8_t)sub_14163cb90(a2->f0xf8_32) == 0) {
                return v1;
            }
        }
    L_14581b02d:
        if (a1->f0x138_f32 > *(float_u *)&g_147c73e58) {
            v1 = (rbp & 0xffffffffffffff00) | 47;
        } else {
            v4 = a2->f0x50_f32;
            if (__builtin_expect(!!(a2->f0x100_8 == 1), 0)) {
                if (10.0f > v4) {
                    v5 = sub_1418806e0(a2);
                    v1 = (rbp & 0xffffffffffffff00) | 29;
                    if ((uint8_t)v5 == 0) {
                        return v1;
                    }
                }
            }
            v6 = a1->f0x4_32;
            v7 = (v1 & 0xffffffffffffff00) | 8;
            if (v6 == 0x1ffff) {
                return v7;
            }
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v6 & 0x1ffff;
            v10 = (void *)v8->f0x28_64;
            v11 = v8->f0x30_32;
            v12 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2));
            if ((~v12 & v11) != 0) {
                return v7;
            }
            if ((v12 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                return v7;
            }
            v13 = (void *)v8->f0x0_64;
            if (v13 == NULL) {
                return v7;
            }
            v14 = v8->f0x8_32;
            v15 = ((char *)(v13)) + v9 * v14;
            v16 = *(uint8_t *)(((char *)(v15)) + 250);
            if ((uint8_t)(v16 - 7) < 2) {
                v1 = (v1 & 0xffffffffffffff00) | 10;
            } else {
                if ((v16 != 0 && (v16 > 14 || !(((uint32_t)0x700c >> ((uint32_t)v16 & 0x1f)) & 1))) || v16 > 11 || a1->f0x78_32 >= *(uint32_u *)&g_147c73e80) {
                    if (a2->f0x108_8 != 0) {
                        return (v7 & 0xffffffffffffff00) | 11;
                    }
                    v17 = a2->f0x4_32;
                    if (v17 == 0x1ffff) {
                        v18 = NULL;
                    } else {
                        v19 = v17 & 0x1ffff;
                        v20 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v19 << 2));
                        if ((~v20 & v11) != 0) {
                            v18 = NULL;
                        } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                            v18 = NULL;
                        } else {
                            v18 = ((struct s_1400016d0_33 *)(((char *)(v13)) + v14 * v19));
                        }
                    }
                    if ((uint8_t)sub_14581b4e0(v18) != 0) {
                        if (v18 != NULL) {
                            v21 = ((char *)((void *)v18)) + 250;
                            goto L_b27;
                        }
                    } else {
                        v7 = (v1 & 0xffffffffffffff00) | 12;
                        if (a2->f0x14_f32 > *(float_u *)&g_147c73e5c * a1->f0x14_f32) {
                            return v7;
                        }
                        if (a2->f0x18_f32 > *(float_u *)&g_147c73e60 * a1->f0x18_f32) {
                            return v7;
                        }
                        if (v18 != NULL) {
                            v22 = v18->f0xfa_8;
                            if (v22 > 14) {
                                return (v7 & 0xffffffffffffff00) | 11;
                            }
                            v7 = (v1 & 0xffffffffffffff00) | 11;
                            if (((uint32_t)0x718d >> ((uint32_t)v22 & 0x1f)) & 1) {
                                v21 = ((char *)((void *)&g_146387040)) + v22;
                                goto L_b27;
                            }
                            return v7;
                        }
                    }
                    v23 = 0;
                    goto L_b29;
                L_b27:
                    v23 = 1;
                    if (*(uint8_t *)v21 <= 6 && v16 == 2) {
                        return (v7 & 0xffffffffffffff00) | 12;
                    }
                L_b29:
                    v24 = a1->f0x118_f32;
                    if (v24 > *(float_u *)&g_147c73e6c) {
                        return (v7 & 0xffffffffffffff00) | 28;
                    }
                    v25 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
                    if (*(float_u *)&g_147c73e70 > v25) {
                        return (v7 & 0xffffffffffffff00) | 23;
                    }
                    if (v25 > *(float_u *)&g_147c73e78) {
                        return (v7 & 0xffffffffffffff00) | 24;
                    }
                    if ((uint8_t)sub_1418806e0(a2) == 0) {
                        v7 = (v7 & 0xffffffffffffff00) | 21;
                        if (__builtin_expect(!!((local_99 & (*(float_u *)&g_147c73e8c > a1->f0x130_f32)) != 0), 1)) {
                            return v7;
                        }
                    } else {
                        if ((uint8_t)sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8) != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8) == 0), 0)) {
                                v7 = (v7 & 0xffffffffffffff00) | 46;
                                if (local_99 == 0) {
                                    return v7;
                                }
                            }
                        }
                        if ((uint8_t)sub_1418806e0(a1) != 0) {
                            if (((v2 == 6) & ~local_99 & (*(float_u *)&g_147c73e84 > f32_min_x86(a2->f0x74_f32, a1->f0x74_f32))) == 1) {
                                v7 = (v7 & 0xffffffffffffff00) | 52;
                                if (__builtin_expect(!!(v24 > f32_fma(a2->f0x8_f32, 0.5f, 12.0f)), 1)) {
                                    return v7;
                                }
                            }
                        }
                        if (*(float_u *)&g_147c73e8c > a1->f0x130_f32) {
                            if (__builtin_expect(!!((uint8_t)sub_1418806e0(a1) == 0 || local_99 != 0 || v2 != 6), 0)) {
                                v7 = (v7 & 0xffffffffffffff00) | 21;
                                if (local_99 != 0) {
                                    return v7;
                                }
                            } else {
                                v7 = (v7 & 0xffffffffffffff00) | 21;
                                if (((v24 > f32_fma(a2->f0xc_f32 + a2->f0x8_f32, 0.5f, 6.0f)) | local_99) != 0) {
                                    return v7;
                                }
                            }
                        }
                    }
                    if (a2->f0xda_8 != 0) {
                        if (v23 == 0) {
                            return 0;
                        }
                    } else if ((local_99 & v23) == 0) {
                        return 0;
                    }
                    sub_144eb2360(((struct s_1400016d0_33 *)(v15)), local_88, 0, 1);
                    sub_144eb2360(v18, local_98, 0, 1);
                    v1 = (v7 & 0xffffffffffffff00) | 54;
                    v26 = *(float_u *)&local_88[8] - *(float_u *)&local_98[8];
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26) > 0.35f)) {
                        return 0;
                    }
                    return v1;
                }
                v1 = (v1 & 0xffffffffffffff00) | 41;
            }
        }
    }
    return v1;
}

int8_t sub_14581b4e0(struct s_14581b4e0_0 *a1)
{
    struct s_14581b4e0_33 *v1;

    if (a1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1402eab70(*(uint32_u *)(a1->f0x20_64 + 92)) != 0), 0)) {
            v1 = (struct s_14581b4e0_33 *)sub_144dd1230(a1->f0x9c_32);
            if (v1 != NULL) {
                return (v1->f0x10_8 ^ 1) & 1;
            }
        }
    }
    return 0 & 1;
}

void sub_14581b520(struct class_1466a8e70 *a1, struct s_14581b520_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_141a7d940_0 *v5;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f2a400(v1, a2->f0xe8_32) != 0), 0)) {
        v2 = ((uint64_t)(sub_144dc4490(v1)));
        if (v2 == 0) {
            v3 = v1;
        } else {
            sub_14000a670(((void *)(v2 + 0x3d38)), 1, 3);
            v3 = a2->f0x9c_32;
        }
    } else {
        v3 = v1;
    }
    v4 = ((uint64_t)(sub_144ec2d10(v3)));
    if (v4 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v4 + 120)));
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_141a7d940_0 *)sub_144db7a10(v3);
    if (v5 != NULL) {
        sub_141a7d940(v5, 0.0f);
        v3 = a2->f0x9c_32;
    }
    sub_141a7d3c0(a1->f0x8ec_32, v3); return;
}

void sub_14581b5d0(struct class_1466a8e70 *a1, struct s_14581b5d0_1 *a2)
{
    uint64_t r14;
    int32_t v1, v2, v11, v20, v23, v25, v26, v28, v29, v30, v32, v43;
    struct s_14581b5d0_32 *v3, *v4;
    uint64_t v5, v7, v8, v37, v38;
    uint16_t v6, v9, v10, v31, v39;
    int32_t v12, v33;
    uint8_t v13, v15, v16, v18, v19, v22, v34;
    struct s_14581b5d0_36 *v14;
    struct s_14581b5d0_37 *v17;
    struct s_14581b5d0_33 *v21;
    bool v24, v27, v35;
    uint128_t v36;
    void *v40;
    struct s_14581b5d0_34 *v41;
    struct s_14581b5d0_35 *v42;
    uint8_t local_188[305];

    a1->f0x908_8 = 0;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_188[64] = v1;
    *(uint32_u *)&local_188[88] = 0;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[92] = a1->f0x15c_32;
    *(uint32_u *)&local_188[96] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_188[216] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    v2 = a1->f0x1f0_32;
    *(uint32_u *)&local_188[240] = v2;
    *(uint128_t *)&local_188[256] = 0;
    *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint8_t *)&local_188[304] = a1->f0x230_8;
    *(uint128_t *)&local_188[288] = 0;
    if (__builtin_expect(!!((a1->f0x90e_8 & 2) != 0 && (v1 >> 18) & 1), 1)) {
        *(uint32_u *)&local_188[64] = v1 & 0xfffbffff;
    }
    v3 = (struct s_14581b5d0_32 *)sub_140177fa0(v2);
    if (v3 == NULL) {
        v4 = v3;
        v5 = 0;
    } else if (v3->f0x30_8 != 2) {
        v4 = v3;
        v5 = 0;
    } else {
        v4 = (struct s_14581b5d0_32 *)sub_144eb3750(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v4 = (struct s_14581b5d0_32 *)sub_144e72580(v4->f0x9c_32);
            v5 = (uint32_t)(uint64_t)v4;
        }
    }
    v6 = a1->f0x90e_16;
    v7 = (r14 & 0xffffffffffffff00) | 1;
    if ((v6 >> 8) & 1) {
        v8 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    } else {
        v8 = sub_141a7d960(v3);
    }
    if ((int8_t)v6 >= 0) {
        v7 = (uint32_t)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v8));
    }
    v9 = a1->f0x8f0_16;
    v10 = (uint32_t)v6 & 0x200;
    if (__builtin_expect(!!(v9 != 5), 0)) {
        v11 = (uint32_t)v9 - 1;
        if (v11 > 7) goto L_b18;
        switch ((uint64_t)v11) {
        case 0:
            v12 = a1->f0x8cc_32;
            v13 = (uint8_t)(v10 >> 6) ^ 8;
            v14 = (struct s_14581b5d0_36 *)sub_140649910(a2->f0x9c_32);
            if (v14 == NULL) {
                v15 = 0;
                v16 = 0;
            } else {
                v17 = (struct s_14581b5d0_37 *)sub_14187f9a0(v14, a2);
                if (v17 == NULL) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v15 = v17->f0x164_16 == 5;
                    v16 = f32_fma(v14->f0x138_f32 + v17->f0x8_f32, 0.5f, 5.0f) > v17->f0x118_f32;
                }
            }
            v18 = (uint8_t)sub_1449d8ac0((uint32_t)v12, a2);
            v19 = (v12 < 5) | v18;
            v20 = v18 == 0 ? (uint32_t)v13 : (uint32_t)(v13 | 0x10);
            if (v15 == 0) {
                if (__builtin_expect(!!(v16 == 0), 0)) {
                    v21 = (struct s_14581b5d0_33 *)sub_14130ca10();
                    if (v21 == NULL) goto L_b18;
                    ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), (uint8_t)(v19 != 0 ? v20 : (uint32_t)((uint8_t)v20 | 0x80)), 0);
                    break;
                }
                v22 = (uint8_t)v20 | 0x41;
                if (((v12 < 4) | v18) != 0) {
                    v23 = 100;
                } else {
                    v24 = v12 == 4;
                    v25 = 1500;
                    v26 = 500;
                    v23 = v24 ? v26 : v25;
                }
            } else {
                v22 = (uint8_t)v20 | 0x61;
                if (((v12 < 4) | v18) != 0) {
                    v23 = 500;
                } else {
                    v27 = v12 == 4;
                    v28 = 4000;
                    v29 = 1500;
                    v23 = v27 ? v29 : v28;
                }
            }
            v21 = (struct s_14581b5d0_33 *)sub_14130ca10();
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), (uint8_t)(v19 != 0 ? (uint32_t)v22 : (uint32_t)(v22 | 0x80)), 0);
            v21->f0x288_32 = v23;
            break;
        case 1:
            v21 = (struct s_14581b5d0_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(188);
            if (v21 == NULL) goto L_b18;
            ((struct class_1466bde30 *)((struct class_1466bde30 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), 20.0f, 0);
            break;
        case 2:
            v21 = (struct s_14581b5d0_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(188);
            if (v21 == NULL) goto L_b18;
            v30 = (uint32_t)(uint8_t)v7 << 12;
            v31 = v10 != 0 ? v30 + 144 : v30 | 0xb0;
            if (v10 == 0) {
                v32 = 0;
            } else {
                v32 = 0x3f000000;
            }
            ((struct class_1466bc780 *)((struct class_1466bc780 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), *(uint32_u *)&g_149fefc34, v31, v32);
            break;
        case 3:
            v21 = (struct s_14581b5d0_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(188);
            if (v21 == NULL) goto L_b18;
            ((struct class_1466ba3c0 *)((struct class_1466ba3c0 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), (uint8_t)v7);
            break;
        case 4:
            goto L_b18;
        case 5:
            v33 = a1->f0x8cc_32;
            v21 = (struct s_14581b5d0_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(188);
            if (v21 == NULL) goto L_b18;
            v34 = v10 != 0 ? (uint32_t)(uint8_t)v7 : (uint32_t)(uint8_t)(v7 + 2);
            v35 = v33 == 3;
            if (v33 < 3) {
                v36 = 0x3dcccccd;
            } else {
                v36 = *(uint32_u *)(g_146183450 + ((uint64_t)v35 << 2));
            }
            ((struct class_1466b88c0 *)((struct class_1466b88c0 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), v36, v34);
            break;
        case 6:
            v21 = (struct s_14581b5d0_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(188);
            if (v21 == NULL) goto L_b18;
            ((struct class_1466b8d30 *)((struct class_1466b8d30 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), v10 == 0);
            break;
        case 7:
            v21 = (struct s_14581b5d0_33 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(188);
            if (v21 == NULL) goto L_b18;
            ((struct class_1466be2a0 *)((struct class_1466be2a0 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), v10 == 0, 5.0f);
            break;
        default:
            __unreachable();
        }
    } else {
        v21 = (struct s_14581b5d0_33 *)sub_14130ca10();
        if (v21 == NULL) goto L_b18;
        ((struct class_1466b9ac0 *)((struct class_1466b9ac0 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_188)), (uint8_t)(v10 != 0 ? (uint32_t)(uint8_t)v7 : (uint32_t)(uint8_t)(v7 + 2)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v21, 0);
    sub_1406492d0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 1600)), 0, 0);
    v37 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v37 != 0) {
        v38 = v37 + 0x3d38;
        sub_140bca730(((void *)(v38)), 4, 5, 0);
        sub_140bca730(((void *)(v38)), 5, 5, 0);
        sub_140bca730(((void *)(v38)), 2, 5, 0);
        sub_140bca730(((void *)(v38)), 3, 5, 0);
    }
    v39 = a1->f0x8f0_16;
    a1->f0x8f2_16 = v39;
    v40 = (void *)sub_140649910(a2->f0x9c_32);
    if (v40 != NULL) {
        sub_14581bc10(v40, a2, v39);
    }
    a1->f0x914_8 = 0;
    a1->f0x8f4_16 = 0;
    v41 = (struct s_14581b5d0_34 *)sub_144fe39f0(a2->f0x9c_32);
    if (v41 != NULL) {
        v41->f0x61_8 = v41->f0x61_8 | 0x40;
    }
L_b18:
    sub_141a7e710(a1->f0xd0_32, a2->f0x9c_32);
    if ((a1->f0x8fd_8 & 0x20) == 0) {
        return;
    }
    v42 = (struct s_14581b5d0_35 *)sub_144e24670(a2->f0x9c_32);
    if (v42 != NULL) {
        v43 = v42->f0x10_32;
        if (((uint8_t)v43 & 0x10) == 0) {
            v42->f0x10_32 = v43 | 0x10;
            if ((v42->f0x30_64 | v42->f0x20_64) != 0) {
                ((fn_t)v42->f0x38_64)(((char *)((void *)v42)) + 32, 4);
            }
        }
    }
    return;
}

void sub_14581bc10(void *a1, void *a2, uint16_t a3)
{
    sub_14581bc20(((struct s_140201750_32 *)(((char *)(a1)) + 304)), ((uint64_t)(a2)), a3); return;
}

void sub_14581bc20(struct s_14581bc20_0 *a1, uint64_t a2, uint16_t a3)
{
    struct s_14581bc20_32 *v1;
    uint32_t v2, v3, v4, v5;
    struct s_14581bc20_33 *v6;
    uint64_t v7;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x114_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2 & 0x1ffff;
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = ((struct s_141639df0_0 *)(((char *)((void *)a1)) + 288));
    v7 = (uint64_t)v3 * 368;
    do {
        if (v6->f0x4_32 == v5) {
            sub_141a813b0(v6, a3);
            v6->f0x14c_8 = 0;
            return;
        }
        v6 = ((struct s_141639df0_0 *)(((char *)((void *)v6)) + 368));
        v7 = v7 - 368;
    } while (v7 != 0);
    return;
}

struct class_1466b9ac0 *class_1466b9ac0::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b9ac0_vtbl *)((void *)&g_1466b9ac0));
    this->f0x250_8 = 0;
    this->f0x251_8 = a3;
    this->f0x254_32 = 0;
    this->f0x270_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ee;
    if ((*(uint8_t *)&g_14a95504d & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x400000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x400000000000);
    }
    return this;
}

struct class_1466bde30 *class_1466bde30::ctor(struct s_140fdecc0_1 *a2, float a3, uint8_t a4)
{
    struct s_14581bd30_32 *v1;
    struct s_14126a770_1 *v2;
    uint64_t v3, v4;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bde30_vtbl *)((void *)&g_1466bde30));
    this->f0x250_32 = as_u32(a3);
    this->f0x254_8 = 0;
    this->f0x255_8 = a4;
    this->f0x25c_8 = 0;
    v1 = (struct s_14581bd30_32 *)sub_144dd0bd0(this->f0x1f0_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_14126a770_1 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14126a770(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), v2);
        }
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f4;
    if ((*(uint8_t *)&g_14a95504e & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955048, 0x10000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x10000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c8, 0x10000000000000);
    }
    return this;
}

void sub_14581be00(uint16_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14581be00_32 *v2;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = (struct s_14581be00_32 *)sub_14163bce0(a2, a3);
    if (v2 != NULL) {
        if (a1 > 8) {
            return;
        }
        switch ((uint64_t)a1) {
        case 0:
            break;
        case 1:
            *(uint32_u *)a4 = v2->f0x1c8_32;
            v3 = v2->f0x1cc_32;
        L_b3:
            *(uint32_u *)v1 = v3;
            return;
        case 2:
            *(uint32_u *)a4 = v2->f0x1d0_32;
            v3 = v2->f0x1d4_32;
            *(uint32_u *)v1 = v3;
            return;
        case 3:
            *(uint32_u *)a4 = v2->f0x1d8_32;
            v3 = v2->f0x1dc_32;
            *(uint32_u *)v1 = v3;
            return;
        case 4:
            *(uint32_u *)a4 = v2->f0x1e0_32;
            v3 = v2->f0x1e4_32;
            *(uint32_u *)v1 = v3;
            return;
        case 5:
            *(uint32_u *)a4 = v2->f0x1e8_32;
            v3 = v2->f0x1ec_32;
            *(uint32_u *)v1 = v3;
            return;
        case 6:
            *(uint32_u *)a4 = v2->f0x1f0_32;
            v3 = v2->f0x1f4_32;
            *(uint32_u *)v1 = v3;
            return;
        case 7:
            *(uint32_u *)a4 = v2->f0x1f8_32;
            v3 = v2->f0x1fc_32;
            *(uint32_u *)v1 = v3;
            return;
        case 8:
            *(uint32_u *)a4 = v2->f0x200_32;
            v3 = v2->f0x204_32;
            *(uint32_u *)v1 = v3;
            return;
        default:
            __unreachable();
        }
    } else {
        if (a1 == 2) {
            *(uint32_u *)a4 = *(uint32_u *)&g_147c73ea4;
            v3 = *(uint32_u *)&g_147c73ea8;
            *(uint32_u *)v1 = v3;
            return;
        }
        if (a1 > 8) {
            return;
        }
        switch ((uint64_t)a1) {
        case 0:
            break;
        case 1:
            *(uint32_u *)a4 = *(uint32_u *)&g_147c73e4c;
            v3 = *(uint32_u *)&g_147c73e50;
            *(uint32_u *)v1 = v3;
            return;
        case 2:
            return;
        case 3:
            *(uint32_u *)a4 = *(uint32_u *)&g_147c73ef4;
            v3 = *(uint32_u *)&g_147c73ef8;
            *(uint32_u *)v1 = v3;
            return;
        case 4:
            *(uint32_u *)a4 = *(uint32_u *)&g_147c73f4c;
            v3 = *(uint32_u *)&g_147c73f50;
            *(uint32_u *)v1 = v3;
            return;
        case 5:
            *(uint32_u *)a4 = *(uint32_u *)&g_147c73f8c;
            v3 = *(uint32_u *)&g_147c73f90;
            *(uint32_u *)v1 = v3;
            return;
        case 6:
            *(uint32_u *)a4 = *(uint32_u *)&g_147c73fec;
            v3 = *(uint32_u *)&g_147c73ff0;
            goto L_b3;
        case 7:
            *(uint32_u *)a4 = *(uint32_u *)&g_147c7405c;
            v3 = *(uint32_u *)&g_147c74060;
            goto L_b3;
        case 8:
            *(uint32_u *)a4 = *(uint32_u *)&g_147c74094;
            v3 = *(uint32_u *)&g_147c74098;
            goto L_b3;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a4 = 0;
    v3 = 0;
    goto L_b3;
}
