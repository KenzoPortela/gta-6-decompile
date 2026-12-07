#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d2a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_140314ff0.h"

void sub_1451d2a50(struct s_1451d2a50_0 *a1, void *a2, uint128_t a3)
{
    a1->f0xcc_32 = *(uint32_u *)&g_146d82780;
    sub_1451d2a90(a1, a2, a1);
    sub_140314ff0(a1, a3); return;
}

void sub_1451d2a90(struct s_1451d2a90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    v256_t v11, v12;

    v1 = *(uint128_t *)((void *)a1 + 48);
    v2 = *(uint128_t *)(a2 + 48);
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & 7) == 0), 0)) {
        v5 = *(uint128_t *)(a2 + 32);
        v6 = *(uint128_t *)(a2 + 16);
        v7 = *(uint128_t *)((void *)a1 + 32);
        v8 = *(uint128_t *)a2;
        v9 = *(uint128_t *)((void *)a1 + 16);
        v10 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v7, v_fadd32x4(v5, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & v_fcmp_ole32x4(v9, v_fadd32x4(v6, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & (v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v7) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v9)) & (v_fcmp_ole32x4(v10, v_fadd32x4(v8, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v10)), 31)) & 7) != 0) {
            a1->f0xd0_8 = 1;
        }
    } else {
        a1->f0xd0_8 = 1;
    }
    v11 = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)(a3 + 32);
    *(v256_u *)((void *)a1 + 64) = v11;
    v12 = *(v256_u *)(a2 + 32);
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = v12;
    return;
}
