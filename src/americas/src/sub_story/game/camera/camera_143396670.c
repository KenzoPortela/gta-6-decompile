#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143396670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_1439c4650.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"

void sub_143396670(struct s_143396670_0 *a1)
{
    struct s_143396670_32 *v1;
    float v2, v3, v27, v33;
    uint32_t v4, v13, v14, v23, v32;
    uint128_t v5, v11, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v34;
    struct s_143396670_33 *v6;
    void *v7;
    struct s_143396670_34 *v8;
    uint64_t v9;
    uint8_t v10, v28;
    bool v12;
    v256_t v24, v30, v31;
    struct s_143396670_35 *v29;
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[153];
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (struct s_143396670_32 *)a1->f0x18_64;
    v2 = a1->f0x6c_f32;
    if (__builtin_expect(!!(v1->f0xc8_f32 > v2), 1)) {
        return;
    }
    v3 = v1->f0xc4_f32;
    if (a1->f0x68_f32 > v3 * v3) {
        return;
    }
    v4 = v1->f0xc0_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint128_t *)((void *)a1 + 48);
    v6 = (struct s_143396670_33 *)a1->f0x0_64;
    v7 = (void *)a1->f0x10_64;
    v8 = (struct s_143396670_34 *)a1->f0x20_64;
    v9 = (int32_t)a1->f0x64_32;
    v10 = a1->f0x80_8;
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v11);
    v12 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) && !v12 && v10 == 0) {
        return;
    }
    v13 = v8->f0x4_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6, 0.0)   == 0) {
        return;
    }
    sub_14006e840(VCALL(v6, 21)(v6), local_1a8, v13);
    if (*(uint8_t *)local_1a8 == 0) {
        return;
    }
    v14 = *(uint32_u *)&local_1a8[4];
    if (v14 != -1) {
        sub_145025b00(local_c8, v6, v14, 0, 0, 1);
        v15 = *(uint128_t *)v7;
        v16 = v_fsub32x4(*(uint128_t *)&local_c8[48], v15);
        v17 = v_fmuladd32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000), v15);
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        local_208 = v17;
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
        v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20)), 0, 32);
        local_1f8 = u128(0x3f800000, 0x0);
        local_228 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v22, v16), 0x3f800000);
        sub_1410ccec0(local_108, &local_208, &local_228, &local_1f8);
        v24 = *(v256_u *)((void *)v6 + 64);
        *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v6 + 80);
        *(v256_u *)local_1a8 = v24;
        v25 = *(uint128_t *)((void *)v6 + 112);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
        sub_14095b370(local_1e8, local_1a8, local_108);
        local_22c = 0;
        local_218 = v17;
        if ((uint8_t)sub_145362640(&local_218, &local_22c) == 0) {
            v27 = 0.0f;
        } else {
            v27 = 1.0f - as_f32((uint32_t)sub_144e8f130(local_22c, v1->f0xdc_32, v1->f0xe0_32));
        }
        v28 = v6->f0x30_8;
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
        v30 = *(v256_u *)local_1e8;
        v31 = *(v256_u *)&local_1e8[32];
        v32 = (uint32_t)(((uint64_t)v6 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_1a8 = (((uint32_t)v28 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_1a8[4] = 0;
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint64_u *)&local_1a8[16] = v9 + 28;
        *(uint32_u *)&local_1a8[24] = v4;
        *(ptr_u *)&local_1a8[32] = v6;
        *(uint32_u *)&local_1a8[40] = 0xffffffff;
        *(v256_u *)&local_1a8[48] = v30;
        *(v256_u *)&local_1a8[80] = v31;
        *(uint128_t *)&local_1a8[112] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v5);
        v33 = v1->f0x4_f32;
        *(uint32_u *)&local_1a8[128] = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33));
        *(uint32_u *)&local_1a8[132] = a1->f0x7c_32;
        *(uint32_u *)&local_1a8[136] = v23;
        *(float_u *)&local_1a8[140] = v27;
        v34 = sub_144e8f130(v2, v1->f0xcc_32, v1->f0xd0_32);
        *(uint32_u *)&local_1a8[144] = v34;
        *(uint32_u *)&local_1a8[148] = (uint32_t)sub_144e8f130(v34, v1->f0xd4_32, v1->f0xd8_32);
        *(uint8_t *)&local_1a8[152] = a1->f0x81_8;
        sub_143396b60(local_1a8);
    }
    return;
}

uint64_t sub_143396a60(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f62f60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)sub_1439c4650(v1, 1, 1, 0xcadd9676, 0xffffffff);
    }
    return (uint64_t)v1;
}

uint64_t sub_143396aa0(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f62f60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)sub_1439c4650(v1, 0, 1, 0xcadd9676, 0xffffffff);
    }
    return (uint64_t)v1;
}

uint64_t sub_143396ae0(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f62f60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)sub_1439c4650(v1, 1, 0, 0xcadd9676, 0xffffffff);
    }
    return (uint64_t)v1;
}

uint64_t sub_143396b20(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f62f60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)sub_1439c4650(v1, 0, 0, 0xcadd9676, 0xffffffff);
    }
    return (uint64_t)v1;
}

void sub_143396b60(struct s_143396b60_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint128_t v3;
    uint8_t local_49;
    uint8_t local_48[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_48[16] = a1->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_48, v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    sub_140b6c670(v2, (void *)a1 + 48);
    *(uint128_t *)((void *)v2 + 720) = *(uint128_t *)((void *)a1 + 112);
    sub_144e90390(v2, 0xc052dea7, a1->f0x80_32);
    sub_144e90390(v2, 0xfac631ad, a1->f0x84_32);
    sub_144e90390(v2, 0x957e2539, a1->f0x88_32);
    sub_144e90390(v2, 0xbca972d6, a1->f0x8c_32);
    sub_144e90390(v2, 0xf997622b, a1->f0x90_32);
    sub_144e90390(v2, 0xd6b2c7cf, a1->f0x94_32);
    sub_144e90390(v2, 0xcb9785a6, insert128(0x3f800000, as_u32(1.0f - a1->f0x8c_f32), 0, 32));
    if (a1->f0x98_8 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    sub_144e90390(v2, 0x5bb959a4, v3);
    if (local_49 == 1) {
        sub_140b6c9d0(v2); return;
    }
    return;
}
