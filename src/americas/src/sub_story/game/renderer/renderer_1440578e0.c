#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440578e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_1440578e0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    struct s_1440578e0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint32_u *)&g_1499a3270;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_1499a3268 + ((uint64_t)(a1 % v4) << 3));
    if (v5 == NULL) {
        return;
    }
    while (v5->f0x0_32 != a1) {
        v5 = (struct s_1440578e0_32 *)v5->f0xb0_64;
        if (v5 == NULL) {
            return;
        }
    }
    if (v5->f0x18_16 != 0) {
        *(uint128_t *)v2 = *(uint128_t *)((void *)v5 + 128);
        *(uint32_u *)a2 = v5->f0x50_32;
        *(uint32_u *)a4 = v5->f0x58_32;
        *(uint32_u *)a3 = v5->f0x54_32;
        v6 = *(uint128_t *)&g_1499a3290;
        v7 = *(uint128_t *)((void *)v5 + 96);
        v8 = v_fsub32x4(*(uint128_t *)((void *)v5 + 112), v7);
        v9 = v_lshr32x4(v6, 11) ^ v6;
        v10 = (v_shl32x4(v9, 13) ^ v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_lshr32x4(v10, 20) ^ v10;
        *(uint128_t *)&g_1499a3290 = v11;
        *(uint128_t *)v1 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v11, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v7);
        *(uint128_t *)v3 = *(uint128_t *)((void *)v5 + 144);
    }
    return;
}
