#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a440.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dc8d0.h"

void sub_145a1a440(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_146dd5298;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    local_48 = v2;
    sub_145a1a4a0(a1, &local_38, &local_28, &local_48, &local_18);
    return;
}

void sub_145a1a4a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    void *v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = 0;
        *(uint128_t *)a1 = v5;
        return;
    }
    v6 = *(uint128_t *)a3;
    if ((v_fcmp_uge32x4(v6, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v7 = *(uint128_t *)a4;
        v8 = (void *)a5;
        if ((v_fcmp_uge32x4(v7, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_78 = *(uint128_t *)v8;
            local_88 = *(uint128_t *)a3;
            local_98 = v1;
            sub_1414dc8d0(a1, &local_98, &local_88, &local_78);
            return;
        }
        v9 = *(uint128_t *)v8;
        v10 = rcpps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4);
        v12 = v_fround_rne32x4(v_fmul32x4(v7, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983)));
        v13 = v_fmuladd32x4(v12, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v7);
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v14, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13);
        v16 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_eq32x4(v_ftosi_rtz32x4(v12) & u128(0x100000001, 0x100000001), 0);
        v18 = v_select32x4(v17, v16, v15);
        v19 = rcpps(v18);
        v20 = v_fmul32x4(v_fcmp_une32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_select32x4(v17, v15, v16 ^ u128(0x8000000080000000, 0x8000000080000000))), v11);
        v21 = v_fmuladd32x4(v20, v20, v_fmul32x4(v_fmul32x4(v6, u128(0x4080000040800000, 0x4080000040800000)), v11));
        v22 = rsqrtps(v21);
        v23 = rsqrtps(v4);
        v5 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21), v20));
        *(uint128_t *)a1 = v5;
        return;
    }
    v5 = 0;
    *(uint128_t *)a1 = v5;
    return;
}
