#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14495cd00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"

void sub_14495cd00(struct s_14495cd00_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v8;
    uint32_t v2;
    uint128_t v3, v4, v6, v7;
    struct s_14495cd00_32 *v5;

    v1 = a5;
    v2 = a6;
    if (a1 != NULL) {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)a3;
        v5 = (struct s_14495cd00_32 *)a1->f0x90_64;
        v5->f0x330_64 = a4;
        v5->f0x338_64 = v1;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v3));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        *(uint128_t *)((void *)v5 + 784) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        *(uint128_t *)((void *)v5 + 800) = v4;
        v5->f0x340_32 = v2;
        v5->f0x344_8 = 1;
    }
    return;
}

void sub_14495cda0(void *a1)
{
    struct s_14495cda0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9;
    uint32_t v6;
    uint128_t v7;
    struct s_14495cd00_0 *v10;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x40_32;
    v7 = *(uint128_u *)((void *)v1 + 16);
    v8 = v1->f0x38_64;
    v9 = v1->f0x30_64;
    v10 = (struct s_14495cd00_0 *)v1->f0x8_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    local_18 = v7;
    sub_14495cd00(v10, &local_18, &local_28, v9, v8, v6);
    return;
}
