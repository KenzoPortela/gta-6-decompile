#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144eb0b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/audio/audio_140676150.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e32130.h"

uint64_t sub_144eb0b60(struct s_144eb0b60_0 *a1, float a2, struct s_140069930_1 *a3, float a4)
{
    void *v1;
    uint64_t v2, v13;
    float v3;
    struct s_144eb0b60_33 *v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_144e32130_0 *v8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a1->f0x8_64;
    v2 = sub_144d9fa60(*(uint32_u *)(*(uint64_u *)v1 + 156));
    if (a3 == NULL) {
        *(v256_u *)(v2 + 16) = v256(0, 0, 0, 0);
        return v2;
    }
    v3 = as_f32(as_u32(a2) ^ 0x80000000);
    if (!(v3 > a2)) {
        v3 = a2;
    }
    if (1e-6f > v3) {
        *(v256_u *)(v2 + 16) = v256(0, 0, 0, 0);
        return v2;
    }
    v4 = (struct s_144eb0b60_33 *)sub_144db7870(v1);
    v5 = (uint128_t)as_u32(a2);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v6);
    local_b8 = 0;
    sub_140069930((void *)a1 + 24, a3, 0x70977dd5, 0, &local_b8);
    v8 = (struct s_144e32130_0 *)v4->f0x80_64;
    if (v8 == NULL) {
        v9 = local_b8;
    } else {
        v10 = (uint128_t)as_u32(*(float_u *)(sub_144e32130(v8) + 28) + 1.0f);
        v9 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_b8);
    }
    v11 = (uint128_t)as_u32(a4);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    *(uint128_t *)(v2 + 16) = v_fmul32x4(v12, v9);
    local_a8 = u128(0x3f80000000000000, 0x0);
    v13 = sub_140069930((void *)a1 + 40, a3, 0x70d27729, 0, &local_a8);
    v14 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_a8);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
    v17 = v_fmuladd32x4(v14, v16, v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 4, 4), v_shuffle32x4(v14, v14, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v18 = (uint32_t)v14;
    v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v17, v17)));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v17, v17, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v22 = v_shuffle32x4(0, v21, 4, 1, 2, 3);
    v23 = v_select32x4(v22, v16, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v15, v_shuffle32x4(v15, v15, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), 0, 5, 2, 3));
    v24 = v_select32x4(v22, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17);
    v25 = rcpps(v23);
    v26 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v24);
    v28 = rcpps(v27);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v29, v30)));
    *(uint128_t *)(v2 + 32) = v_fmul32x4(v_fmul32x4(v12, v_select32x4(v21, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), v_select32x4(v_fcmp_oeq32x4(v23, v26), v_select32x4(v_fcmp_olt32x4(0, v24), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v23, v26), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v24, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33)));
    return v13;
}
