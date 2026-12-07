#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1424c72b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/peds/peds_141658450.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

void sub_1424c72b0(struct s_140665a50_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140665a50(a1, a2); return;
    }
    return;
}

int32_t sub_1424c72c0(struct s_140fccfe0_0 *a1, struct s_140fccfe0_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v8, v9;
    struct s_1424c72c0_32 *v5;
    uint16_t v6;
    struct s_1424c72c0_33 *v7;
    uint8_t local_100[56];
    uint8_t local_c8[144];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)a3 = v4;
    if (a2 == NULL) {
        return 0;
    }
    v5 = (struct s_1424c72c0_32 *)sub_140fccfe0(a1, a2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = v5->f0x8_16;
    if (v6 == 0) {
        return 0;
    }
    *(ptr_u *)local_100 = a1;
    *(v256_u *)&local_100[24] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_100[8] = a2;
    *(ptr_u *)&local_100[16] = v5;
    v7 = (struct s_1424c72c0_33 *)v5->f0x0_64;
    v8 = v6;
    while (v7->f0x0_32 != 0x7981ad4d) {
        if (v8 == 1) {
            return 0;
        }
        v7 = (void *)v7 + 256;
        v8 = v8 - 1;
    }
    *(uint32_u *)local_c8 = 0;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint128_t *)&local_c8[32] = v4;
    *(uint128_t *)&local_c8[48] = 0;
    *(uint128_t *)&local_c8[64] = v4;
    *(uint64_u *)&local_c8[80] = 0x3f800000;
    *(uint64_u *)&local_c8[88] = 0;
    *(uint64_u *)&local_c8[96] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[104] = 0;
    *(uint64_u *)&local_c8[112] = 0;
    *(uint64_u *)&local_c8[120] = 0x3f800000;
    *(uint128_t *)&local_c8[128] = 0;
    v9 = sub_141658e10(local_100, v7, a4, local_c8);
    if ((uint8_t)v9 == 0) {
        return v9;
    }
    *(uint128_t *)a3 = *(uint128_t *)&local_c8[64];
    return v9;
}

void sub_1424c7420(void *a1, struct s_1424c7420_1 *a2)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v6, v7, v13;
    struct s_1424c7420_32 *v5;
    void *v8, *v9, *v11;
    struct s_1424c75a0_0 *v10;
    struct s_1401ef860_0 *v12;
    uint32_t v14;
    struct s_1424c7420_33 *v15;
    uint8_t local_68[16];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)a1 = v4;
    v5 = (struct s_1424c7420_32 *)a2->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x8_16 == 0) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)v5->f0x0_64;
        *(uint128_t *)local_68 = v4;
        v9 = v8 + v6;
        if ((uint8_t)sub_141658450(a2, v9, local_68) == 0) {
            sub_1424c72b0(*(uint64_u *)a2->f0x28_64, v9);
            v10 = (struct s_1424c75a0_0 *)a2->f0x30_64;
            if (v10 != NULL) {
                sub_1424c75a0(v10, *(uint32_u *)v9);
            }
        } else if (*(uint32_u *)v9 == 0x7981ad4d || *(uint8_t *)(v9 + 232) == 1) {
            *(uint128_t *)a1 = *(uint128_t *)local_68;
        }
        v7 = v7 + 1;
        v6 = v6 + 256;
    } while (v7 < v5->f0x8_16);
    if (a2->f0x1c_32 == 0) {
        return;
    }
    v11 = (void *)a2->f0x28_64;
    if (v11 == NULL) {
        return;
    }
    v12 = *(ptr_u *)v11;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(a2->f0x20_64 + (v13 << 2));
        *(uint32_u *)local_68 = v14;
        v15 = (struct s_1424c7420_33 *)sub_1401ef860(v12, local_68);
        if (v15 != NULL) {
            if ((uint32_t)sub_144db6ef0(*(uint32_u *)(v15->f0x8_64 + 32)) == 10) goto continue_b16;
        }
        sub_140a88d10(v12, v14, 1);
    continue_b16:
        v13 = v13 + 1;
    } while (v13 < a2->f0x1c_32);
    return;
}

void sub_1424c75a0(struct s_1424c75a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v2;
    v4 = v1;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 1) {
            return;
        }
        v3 = v3 + 144;
        v4 = v4 - 1;
    }
    v5 = v3 + 144;
    memmove(v3, v5, v2 + (uint64_t)v1 * 144 - (uint64_t)v5);
    a1->f0x14_32 = a1->f0x14_32 - 1;
    return;
}

int32_t sub_1424c7600(struct s_1424c7600_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint128_t v1, v2, v4;
    uint64_t v3;
    uint32_t v5, v7;
    struct s_142975aa0_0 *v6;
    struct s_1424c7600_32 *v8;
    uint128_t local_58;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)a2 = v4;
    v5 = a1->f0x9c_32;
    v6 = (struct s_142975aa0_0 *)sub_140529da0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        if ((uint8_t)sub_142975aa0(v6, a2) != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        v7 = a1->f0x9c_32;
    }
    v8 = (struct s_1424c7600_32 *)sub_144f3e9a0(v7, 0, 0xffffffff);
    if (v8 == NULL) {
        return 0;
    }
    local_58 = v4;
    if ((uint8_t)sub_1424c72c0(a1, sub_145440e00(v8->f0x1e0_64, v8->f0x3f0_64), &local_58, a3) == 0) {
        if ((uint8_t)sub_1424c72c0(a1, sub_1405519b0(v8), &local_58, a3) == 0) {
            return 0;
        }
    }
    *(uint128_t *)a2 = local_58;
    return 1;
}
