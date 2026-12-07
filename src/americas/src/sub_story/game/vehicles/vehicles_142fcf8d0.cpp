#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcf8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/audio/audio_1418ce890.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct s_140014c20_0 *class_1463b4410::vf6(struct s_140014c20_0 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5)
{
    float v1, v2, v14;
    struct s_142fcf8d0_32 *v3;
    uint32_t v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = this->f0x64_f32;
    v2 = this->f0x60_f32;
    if (v1 > 0.0f) {
        v3 = (struct s_142fcf8d0_32 *)sub_144d9f7c0(a3->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_144f14c70(v3->f0x14_32, 1) == 0) {
                v1 = v2;
            }
            v2 = v1;
        }
    }
    v4 = this->f0x58_32;
    if ((v4 >> 18) & 1) {
        v2 = as_f32((uint32_t)sub_14154b500(a3)) * v2;
        v5 = this->f0x58_32;
    } else {
        v5 = v4;
    }
    v6 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v7 = *(uint128_t *)(((char *)(a4)) + 48);
    if (__builtin_expect(!!((v5 & 8) != 0), 1)) {
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), *(uint128_u *)(((char *)(a4)) + 16), v7);
    } else {
        local_118 = v6;
        sub_144dc3790(&local_118, &local_f8);
        v9 = (uint64_t)v_fsub32x4(v7, local_f8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v8 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9)), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v7);
    }
    *(uint128_t *)a2 = v8;
    v14 = this->f0x68_f32;
    if (v14 >= 0.0f) {
        sub_142fcfbe0(local_e8, a4, *(uint32_u *)(a5 + 40));
        v15 = *(uint128_t *)&local_e8[48];
        v16 = *(uint128_t *)local_e8;
        v17 = *(uint128_t *)&local_e8[32];
        v18 = *(uint128_t *)&local_e8[16];
        v19 = v_fsub32x4(v8, v15);
        v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
        v22 = (uint32_t)v19;
        v23 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, 1, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        if (v14 > as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3) ^ 0x80000000)) {
            v24 = (uint32_t)v23;
            v25 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v17, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v18, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16, v15))))), v7);
            v26 = v_shuffle32x4(v_fmul32x4(v25, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v25);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v_fmul32x4(v28, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v7, v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v31), v33, v28));
            local_128 = v6;
            sub_144dc3790(&local_128, local_108);
            a2->f0x8_32 = *(uint32_u *)&local_108[8];
        }
    }
    return a2;
}

void sub_142fcfbe0(void *a1, void *a2, uint32_t a3)
{
    v256_t v1;
    uint32_t v2, v5, v6;
    void *v3, *v7, *v8;
    struct s_142fcfbe0_32 *v4;
    uint128_t v9;

    v1 = *(v256_u *)a2;
    v2 = a3 & 0x1ffff;
    v3 = ((char *)(a1)) + 32;
    *(v256_u *)v3 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)a1 = v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v5 >> 17) & 0x3ff) == a3 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v2 * v4->f0x8_32;
            v9 = *(uint128_t *)(((char *)(v8)) + 96);
            *(v256_u *)a1 = *(v256_u *)(((char *)(v8)) + 64);
            *(uint128_t *)v3 = v9;
        }
    }
    return;
}
