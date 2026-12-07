#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412e6d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_140c3d2d0.h"
#include "americas/src/sub_story/game/system/system_144556840.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_1412e6d20(struct s_1412e6d20_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)a2;
    sub_1412e7160(a1, &local_b8, &local_88);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_b8)) & 7) != 0) {
        local_98 = local_b8;
        sub_1412e7380(a1, &local_98, a3, a4);
        v1 = (void *)a1 + 128;
        v2 = *(uint128_t *)v1;
        v3 = (void *)a1 + 112;
        v4 = *(uint128_t *)v3;
        v5 = v_fcmp_ole32x4(v4, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v4) & v5) & v_eq32x4(v5, v5)) == 0) {
            v6 = 0;
        } else {
            v7 = (uint32_t)v4;
            v8 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
            v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = v_shuffle32x4(v9, v8, 0, 5, 2, 7);
            v11 = v_shuffle32x4(v9, v8, 4, 1, 2, 7);
            v12 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v8, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v8))));
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
            v20 = rsqrtps(v19);
            v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
            v22 = v_fmul32x4(v17, v17);
            v23 = v_fmuladd32x4(v_fmul32x4(v22, v22), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v24 = v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v23), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v21));
            v25 = v_fadd32x4(v24, v24);
            v26 = v_fcmp_olt32x4(v25, 0);
            v27 = *(uint32_u *)&g_14abbef54;
            v6 = v_fmul32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f80000000000000), v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v25, v_select32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v25));
        }
        local_a8 = v6;
        sub_1412e7040(a1->f0x10_64, a1->f0x34_32, a1->f0x30_32, &local_a8);
        *(uint128_t *)v1 = *(uint128_t *)v3;
    }
    return;
}

void sub_1412e7040(struct s_1412e7040_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t v1, v7;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    uint64_t v4, v8;
    struct s_1412e7040_32 *v5;
    uint32_t v6, v9, v10;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[40];

    if (a2 != 0) {
        v1 = *(uint128_t *)a4;
        *(uint128_u *)&local_b0[8] = *(uint128_u *)a4;
        v2 = a1->f0x30_8;
        v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
        if (v3 != NULL) {
            local_98 = v1;
            v4 = sub_140c3d2d0(&local_98);
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v6 = (uint32_t)((uint8_t)v4 ^ 1) << 1;
            v7 = *(uint128_u *)local_b0;
            v8 = *(uint64_u *)&local_b0[16];
            v9 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
            *(uint32_u *)local_68 = a2;
            *(uint32_u *)&local_68[4] = a3;
            *(uint64_u *)&local_68[24] = v8;
            *(uint128_u *)&local_68[8] = v7;
            *(ptr_u *)local_88 = local_68;
            *(uint32_u *)&local_68[32] = (((uint32_t)v2 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
            *(uint32_u *)&local_68[36] = v6;
            *(ptr_u *)&local_88[8] = (void *)sub_144556910;
            *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1407e3090(v3, a1, 0xf77d2a3e, local_88);
        }
    }
    return;
}

void sub_1412e7160(struct s_1412e7160_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v10, *v18, *v21;
    uint128_t v2, v3, v4, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_1400746e0_0 *v6;
    uint32_t v7;
    uint64_t v8, v9, v20;
    struct s_1400746e0_0 *v19;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(v1 + 64);
    v3 = *(uint128_t *)(v1 + 80);
    v4 = *(uint128_t *)(v1 + 96);
    *(uint128_t *)a2 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        return;
    }
    if (a1->f0x34_32 == 0) {
        return;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = (struct s_1400746e0_0 *)VCALL(v5, 21)(v5);
    v7 = a1->f0x38_32;
    if (v7 != 0) {
        v8 = v7;
    } else {
        v8 = a1->f0x34_32;
    }
    sub_1400746e0(v6, v8, &local_10c);
    v9 = local_10c;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    v10 = (void *)a1->f0x10_64;
    VCALL(v10, 29)(v10, v9, local_c8);
    v11 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_c8[48]);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14);
    v17 = v_select32x4(v16, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000);
    if (__builtin_expect(!!(a1->f0x3c_32 != 0), 0)) {
        v18 = (void *)a1->f0x10_64;
        v19 = (struct s_1400746e0_0 *)VCALL(v18, 21)(v18, v16, v15, 1.0f);
        sub_1400746e0(v19, a1->f0x3c_32, &local_110);
        v20 = local_110;
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_108 = 0x3f800000;
        *(uint32_u *)&local_108[20] = 0x3f800000;
        *(uint32_u *)&local_108[40] = 0x3f800000;
        v21 = (void *)a1->f0x10_64;
        VCALL(v21, 29)(v21, v20, local_108);
        v22 = v_fmul32x4(v17, *(uint128_u *)local_108);
        v23 = v_fmul32x4(v17, *(uint128_u *)&local_108[16]);
        v24 = v_fmul32x4(v17, *(uint128_u *)&local_108[32]);
    } else {
        v22 = v_fmul32x4(v17, v2);
        v23 = v_fmul32x4(v17, v3);
        v24 = v_fmul32x4(v17, v4);
    }
    v25 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    return;
}

void sub_1412e7380(struct s_1412e7380_0 *a1, struct s_1412e7380_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v40;
    uint128_t v2, v3, v4, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v34, v35, v37, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80;
    float v5, v6, v7, v32, v33, v36, v38, v39, v42, v43;
    void *v9, *v41;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint64_u *)atan2f;
    v2 = ((fn_t)v1)((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    v3 = *(uint128_t *)a2;
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6);
    v8 = ((fn_t)v1)(a2->f0x8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(v7 * v5), 0, 32), 1.1754944e-38f, insert128(0xbf000000, as_u32(v7), 0, 32));
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   == 11), 0)) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = (void *)a1 + 112;
    v10 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v9);
    v11 = v_fmul32x4(v10, v10);
    v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
    v13 = v_fmuladd32x4(v10, v12, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 4, 4), v_shuffle32x4(v10, v10, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v14 = (uint32_t)v10;
    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
    v19 = v_select32x4(v18, v12, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), 0, 5, 2, 3));
    v20 = v_select32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
    v21 = rcpps(v19);
    v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
    v24 = rcpps(v23);
    v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
    v30 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v22), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v22), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), ~v17 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = sub_1412e7b60(insert128(v2, as_u32(as_f32((uint32_t)v2) - a1->f0xb4_f32), 0, 32), v_shuffle64x2(v30, v30, 1, 2));
    v32 = a1->f0xbc_f32;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32)) {
            v33 = a1->f0xc0_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33)) {
                v34 = (uint128_t)as_u32(v33);
                v35 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v32), 0, 32), (uint128_t)as_u32(v32), insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v8))), 0, 32));
                goto L_b5;
            }
        }
        v36 = a1->f0xdc_f32;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36)) {
            v37 = (uint128_t)as_u32(v32);
        } else {
            v38 = f32_max_x86(as_f32((uint32_t)v31 ^ 0x80000000), as_f32((uint32_t)v31)) + -3.1415927f;
            v37 = (uint128_t)as_u32(f32_fma(f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38) * 0.31830987f, v36 - v32, v32));
        }
        v39 = a1->f0xc0_f32;
        v34 = (uint128_t)as_u32(v39);
        v35 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)v37)), 0, 32), v37, (uint128_t)as_u32(f32_min_x86(v39, as_f32((uint32_t)v8))));
    } else {
        v34 = a1->f0xc0_32;
        v35 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v32), 0, 32), (uint128_t)as_u32(v32), insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v8))), 0, 32));
    }
L_b5:
    v40 = a1->f0xd4_8;
    local_e8 = v34;
    v41 = (void *)a1 + (v40 << 3);
    v42 = *(float_u *)(v41 + 200);
    v43 = *(float_u *)(v41 + 196);
    if (!(v42 > 3.1415927f)) {
        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v31)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < -3.1415927f), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32), v31), v31);
    } else if (v43 > as_f32((uint32_t)v31)) {
        v44 = insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32);
    } else {
        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v31)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < -3.1415927f), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32), v31), v31);
    }
    v45 = insert128(v_shuffle32x4(0, v8, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v44, v8, 0, 4, -1, -1), 64, 64);
    v46 = v_fmul32x4(v45, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v47 = v_ftosi_rtz32x4(v_fadd32x4(v46, (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v48 = v_sitof32x4(v47);
    v49 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v48, v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v45, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
    v52 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = v47 & u128(0x100000001, 0x100000001);
    v54 = v_select32x4(v_eq32x4(v53, 0), v51, v52);
    v55 = v_select32x4(v_sub32x4(0, v53), v51, v52);
    v56 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v57 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = local_e8;
    v59 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < v32), 0, 32), (uint128_t)as_u32(v32), insert128(v58, as_u32(f32_min_x86(as_f32((uint32_t)v58), as_f32((uint32_t)v35))), 0, 32));
    v60 = insert128(v_shuffle32x4(0, v59, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v44, v59, 0, 4, 1, 5), 64, 64);
    v61 = v_fmul32x4(v60, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v62 = v_ftosi_rtz32x4(v_fadd32x4(v61, (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v63 = v_sitof32x4(v62);
    v64 = v_fmuladd32x4(v63, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v60, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v65 = v_fmul32x4(v64, v64);
    v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v67 = (uint32_t)v57;
    v68 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
    v69 = (uint32_t)v56;
    v70 = v_shuffle32x4(v56, v57, 2, 2, 6, 6);
    v71 = v_shuffle32x4(v57, v56, 2, 2, 6, 6);
    v72 = v62 & u128(0x100000001, 0x100000001);
    v73 = v_select32x4(v_eq32x4(v72, 0), v68, v66);
    v74 = v_select32x4(v_sub32x4(0, v72), v68, v66);
    v75 = v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)((void *)a1 + 80) = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v57, 1, 1, 5, 5), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v_shuffle32x4(v70, v70, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v57, v56, 1, 1, 5, 5)), v_shuffle32x4(v71, v71, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v76 = (uint32_t)v75;
    v77 = v_select32x4(v_eq32x4(v_sub32x4(v62, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v78 = (uint32_t)v77;
    v79 = v_shuffle32x4(v75, v77, 2, 2, 6, 6);
    v80 = v_shuffle32x4(v77, v75, 2, 2, 6, 6);
    local_d8 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v77, 1, 1, 5, 5), v_shuffle32x4(v78, v78, 0, 0, 0, 0)), v_shuffle32x4(v79, v79, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v77, v75, 1, 1, 5, 5)), v_shuffle32x4(v80, v80, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    sub_1412e7b10(a1, &local_d8);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        VCALL(a1, 24)(a1);
        *(uint128_t *)v9 = *(uint128_t *)((void *)a1 + 96);
    }
    return;
}

void sub_1412e7b10(struct s_1412e7b10_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    if ((uint8_t)sub_1412e7c00(a1, &local_28) == 0) {
        v1 = sub_144db7a10(*(uint32_u *)(a1->f0x10_64 + 156)) + 553;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    }
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)a2;
    return;
}

float sub_1412e7b60(uint128_t a1, float a2)
{
    float v1, v2, v3;
    uint128_t v4, v5;

    v1 = as_f32((uint32_t)a1) - a2;
    v2 = as_f32(as_u32(v1) & 0x7fffffff);
    v3 = 6.2831855f - v2;
    if (__builtin_expect(!!(v2 > as_f32(as_u32(v3) & 0x7fffffff)), 0)) {
        v4 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v3), 0, 32);
    } else {
        v5 = insert128(a1, as_u32(v1), 0, 32);
    }
    return as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, as_f32((uint32_t)v5))), 0, 32))) + a2;
}

int32_t sub_1412e7c00(struct s_1412e7c00_0 *a1, void *a2)
{
    struct s_1412e7c00_32 *v1;
    struct s_1412e7c00_33 *v2;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v39, v49;
    struct s_144e25a70_0 *v4;
    struct s_1400746e0_0 *v5;
    uint64_t v6, v33, v35, v43, v45;
    uint8_t v7, v37, v47;
    struct s_144e25b10_0 *v29;
    struct s_1412e7c00_34 *v30;
    struct s_1412e7c00_35 *v31;
    struct s_1409b3bd0_0 *v32;
    struct s_1412e7c00_43 *v34;
    uint32_t v36, v46;
    void *v38, *v48;
    struct s_1412e7c00_38 *v40;
    struct s_1412e7c00_39 *v41;
    struct s_1409b3bd0_0 *v42;
    struct s_1412e7c00_45 *v44;
    uint8_t local_f8[9];
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint8_t local_b0[24];

    v1 = (struct s_1412e7c00_32 *)a1->f0x10_64;
    v2 = (struct s_1412e7c00_33 *)v1->f0x38_64;
    if (__builtin_expect(!!(v2 == NULL || v2->f0x156_8 != 1), 0)) {
        v3 = 0;
    } else {
        v3 = 0x38d1b717;
    }
    v4 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    if (v4 != NULL) {
        v5 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
        v6 = sub_1400746e0(v5, a1->f0x34_32, &local_dc);
        if ((uint8_t)v6 == 0) {
            v7 = 0;
            return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) | v7);
        }
        v8 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a2);
        v9 = v_fmul32x4(v8, v8);
        v10 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
        v11 = v_fmuladd32x4(v8, v10, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 4, 4), v_shuffle32x4(v8, v8, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v12 = (uint32_t)v8;
        v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
        v14 = rsqrtps(v13);
        v15 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
        v17 = v_select32x4(v16, v10, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, v_shuffle32x4(v9, v9, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 5, 2, 3));
        v18 = v_select32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
        v19 = rcpps(v17);
        v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
        v22 = rcpps(v21);
        v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v23, v24)));
        v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v20), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_select32x4(v15, 0x40000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v29 = (struct s_144e25b10_0 *)sub_144e25a70(v4, local_dc);
        sub_144e25b10(v29, &local_d0, a1->f0xba_16);
        sub_1406a2ab0(local_f8, local_d0);
        v30 = *(ptr_u *)local_f8;
        if (v30 != NULL) {
            v31 = (struct s_1412e7c00_35 *)v30->f0x20_64;
            if (__builtin_expect(!!(v31 != NULL), 0)) {
                if ((v31->f0x26e_8 & 2) == 0) {
                    v32 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
                } else {
                    v33 = sub_1401c0010(v30, *(uint16_u *)(*(uint64_u *)(v30->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_f8[8] * 432 + 386));
                    v34 = *(ptr_u *)local_f8;
                    if (__builtin_expect(!!(v34 == NULL), 0)) {
                        v35 = 0;
                    } else {
                        v36 = v34->f0x10_32;
                        v35 = v36 + (v36 == 0);
                    }
                    v37 = (uint8_t)sub_145022f60(v31, ((uint64_t)(uint16_t)v33 << 32) | v35 | 0xffff000000000000);
                    if (v37 == 255) {
                        v32 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
                    } else {
                        v38 = *(ptr_u *)((void *)v31 + ((uint64_t)v37 << 3) + 1048);
                        if (v38 == NULL) {
                            v32 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
                        } else {
                            v32 = v38 + 16;
                        }
                    }
                }
            } else {
                v32 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
            }
            v39 = sub_1409b3bd0(v32, v28);
            sub_1402d2930(local_b0, local_f8);
            if ((uint8_t)sub_1402d27c0(local_b0, v39, v3) != 0) {
                sub_1406a2840(local_f8);
                v7 = 0;
                return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) | v7);
            }
        }
        sub_1406a2840(local_f8);
        sub_144e25b10(v29, &local_d8, a1->f0xb8_16);
        sub_1406a2ab0(local_f8, local_d8);
        v40 = *(ptr_u *)local_f8;
        if (v40 == NULL) {
            v7 = 1;
            sub_1406a2840(local_f8);
            return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) | v7);
        }
        v41 = (struct s_1412e7c00_39 *)v40->f0x20_64;
        if (__builtin_expect(!!(v41 != NULL), 0)) {
            if ((v41->f0x26e_8 & 2) == 0) {
                v42 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
            } else {
                v43 = sub_1401c0010(v40, *(uint16_u *)(*(uint64_u *)(v40->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_f8[8] * 432 + 386));
                v44 = *(ptr_u *)local_f8;
                if (__builtin_expect(!!(v44 == NULL), 0)) {
                    v45 = 0;
                } else {
                    v46 = v44->f0x10_32;
                    v45 = v46 + (v46 == 0);
                }
                v47 = (uint8_t)sub_145022f60(v41, ((uint64_t)(uint16_t)v43 << 32) | v45 | 0xffff000000000000);
                if (v47 == 255) {
                    v42 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
                } else {
                    v48 = *(ptr_u *)((void *)v41 + ((uint64_t)v47 << 3) + 1048);
                    if (v48 == NULL) {
                        v42 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
                    } else {
                        v42 = v48 + 16;
                    }
                }
            }
        } else {
            v42 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
        }
        v49 = sub_1409b3bd0(v42, v_shuffle64x2(v28, v28, 1, 2));
        sub_1402d2930(local_c8, local_f8);
        if ((uint8_t)sub_1402d27c0(local_c8, v49, v3) != 0) {
            v7 = 0;
            sub_1406a2840(local_f8);
            return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) | v7);
        }
        v7 = 1;
        sub_1406a2840(local_f8);
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) | v7);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
