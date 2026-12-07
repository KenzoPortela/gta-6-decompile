#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145488b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_140bb2100.h"
#include "americas/src/sub_story/game/renderer/renderer_14515e360.h"

void sub_145488b40(struct s_145488b40_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v2, v4, v5, v15, v16, v21, v23;
    struct s_14515e360_0 *v3;
    void *v6, *v14, *v17, *v18, *v20, *v22, *v26;
    uint16_t v19;
    uint32_t v24, v25, v27;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = v_fcmp_uge32x4(0, *(uint128_u *)a2);
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2 + 2640);
        if (v3 == NULL) goto continue_b2;
        v4 = v2 << 3;
        v5 = a1->f0xb00_64 + v4;
        *(uint64_u *)(v5 + 32) = 0xffffffff00000000;
        *(uint8_t *)(v5 + 42) = 0;
        *(uint16_u *)(v5 + 40) = 0xffff;
        v6 = (void *)a1 + (v2 << 2);
        v7 = *(uint128_t *)(v6 + 1936);
        v8 = *(uint128_t *)(v6 + 1952);
        local_f8 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v8, v7));
        sub_14515e360(v3, &local_f8, local_e8, a4);
        v9 = v_fsub32x4(v8, v7);
        v10 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        if (((v_fcmp_uge32x4(v10, 0) | v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            a4 = __clobbered_xmm3;
            goto continue_b2;
        }
        a4 = rcpps(v10);
        v11 = *(uint128_u *)local_e8;
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(a4, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), a4, a4), v_fsub32x4(v_shuffle32x4(v11, v11, 2, 2, 2, 2), v_shuffle32x4(v7, v7, 2, 2, 6, 6)));
        if ((v_fcmp_uge32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = *(uint128_t *)&local_e8[16];
            v14 = (void *)a1->f0xb00_64;
            v15 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
            sub_140bb2100(&local_100);
            v16 = local_100;
            v17 = v14 + v4;
            *(uint8_t *)(v17 + 42) = 1;
            *(uint64_u *)(v17 + 32) = v16;
            *(uint128_t *)v17 = v_shuffle32x4(v_fmuladd32x4(v12, v9, v7), *(uint128_u *)v17, 0, 1, 2, 7);
            v18 = v17 + 16;
            *(uint128_t *)v18 = v_shuffle32x4(v13, *(uint128_u *)v18, 0, 1, 2, 7);
            *(uint32_u *)(v17 + 44) = v12;
            *(uint128_t *)(v17 + 48) = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
            *(uint32_u *)(v17 + 12) = (uint32_t)(v15 >> 32);
            *(uint32_u *)(v17 + 28) = v15;
            a4 = __clobbered_xmm3;
        }
    continue_b2:
        v2 = v2 + 8;
    } while (v2 != 176);
    a1->f0xb1e_16 = 0;
    v19 = a1->f0xb1c_16;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)a1->f0xb00_64;
    v21 = (uint32_t)v19 << 6;
    v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v23 = 0;
    v24 = 0;
    do {
        v25 = *(uint32_u *)(v20 + v23 + 32);
        v26 = v22 + ((uint32_t)(uint16_t)v25 << 4);
        if (*(uint16_u *)(v26 + 8) == (uint16_t)(v25 >> 16) && *(uint64_u *)v26 != 0) {
            v27 = v24 + 1;
            a1->f0xb1e_16 = v27;
            a1->f0xb20_32 = 4;
            v24 = v27;
        }
        v23 = v23 + 64;
    } while (v21 != v23);
    return;
}
