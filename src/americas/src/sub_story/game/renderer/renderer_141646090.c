#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141646090.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"

void sub_141646090(struct s_141646090_0 *a1, void *a2, void *a3)
{
    struct s_141646090_33 *v1, *v5;
    uint32_t v2, v13;
    uint64_t v3, v14;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)(a1->f0x8_64 + 0x3b30);
    v2 = *(uint32_u *)(g_14669fec8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v3 = sub_14001bd40(*(uint64_u *)(v1->f0x10_64 + 128), v2);
    sub_14540f230(a1->f0x8_64, (uint32_t)v3, &local_78);
    v4 = local_78;
    v5 = *(ptr_u *)(a1->f0x8_64 + 0x3b30);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_fmul32x4(v10, v8);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v11;
    v13 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, v11, v10)   << 2));
    v14 = sub_14001bd40(*(uint64_u *)(v5->f0x10_64 + 128), v13);
    sub_14540f230(a1->f0x8_64, (uint32_t)v14, &local_88);
    v15 = local_88;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = *(uint128_t *)a3;
    v21 = v_fround_rdn32x4(v_fmul32x4(v20, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v22 = v_fmuladd32x4(v_fadd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v20);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_fneg32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18));
    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v24, v22)), v_fadd32x4(v12, v12), v25), v_fmul32x4(v12, v12));
    v27 = rsqrtps(v26);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    return;
}
