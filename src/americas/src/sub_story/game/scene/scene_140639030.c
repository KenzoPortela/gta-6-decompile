#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefb40.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140639030(void)
{
    uint64_t v1, v21;
    struct s_140639030_33 *v2;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25;
    struct s_140639030_35 *v4;
    uint32_t v5;
    struct s_140639030_36 *v6;
    void *v7;
    struct s_140639030_40 *v16;
    uint8_t local_c8[61];
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(int32_u *)&g_14a210d14;
    v2 = *(ptr_u *)&g_147b9a2e0;
    *(uint128_u *)&local_c8[12] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_t *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[44] = 0;
    *(uint8_t *)&local_c8[60] = 1;
    v3 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(176);
    }
    if ((uint8_t)sub_144db7900(v2, local_c8) != 0) {
        v4 = (struct s_140639030_35 *)v2->f0x0_64;
        v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
        *(uint32_u *)&local_c8[12] = v5;
        *(uint32_u *)&local_c8[8] = v5;
    }
    v6 = *(ptr_u *)local_c8;
    *(v256_u *)&v6->f0x50_32 = v256(0, 0, 0, 0);
    *(v256_u *)&v6->f0x40_64 = v256(0, 0, 0, 0);
    v7 = (void *)v6 + 32;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    sub_1406394b0(local_48);
    v8 = *(uint64_u *)local_48;
    v9 = (uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)&local_48[8], v8);
    v10 = v_shuffle64x2(v9, v9, 0, 0);
    v11 = rcpps(v10);
    *(uint128_u *)v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint64_t)v_fsub32x4(v3, v8), 64, 64));
    sub_140639310(local_58);
    v12 = *(uint64_u *)local_58;
    v13 = (uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)&local_58[8], v12);
    v14 = v_shuffle64x2(v13, v13, 0, 0);
    v15 = rcpps(v14);
    *(uint128_u *)((void *)v6 + 16) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint64_t)v_fsub32x4(v3, v12), 64, 64));
    v6->f0x60_32 = 1;
    v16 = *(ptr_u *)(*(uint64_u *)&g_147b99560 + 8);
    v6->f0x40_64 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_147b99660 + 8) + 56)));
    v6->f0x48_64 = v_sitof32x4(v_zext16to32x4((uint64_t)v16->f0x38_32));
    sub_140639340(local_68);
    v17 = *(uint64_u *)local_68;
    v18 = (uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)&local_68[8], v17);
    v19 = v_shuffle64x2(v18, v18, 0, 0);
    v20 = rcpps(v19);
    *(uint128_u *)v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint64_t)v_fsub32x4(v3, v17), 64, 64));
    v21 = *(uint64_u *)&g_14a7299ac;
    v6->f0x50_f32 = (float)(int64_t)(uint64_t)(uint32_t)v21;
    v6->f0x54_f32 = (float)(int64_t)(v21 >> 32);
    sub_140639370(local_78);
    v22 = *(uint64_u *)local_78;
    v23 = (uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)&local_78[8], v22);
    v24 = v_shuffle64x2(v23, v23, 0, 0);
    v25 = rcpps(v24);
    *(uint128_u *)((void *)v6 + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint64_t)v_fsub32x4(v3, v22), 64, 64));
    sub_140198500(*(uint64_u *)&g_14a7299ac, &local_80);
    v6->f0x58_64 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(local_80) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return;
}

void sub_140639310(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 23)(v1, 1, a1); return;
}

void sub_140639340(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 24)(v1, a1); return;
}

void sub_140639370(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 25)(v1, a1); return;
}

uint64_t sub_1406393a0(struct s_1406393a0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1406393d0(a1->f0x38_64, &local_28);
    *(uint128_t *)a2 = local_28;
    return v1;
}

uint64_t sub_1406393d0(void *a1, void *a2)
{
    return sub_1406393e0((uint64_t)a1 + 0x220760, a2);
}

uint64_t sub_1406393e0(struct s_1406393e0_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v4;
    uint64_t v3, v5, v6;
    uint8_t local_50[44];

    v1 = *(uint8_t *)&g_14abbe2e0;
    *(uint32_u *)&local_50[8] = a1->f0x2d278_32;
    *(ptr_u *)local_50 = (void *)&g_14638d890;
    v2 = *(uint128_u *)((void *)a1 + 0x2d280);
    *(uint128_u *)&local_50[28] = *(uint128_u *)((void *)a1 + 0x2d28c);
    *(uint128_u *)&local_50[16] = v2;
    v3 = a1->f0x2d1dc_64;
    if (v1 != 0) {
        v4 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v4 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v4 = *(uint32_u *)&g_14abbef4c;
    } else {
        v4 = 0;
    }
    v5 = sub_144fefb40(local_50, v4, v3);
    v6 = *(uint64_u *)&local_50[20];
    *(uint64_u *)a2 = v6;
    *(uint64_u *)(a2 + 8) = v_fmuladd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0x2d1cc_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)a1->f0x2d1d4_64, (uint128_t)v6);
    return v5;
}

void sub_1406394b0(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 22)(v1, 1, a1); return;
}
