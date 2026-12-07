#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153c180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609920.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"

void sub_14153c180(struct s_14153c1d0_0 *a1, struct s_14153c180_1 *a2, uint128_t a3)
{
    sub_14153c1d0(a1, a2->f0x18_64, a3, (void *)a1 + 2160);
    sub_14153c320(a1, a2->f0x18_64, a3, (void *)a1 + 2176); return;
}

void sub_14153c1d0(struct s_14153c1d0_0 *a1, uint64_t a2, float a3, struct s_140069930_0 *a4)
{
    struct s_140069930_1 *v1;
    struct s_14153c1d0_33 *v2;
    uint128_t v3, v4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    local_a8 = 0;
    local_b8 = 0;
    local_c8 = 0;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140069930(a4, a1->f0x6b8_64, 0x70977dd5, 0, &local_b8);
    if ((uint8_t)sub_140069930(a4, local_88, 0x70977dd5, 0, &local_a8) == 0) {
        sub_144e3f340(local_88);
        return;
    }
    v1 = (struct s_140069930_1 *)a1->f0x6c0_64;
    if (v1 == NULL) {
        v2 = (struct s_14153c1d0_33 *)a1->f0x6d0_64;
        if (v2 == NULL) {
            v3 = 0;
            goto L_b3;
        }
        v1 = (struct s_140069930_1 *)v2->f0x840_64;
    }
    sub_140069930(a4, v1, 0x70977dd5, 0, &local_c8);
    v3 = local_c8;
L_b3:
    v4 = (uint128_t)as_u32(a3);
    local_98 = v_fmuladd32x4(v_fsub32x4(local_b8, v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_a8);
    sub_140609920(a4, local_88, 0x70977dd5, 0, &local_98);
    sub_144e3f340(local_88);
    return;
}

void sub_14153c320(struct s_14153c320_0 *a1, uint64_t a2, float a3, struct s_140069930_0 *a4)
{
    struct s_140069930_1 *v1;
    struct s_14153c320_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0x3f80000000000000;
    local_128 = u128(0x3f80000000000000, 0x0);
    local_138 = u128(0x3f80000000000000, 0x0);
    sub_144e3f530(local_108, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140069930(a4, a1->f0x6b8_64, 0x70d27729, 0, &local_128);
    if ((uint8_t)sub_140069930(a4, local_108, 0x70d27729, 0, local_148) == 0) {
        sub_144e3f340(local_108);
        return;
    }
    v1 = (struct s_140069930_1 *)a1->f0x6c0_64;
    if (v1 == NULL) {
        v2 = (struct s_14153c320_33 *)a1->f0x6d0_64;
        if (v2 == NULL) {
            v3 = u128(0x3f80000000000000, 0x0);
            goto L_b3;
        }
        v1 = (struct s_140069930_1 *)v2->f0x840_64;
    }
    sub_140069930(a4, v1, 0x70d27729, 0, &local_138);
    v3 = local_138;
L_b3:
    v4 = local_128;
    v5 = (uint32_t)v3;
    v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v4, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v4, 4, 1, 2, 7);
    v9 = *(uint32_u *)local_148;
    v10 = *(uint32_u *)&local_148[4];
    v11 = *(uint32_u *)&local_148[8];
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6)), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_shuffle64x2(v4, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v4))))));
    v13 = *(uint32_u *)&local_148[12];
    v14 = *(uint128_t *)local_148;
    v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v15, v12, 0, 5, 2, 7);
    v17 = v_shuffle32x4(v15, v12, 4, 1, 2, 7);
    v18 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v12, v15, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fmul32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0)))));
    v19 = v_fmul32x4(v18, v14);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0), v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
    v22 = v_fmul32x4(v21, v14);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rcpps(v24);
    v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v24), v24, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v29);
    v31 = rcpps(v30);
    v32 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v30);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmul32x4(v35, v35);
    v37 = (uint128_t)as_u32(a3);
    v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v33 & ((v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v34)));
    v39 = (uint128_t)as_u32(1.0f - a3);
    v40 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v24, v26), v_select32x4(v_fcmp_olt32x4(v32, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, v32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38)), v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0, 4, 1, 5));
    v41 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v40));
    v42 = v_fmuladd32x4(v41, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v40);
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = rcpps(v29);
    v46 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v41) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v44, v42), v_fmuladd32x4(v_fneg32x4(v42), v44, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
    v47 = (uint32_t)v46;
    v48 = v_fmuladd32x4(v21, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v14));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    local_118 = v_select32x4(v_fcmp_oeq32x4(v29, v32), v14, v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52)));
    sub_14153c850(a4, local_108, &local_118);
    sub_144e3f340(local_108);
    return;
}

void sub_14153c850(struct s_14153c850_0 *a1, struct s_14153c850_1 *a2, void *a3)
{
    if ((uint8_t)sub_1447acc60(a1, a2->f0x8_64, a2->f0x28_64, 0x70d27729, 0) != 0) {
        *(uint128_t *)(a2->f0x0_64 + ((uint64_t)a1->f0x8_16 << 2)) = *(uint128_t *)a3;
    }
    return;
}
