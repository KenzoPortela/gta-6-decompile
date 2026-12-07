#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144d9e400(void *a1, struct s_144d9e400_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_298[616];

    v1 = (uint64_t)local_298 & 0xffffffffffffffe0;
    if (a2->f0x64_32 != 0) {
        *(v256_u *)(v1 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = v1 + 192;
        *(uint64_u *)(v1 + 176) = 0;
        *(uint8_t *)(v1 + 184) = 5;
        sub_144d9e5f0(v2);
        sub_144d9e5f0(v1 + 352);
        v3 = v1 + 32;
        *(v256_t *)(v1 + 512) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 544) = v256(0, 0, 0, 0);
        v4 = v1 + 576;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        *(uint128_t *)v3 = 0;
        sub_144d9e710(v3, 0, 1.0f, a1);
        sub_144d9e780(v3, a3);
        sub_144d9e520(v2, a2);
    }
    return;
}

void sub_144d9e520(void *a1, struct s_144d9e520_1 *a2)
{
    if (a2->f0x64_32 == 0) {
        return;
    }
    memset(a2->f0x18_64, 0, (uint64_t)a2->f0x14_32 << 2);
    sub_144d9e560(a1, a2); return;
}

void sub_144d9e560(void *a1, struct s_144d9e570_1 *a2)
{
    sub_144d9e570(a1, a2, (void *)a2 + 16); return;
}

void sub_144d9e570(void *a1, struct s_144d9e570_1 *a2, struct s_144d9e570_2 *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_d8[160];

    v1 = a2->f0x64_32;
    if (v1 != 0) {
        v2 = a2->f0x24_32;
        v3 = (void *)a3->f0x8_64;
        v4 = 0;
        do {
            sub_144d9e5f0(local_d8);
            sub_144d9e640((uint32_t)v4, v2, a2->f0x28_64, local_d8);
            *(uint32_u *)(v3 + (v4 << 2)) = (uint32_t)sub_144d9e6a0(a1, local_d8);
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    return;
}

void *sub_144d9e5f0(void *a1)
{
    sub_144d9e610(a1);
    return a1;
}

void sub_144d9e610(void *a1)
{
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_144d9e640(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    v256_t v2, v3, v4;

    if (a2 > a1) {
        v1 = a3 + (uint64_t)a1 * 160;
        *(v256_u *)(a4 + 128) = *(v256_u *)(v1 + 128);
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 32);
        v4 = *(v256_u *)(v1 + 64);
        *(v256_u *)(a4 + 96) = *(v256_u *)(v1 + 96);
        *(v256_u *)(a4 + 64) = v4;
        *(v256_u *)(a4 + 32) = v3;
        *(v256_u *)a4 = v2;
    }
    return;
}

uint128_t sub_144d9e6a0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_fmuladd32x4(*(uint128_t *)(a1 + 128), *(uint128_u *)(a2 + 128), v_fmuladd32x4(*(uint128_t *)(a1 + 112), *(uint128_u *)(a2 + 112), v_fmuladd32x4(*(uint128_t *)(a1 + 96), *(uint128_u *)(a2 + 96), v_fmuladd32x4(*(uint128_t *)(a1 + 80), *(uint128_u *)(a2 + 80), v_fmuladd32x4(*(uint128_t *)(a1 + 64), *(uint128_u *)(a2 + 64), v_fmuladd32x4(*(uint128_t *)(a1 + 48), *(uint128_u *)(a2 + 48), v_fmuladd32x4(*(uint128_t *)(a1 + 32), *(uint128_u *)(a2 + 32), v_fmuladd32x4(*(uint128_t *)(a1 + 16), *(uint128_u *)(a2 + 16), v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2)))))))));
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
}

void sub_144d9e710(struct s_144d9e710_0 *a1, uint32_t a2, float a3, void *a4)
{
    uint64_t v1;
    void *v2, *v4;
    float v3;

    v1 = a2;
    v2 = (void *)a1 + (v1 << 2);
    v3 = *(float_u *)v2;
    if (__builtin_expect(!!(v3 == a3), 0)) {
        v4 = (void *)a1 + (v1 << 5);
        if ((v_fcmp_une32x4(*(uint128_t *)(v4 + 16), *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v_fcmp_une32x4(*(uint128_t *)(v4 + 32), *(uint128_u *)(a4 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
        }
    }
    *(float_u *)v2 = a3;
    *(v256_u *)((void *)a1 + (v1 << 5) + 16) = *(v256_u *)a4;
    a1->f0x220_8 = a1->f0x220_8 | 1;
    return;
}

void sub_144d9e780(struct s_144d9e780_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    v256_t v2, v3, v4;
    int8_t v5, v6;
    uint8_t local_2d8[160];
    uint8_t local_238[160];
    uint8_t local_198[160];
    uint8_t local_f8[160];

    *(v256_t *)((void *)a1 + 448) = *(v256_t *)((void *)a1 + 288);
    v1 = (void *)a1 + 160;
    v2 = *(v256_t *)v1;
    v3 = *(v256_t *)((void *)a1 + 192);
    v4 = *(v256_t *)((void *)a1 + 224);
    *(v256_t *)((void *)a1 + 416) = *(v256_t *)((void *)a1 + 256);
    *(v256_t *)((void *)a1 + 384) = v4;
    *(v256_t *)((void *)a1 + 352) = v3;
    *(v256_t *)((void *)a1 + 320) = v2;
    v5 = a1->f0x220_8;
    if ((v5 & 1) == 0) {
        v6 = v5;
        a1->f0x220_8 = v6 & 0xfe;
        return;
    }
    sub_144d9e610(v1);
    sub_144d9e5f0(local_2d8);
    sub_144d9e5f0(local_238);
    sub_144d9e5f0(local_198);
    sub_144d9e5f0(local_f8);
    v7 = (void *)a1 + 144;
    if (__builtin_expect(!!(a1->f0x0_f32 > 0.0f), 0)) {
        sub_140004550((void *)a1 + 16, v7, local_2d8, a2);
        sub_144d9e960(v1, a1->f0x0_32, local_2d8);
    }
    if (__builtin_expect(!!(a1->f0x4_f32 > 0.0f), 0)) {
        sub_140004550((void *)a1 + 48, v7, local_238, a2);
        sub_144d9e960(v1, a1->f0x4_32, local_238);
    }
    if (a1->f0x8_f32 > 0.0f) {
        sub_140004550((void *)a1 + 80, v7, local_198, a2);
        sub_144d9e960(v1, a1->f0x8_32, local_198);
    }
    if (a1->f0xc_f32 > 0.0f) {
        sub_140004550((void *)a1 + 112, v7, local_f8, a2);
        sub_144d9e960(v1, a1->f0xc_32, local_f8);
    }
    v6 = a1->f0x220_8;
    a1->f0x220_8 = v6 & 0xfe;
    return;
}

void sub_144d9e960(void *a1, float a2, void *a3)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_144d9e980(a1, &local_18, a3);
    return;
}

void sub_144d9e980(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_fmuladd32x4(v1, *(uint128_t *)a3, *(uint128_u *)a1);
    v2 = a1 + 16;
    *(uint128_t *)v2 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 16), *(uint128_u *)v2);
    v3 = a1 + 32;
    *(uint128_t *)v3 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 32), *(uint128_u *)v3);
    v4 = a1 + 48;
    *(uint128_t *)v4 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 48), *(uint128_u *)v4);
    v5 = a1 + 64;
    *(uint128_t *)v5 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 64), *(uint128_u *)v5);
    v6 = a1 + 80;
    *(uint128_t *)v6 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 80), *(uint128_u *)v6);
    v7 = a1 + 96;
    *(uint128_t *)v7 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 96), *(uint128_u *)v7);
    v8 = a1 + 112;
    *(uint128_t *)v8 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 112), *(uint128_u *)v8);
    v9 = a1 + 128;
    *(uint128_t *)v9 = v_fmuladd32x4(v1, *(uint128_t *)(a3 + 128), *(uint128_u *)v9);
    return;
}
