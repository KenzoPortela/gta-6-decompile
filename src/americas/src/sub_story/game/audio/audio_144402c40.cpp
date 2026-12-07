#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144402c40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_144402bb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1466148d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144402c40_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t v26;
    uint8_t local_a8[48];

    v1 = (struct s_144402c40_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)&v1->f0x40_32;
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v6 = v1->f0x68_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v13, v15);
        v17 = v_fsub32x4(v13, v15);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v21 = (uint32_t)v18;
        v22 = v1->f0x40_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v1->f0x54_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = this->f0x14_8;
        v27 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v28 = v_fmul32x4(v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
        v31 = v_fmuladd32x4(v28, v30, v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 4, 4), v_shuffle32x4(v28, v28, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v32 = (uint32_t)v28;
        v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v31, v31)));
        v34 = rsqrtps(v33);
        v35 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v31, v31, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v36 = v_shuffle32x4(0, v35, 4, 1, 2, 3);
        v37 = v_select32x4(v36, v30, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v29, v_shuffle32x4(v29, v29, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33), 0, 5, 2, 3));
        v38 = v_select32x4(v36, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31);
        v39 = rcpps(v37);
        v40 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v38);
        v42 = rcpps(v41);
        v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v44 = v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v43, v44)));
        *(uint128_t *)&local_a8[32] = v_fmul32x4(v_select32x4(v35, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v37, v40), v_select32x4(v_fcmp_olt32x4(0, v38), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v37, v40), v_fadd32x4(v47, v_select32x4(v_fcmp_olt32x4(v38, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v47)));
        v48 = *(uint32_u *)(local_a8 + ((v26 != 0 ? (uint64_t)((uint32_t)(v26 != 1) + 1) : 0) << 2) + 32);
        if (__builtin_expect(!!(this->f0x15_8 != 0), 0)) {
            v48 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v49 = insert128(v48, as_u32(as_f32((uint32_t)v48) * 57.295776f), 0, 32);
        v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x18_32, v49) & v_fcmp_olt32x4(v49, (uint128_t)this->f0x1c_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
