#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14063a980.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/scene/scene_145351620.h"

int32_t sub_14063a980(struct s_14063a980_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v41;
    uint128_t local_98;

    v1 = (void *)a1 + 352;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)(a2 + 48), *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = *(uint128_t *)(a2 + 32);
    v3 = *(uint128_t *)(a2 + 16);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
    v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = v_fmul32x4(v16, v11);
    v18 = v_fmuladd32x4(v_fneg32x4(v11), v16, u128(0x8000000080000000, 0x8000000080000000));
    v19 = (uint32_t)v8;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v10));
    v22 = rcpps(v20);
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v24 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 1.5707964f);
    v25 = v_fmuladd32x4(v_fneg32x4(v8), v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = rsqrtps(v25);
    v27 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fcmp_ugt32x4(v_fadd32x4(v27, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v29 = v_select32x4(v28, v_shuffle32x4(v_shuffle32x4(v8, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), 4, 5, 2, 3), v_shuffle64x2(v8, v17, 1, 2), 2, 0, 6, 4), v_fmul32x4(v23, v_shuffle32x4(v18, v18, 2, 2, 6, 6)));
    v30 = v_select32x4(v28, v_fmul32x4(v_shuffle32x4(v8, v21, 1, 0, 4, 4), u128(0xbf800000, 0x3f800000bf800000)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v23));
    v31 = rcpps(v29);
    v32 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v30);
    v34 = rcpps(v33);
    v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v35, v36)));
    v40 = v_select32x4(v_fcmp_oeq32x4(v29, v32), v_select32x4(v_fcmp_olt32x4(0, v30), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v32), v_fadd32x4(v39, v_select32x4(v_fcmp_olt32x4(v30, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v39));
    local_98 = v_shuffle32x4(v_select32x4(v28, v40, v_shuffle32x4(0, v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0, 5, 2, 3)), v40, 0, 1, 6, 3);
    v41 = sub_14063ad00(&local_98);
    a1->f0x16c_32 = v41;
    return v41;
}

int32_t sub_14063ad00(struct s_14063ad00_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_145351620(a1->f0x0_32);
    v2 = ((uint32_t)sub_145351620(a1->f0x4_32) << 11) | (uint32_t)v1;
    v3 = ((uint32_t)sub_14063ad40(a1->f0x8_32) << 22) | v2;
    return v3;
}

int32_t sub_14063ad40(float a1)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_fma(a1, -162.97466f, 512.0f));
    v2 = v1 < 1023 ? v1 : 1023;
    return ~(v2 >> 31) & v2;
}
