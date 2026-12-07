#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087c6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/camera/camera_1454014c0.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"

uint64_t class_1465c7410::vf4(struct class_1462e6510 *a2, struct s_140001440_32 *a3)
{
    struct s_14087c6e0_32 *v1;
    struct s_144e409c0_0 *v2;
    uint32_t v3, v55, v56;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72;
    struct s_14087c6e0_33 *v53;
    struct s_140047dc0_0 *v54;
    uint8_t local_180[8];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_14087c6e0_32 *)sub_1454014c0(((void *)(this->f0x18_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v1->f0xc_32;
    v4 = (void *)v1->f0x10_64;
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3, v4, 0xad4ee4df, 1, 1,   &v5);
    *(uint32_u *)&local_180[4] = v5;
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3, v4, 0xc8d91bf7, 1, 1,   &v6);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
    v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = (uint32_t)v13;
    v17 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    v24 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v25 = rcpps(v24);
    v26 = (uint32_t)v23;
    v27 = v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25));
    v28 = v_fmuladd32x4(v_fneg32x4(v22), v22, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = rsqrtps(v28);
    v30 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), v13, 1, 3), v_shuffle64x2(v13, v22, 1, 2), 2, 0, 6, 4), v_fmul32x4(v27, v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v22, 1, 3), v22, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27));
    v34 = rcpps(v32);
    v35 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
    v37 = rcpps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v38, v39)));
    v43 = v_select32x4(v_fcmp_oeq32x4(v32, v35), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v35), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42));
    v44 = v_select32x4(v31, v43, v_fmul32x4(v24, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    ((void (*)(FD_ANYARGS))sub_144fe4920)(v2, &local_128, 0xc8d91bf7);
    v45 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a3)) + 96), local_128), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    sub_144e409c0(v2, &local_138);
    v48 = v_shuffle32x4(v_fmul32x4(local_138, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = insert128(v47, as_u32(f32_fma(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), 0.0f), as_f32((uint32_t)v47) * 0.22f, -f32_fma(-as_f32((uint32_t)v6), -0.25f, as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) * 5.0f))), 0, 32);
    v51 = v_shuffle32x4(v50, insert128(v43, as_u32(f32_fma(*(float_u *)&local_180[4], 0.25f, -(as_f32((uint32_t)v43) * 5.0f))), 0, 32), 0, 4, -1, -1);
    v52 = v_shuffle32x4(v51, v50, 0, 1, 2, 4);
    v53 = (struct s_14087c6e0_33 *)class_1462e6510__vf21(a2);
    if (v53 != NULL) {
        *(uint32_u *)local_180 = 0xffffffff;
        v54 = (struct s_140047dc0_0 *)v53->f0x18_64;
        if ((uint8_t)sub_140047dc0(v54, 0xc31edf14, local_180) != 0) {
            v55 = *(uint32_u *)local_180;
            *(v256_u *)local_178 = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_178 = 0x3f800000;
            *(uint32_u *)&local_178[20] = 0x3f800000;
            *(uint32_u *)&local_178[40] = 0x3f800000;
            sub_14542b8d0(v53, v55, local_178);
            if ((uint8_t)sub_140047dc0(v54, 0xa8ca2c90, local_180) != 0) {
                v56 = *(uint32_u *)local_180;
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_118 = 0x3f800000;
                *(uint32_u *)&local_118[20] = 0x3f800000;
                *(uint32_u *)&local_118[40] = 0x3f800000;
                sub_14542b8d0(v53, v56, local_118);
                v57 = *(uint128_t *)local_118;
                v58 = *(uint32_u *)local_178;
                v59 = *(uint128_t *)&local_118[16];
                v60 = *(uint32_u *)&local_178[4];
                v61 = *(uint128_t *)&local_118[32];
                v62 = *(uint32_u *)&local_178[8];
                v63 = *(uint32_u *)&local_178[36];
                v64 = *(uint32_u *)&local_178[40];
                v65 = *(uint32_u *)&local_178[48];
                v66 = *(uint32_u *)&local_178[24];
                v67 = *(uint32_u *)&local_178[16];
                v68 = *(uint32_u *)&local_178[20];
                v69 = *(uint32_u *)&local_178[32];
                v70 = *(uint32_u *)&local_178[56];
                v71 = *(uint32_u *)&local_178[52];
                v72 = (uint32_t)v_shuffle32x4(0, v50, 4, 1, 2, 3);
                v52 = v_fmuladd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v69, v69, 0, 0, 0, 0)))), 0, v_fmuladd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v67, v67, 0, 0, 0, 0)))), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0)))), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_118[48]))))));
            }
        }
    }
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x3190e501, v52, ((struct s_1400016d0_33 *)(a2)), 0);
    v1 = (struct s_14087c6e0_32 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x3f5a8094, v_shuffle32x4(v52, v52, 1, 1, 3, 3), ((struct s_1400016d0_33 *)(a2)), 0);
    return (uint64_t)v1;
}
