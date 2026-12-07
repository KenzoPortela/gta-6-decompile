#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433b440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142db0b30.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_14383b000.h"
#include "americas/src/sub_story/game/stats/stats_14433bac0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_14433b440(struct s_142db0be0_0 *a1, struct s_14433b440_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v7, v8;
    struct s_14433b440_32 *v3;
    struct s_14433b440_33 *v4;
    uint128_t v6;
    uint8_t local_8e[1];
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[36];

    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        local_88 = 0;
        local_8c = 0;
        sub_14433b580(a1, a2, &local_88, &local_8c);
        v1 = sub_14433ba70(a1, local_8d, local_8e);
        v2 = local_8c;
        if ((uint8_t)v1 != 0) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v6 = local_88;
            v7 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
            *(uint32_u *)local_58 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            *(ptr_u *)local_78 = local_58;
            *(uint32_u *)&local_58[4] = v8 | v7;
            *(uint128_t *)&local_58[16] = v6;
            *(uint32_u *)&local_58[32] = v2;
            *(ptr_u *)&local_78[8] = (void *)sub_14433bac0;
            *(ptr_u *)&local_78[16] = (void *)sub_142fb7f60;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_78);
        }
        sub_142db0be0(a1, a2, &local_88, v2);
    }
    return;
}

void sub_14433b580(struct s_14433b580_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142daa2a0_0 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53;
    v256_t v30;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    *(uint128_t *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = (struct s_142daa2a0_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 1;
    } else {
        v4 = sub_142daa2a0(v1, a3);
        v5 = sub_142dae480(v1, a4);
        if (((uint8_t)v4 & (uint8_t)v5) != 0) {
            return;
        }
        v2 = v4;
        v3 = (uint8_t)v5 ^ 1;
    }
    local_148 = 0;
    local_138 = u128(0x3f80000000000000, 0x0);
    v6 = *(uint128_t *)&a1->f0x40_32;
    v7 = *(uint128_t *)((void *)a1 + 80);
    v8 = *(uint128_t *)((void *)a1 + 96);
    v9 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v12 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v16 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
    v18 = v_fadd32x4(v15, v17);
    v19 = v_fsub32x4(v15, v17);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = a1->f0x68_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v25 = (uint32_t)v20;
    v26 = a1->f0x40_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = a1->f0x54_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    local_f8 = v_select32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v22) & v_fcmp_olt32x4(v27, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    local_118 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_118, &local_108);
    v30 = *(v256_u *)(a2 + 64);
    *(v256_u *)&local_e8[16] = *(v256_u *)(a2 + 80);
    *(v256_u *)local_e8 = v30;
    v31 = *(uint128_t *)(a2 + 112);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = local_108;
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    local_128 = v33;
    sub_14383b000(local_e8, &local_128, &local_f8, &local_148, &local_138);
    if (v2 == 0) {
        *(uint128_t *)a3 = local_148;
    }
    if (v3 == 0) {
        return;
    }
    v34 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_138);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
    v37 = v_fmuladd32x4(v34, v36, v_fmul32x4(v_shuffle32x4(v34, v34, 1, 0, 4, 4), v_shuffle32x4(v34, v34, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v38 = (uint32_t)v34;
    v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v37, v37)));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v37, v37, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v42 = v_shuffle32x4(0, v41, 4, 1, 2, 3);
    v43 = v_select32x4(v42, v36, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v35, v_shuffle32x4(v35, v35, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), 0, 5, 2, 3));
    v44 = v_select32x4(v42, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v37);
    v45 = rcpps(v43);
    v46 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v44);
    v48 = rcpps(v47);
    v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v50 = v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47);
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v49 & ((v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v50)));
    *(uint32_u *)a4 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v43, v46), v_select32x4(v_fcmp_olt32x4(0, v44), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v43, v46), v_fadd32x4(v53, v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v53)), ~v41 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    return;
}

int8_t sub_14433ba70(struct s_14433ba70_0 *a1, void *a2, void *a3)
{
    struct s_14433ba70_32 *v1;
    uint8_t v2;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    if (a1 == NULL) {
        return 0 | *(uint8_t *)a2;
    }
    v1 = (struct s_14433ba70_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        v2 = 0;
    } else {
        *(uint8_t *)a2 = 1;
        *(uint8_t *)a3 = 1;
        v2 = 1;
    }
    return v2 | *(uint8_t *)a2;
}
