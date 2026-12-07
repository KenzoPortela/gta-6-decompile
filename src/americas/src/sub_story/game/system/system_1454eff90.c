#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454eff90.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"

void sub_1454eff90(struct s_1454eff90_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_b8[128];

    *(uint128_t *)local_b8 = *(uint128_t *)(a3 + ((uint32_t)a1->f0x0_16 << 4));
    *(uint128_t *)&local_b8[16] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x2_16 << 4));
    *(uint128_t *)&local_b8[32] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x4_16 << 4));
    *(uint128_t *)&local_b8[48] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x6_16 << 4));
    *(uint128_t *)&local_b8[64] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x8_16 << 4));
    *(uint128_t *)&local_b8[80] = *(uint128_t *)(a3 + ((uint32_t)a1->f0xa_16 << 4));
    *(uint128_t *)&local_b8[96] = *(uint128_t *)(a3 + ((uint32_t)a1->f0xc_16 << 4));
    *(uint128_t *)&local_b8[112] = *(uint128_t *)(a3 + ((uint32_t)a1->f0xe_16 << 4));
    v1 = 0;
    do {
        v2 = v1 << 1;
        v3 = v_fsub32x4(*(uint128_t *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c070 + v2) << 4)), *(uint128_u *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c074 + v2) << 4)));
        v4 = v_fsub32x4(*(uint128_t *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c078 + v2) << 4)), *(uint128_u *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c07c + v2) << 4)));
        v5 = v_fsub32x4(*(uint128_t *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c080 + v2) << 4)), *(uint128_u *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c084 + v2) << 4)));
        v6 = v_fsub32x4(*(uint128_t *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c088 + v2) << 4)), *(uint128_u *)(local_b8 + ((int64_t)*(int32_u *)(g_14667c08c + v2) << 4)));
        v7 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v4, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, v6, 2, 6, 3, 7), 0, 4, 1, 5);
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
        v12 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v11, v11, v_fmul32x4(v10, v10)));
        v13 = rsqrtps(v12);
        *(uint128_t *)(a4 + v1) = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), *(uint128_u *)(a2 + v2 + 48), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v1 = v1 + 16;
    } while (v1 != 112);
    return;
}
