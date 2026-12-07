#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

void sub_144efb3d0(struct s_144efb3d0_0 *a1, struct s_144efb450_0 *a2)
{
    struct s_144ef46b0_1 *v1;
    v256_t v2;
    uint8_t local_5d;
    uint32_t local_5c;
    uint8_t local_58[64];

    v1 = (struct s_144ef46b0_1 *)sub_144f20050(a1->f0x9c_32);
    sub_144ef46b0(a1, v1 == NULL ? (uint64_t)v1 : (uint64_t)v1 + 24, local_58, &local_5c, &local_5d);
    if (__builtin_expect(!!(local_5d == 1), 0)) {
        v2 = *(v256_u *)local_58;
        *(v256_u *)((void *)a2 + 32) = *(v256_u *)&local_58[32];
        *(v256_u *)a2 = v2;
    } else {
        sub_144efb450(a2, local_58, local_5c);
    }
    return;
}

void sub_144efb450(struct s_144efb450_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)(a2 + 48);
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 == 0) {
            v1 = *(uint128_u *)(a2 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)a1 = v1;
            *(uint128_t *)&a1->f0x10_32 = *(uint128_t *)a2;
            *(uint128_t *)((void *)a1 + 32) = *(uint128_u *)(a2 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
            v2 = v_shuffle32x4(v1, v1, 2, 3, 4, 5);
            goto L_b3;
        }
        if (a3 != 2) {
            v2 = a1->f0x8_32;
            goto L_b3;
        }
        v3 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a1 = v3;
        *(uint128_t *)&a1->f0x10_32 = *(uint128_t *)(a2 + 32);
        v4 = *(uint128_t *)(a2 + 16);
    } else {
        v3 = *(uint128_u *)(a2 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a1 = v3;
        *(uint128_t *)&a1->f0x10_32 = *(uint128_t *)(a2 + 16);
        v4 = *(uint128_t *)a2;
    }
    *(uint128_t *)((void *)a1 + 32) = v4;
    v2 = v_shuffle32x4(v3, v3, 2, 3, 4, 5);
L_b3:
    if (as_f32((uint32_t)(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
        a1->f0x0_32 = a1->f0x14_32;
        a1->f0x4_32 = a1->f0x10_32 ^ 0x80000000;
        v5 = *(uint128_t *)a1;
        a1->f0x8_32 = 0;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
        *(uint128_t *)a1 = v10;
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v13 = *(uint128_t *)&a1->f0x10_32;
        v14 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
        *(uint128_t *)((void *)a1 + 32) = v14;
        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    }
    return;
}
