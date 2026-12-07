#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cc5610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50620.h"
#include "americas/src/sub_story/game/network/network_14214e140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144cc5610(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)&g_14abbd480;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1), u128(0x3f800000, 0x0));
    v9 = v_shuffle32x4(v_fmul32x4(v8, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v3, v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v18 = v_fmul32x4(v8, 0x3f800000);
        v19 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 2, 0, 5, 7));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v3)));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v26 & u128(0x100000001, 0x100000001);
        v32 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v33 = v_select32x4(v_eq32x4(v31, 0), v32, v30);
        v34 = v_select32x4(v_sub32x4(0, v31), v32, v30);
        v35 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), 0x3f800000)), v35, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v39 = v_fmuladd32x4(v38, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v37, 0x3f800000));
        v40 = v_fadd32x4(v39, v39);
        v8 = v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)));
    }
    *(uint128_t *)a1 = v8;
    return;
}

int8_t sub_144cc5990(uint32_t a1)
{
    struct s_144cc5990_32 *v1;
    struct s_144cc5990_33 *v2;
    uint32_t v3;
    struct s_144cc5990_34 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8;
    uint128_t local_18;

    v1 = (struct s_144cc5990_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if ((v1->f0xb79_8 & 8) != 0) {
        v2 = (struct s_144cc5990_33 *)sub_1450021b0(v1->f0x688_64);
        if (v2 != NULL) goto L_b4;
    }
    v2 = (struct s_144cc5990_33 *)sub_1451e8a50(v1->f0x8_64, 0);
    if (v2 == NULL) {
        return 1;
    }
L_b4:
    v3 = v2->f0x9c_32;
    v4 = (struct s_144cc5990_34 *)sub_144dd1230(v3);
    if (v4 == NULL || (v5 = v4->f0x10_8, (((v5 >> 1) | v5) & 1) == 0)) {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v3), &local_18,   &v2);
        v6 = local_18;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f)), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_144cc5a40(struct class_146721db0 *a1, struct s_144cc5a40_1 *a2)
{
    uint128_t v1, v5, v6, v12, v16, v17, v18, v23, v27, v28, v29, v34, v38, v39, v40, v45;
    struct s_144cc5a40_32 *v2;
    int32_t v3, v4, v14, v15, v25, v26, v36, v37;
    void *v7, *v19, *v30, *v41;
    uint64_t v8, v9, v10, v11, v20, v21, v22, v31, v32, v33, v42, v43, v44;
    struct s_144cc5a40_33 *v13;
    struct s_144cc5a40_34 *v24;
    struct s_144cc5a40_35 *v35;
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_144cc71a0();
    if ((a1->f0x470_8 & 0x40) != 0) {
        sub_141bb5890(a2);
    }
    v2 = (struct s_144cc5a40_32 *)a2->f0x0_64;
    v3 = v2->f0x20_32;
    if (v3 == 3 || v3 == 0) {
        v4 = (uint32_t)a1->f0x218_8 & 1;
        ((void (*)(FD_ANYARGS))sub_144cc72d0)(a1, v4,   &v5);
        v6 = sub_144cc72f0(a1, v4);
        sub_144e71130(v2->f0x18_32);
        v2->f0x1e_16 = 0;
        v7 = (void *)v2->f0x0_64;
        v2->f0x20_32 = 0;
        if (v7 != NULL) {
            memset(v7, 0, (uint32_t)v2->f0x1c_16 << 6);
            if (v2->f0x1c_16 != 0) {
                v8 = 0;
                v9 = 42;
                do {
                    v8 = v8 + 1;
                    v10 = v2->f0x0_64 + v9;
                    *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v10 = 0;
                    *(uint16_u *)(v10 - 2) = 0xffff;
                    v9 = v9 + 64;
                } while (v8 < v2->f0x1c_16);
            }
        }
        v11 = sub_144cc71b0(a1);
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        local_78 = v_fadd32x4(v_shuffle32x4(v6, v6, -1, -1, 4, -1), v12);
        local_88 = v_fadd32x4(v12, v_shuffle32x4(v5, v5, -1, -1, 4, -1));
        sub_144cc7340(a1, &local_88, &local_78, v1, v11, ((uint64_t)(v2)));
    } else {
        v11 = 0;
    }
    v13 = (struct s_144cc5a40_33 *)a2->f0x8_64;
    v14 = v13->f0x20_32;
    if (v14 == 3 || v14 == 0) {
        v15 = (uint32_t)a1->f0x2a8_8 & 1;
        ((void (*)(FD_ANYARGS))sub_144cc72d0)(a1, v15,   &v16);
        v17 = sub_144cc72f0(a1, v15);
        ((void (*)(FD_ANYARGS))sub_144e71130)(v13->f0x18_32,   &v18);
        v13->f0x1e_16 = 0;
        v13->f0x20_32 = 0;
        v19 = (void *)v13->f0x0_64;
        if (v19 != NULL) {
            memset(v19, 0, (uint32_t)v13->f0x1c_16 << 6);
            if (v13->f0x1c_16 == 0) {
                v18 = __clobbered_xmm0;
            } else {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = v13->f0x0_64 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v21 = v21 + 64;
                } while (v20 < v13->f0x1c_16);
                v18 = __clobbered_xmm0;
            }
        }
        if (v11 == 0) {
            v11 = sub_144cc71b0(a1);
        }
        v23 = *(uint128_t *)(((char *)((void *)a1)) + 576);
        local_78 = v_fadd32x4(v_shuffle32x4(v18, v17, -1, -1, 4, -1), v23);
        local_88 = v_fadd32x4(v23, v_shuffle32x4(v18, v16, -1, -1, 4, -1));
        sub_144cc7340(a1, &local_88, &local_78, v1, v11, ((uint64_t)(v13)));
    }
    v24 = (struct s_144cc5a40_34 *)a2->f0x10_64;
    v25 = v24->f0x20_32;
    if (v25 == 3 || v25 == 0) {
        v26 = (uint32_t)a1->f0x338_8 & 1;
        ((void (*)(FD_ANYARGS))sub_144cc72d0)(a1, v26,   &v27);
        v28 = sub_144cc72f0(a1, v26);
        ((void (*)(FD_ANYARGS))sub_144e71130)(v24->f0x18_32,   &v29);
        v24->f0x1e_16 = 0;
        v24->f0x20_32 = 0;
        v30 = (void *)v24->f0x0_64;
        if (v30 != NULL) {
            memset(v30, 0, (uint32_t)v24->f0x1c_16 << 6);
            if (v24->f0x1c_16 == 0) {
                v29 = __clobbered_xmm0;
            } else {
                v31 = 0;
                v32 = 42;
                do {
                    v31 = v31 + 1;
                    v33 = v24->f0x0_64 + v32;
                    *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v33 = 0;
                    *(uint16_u *)(v33 - 2) = 0xffff;
                    v32 = v32 + 64;
                } while (v31 < v24->f0x1c_16);
                v29 = __clobbered_xmm0;
            }
        }
        if (v11 == 0) {
            v11 = sub_144cc71b0(a1);
        }
        v34 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        local_78 = v_fadd32x4(v_shuffle32x4(v29, v28, -1, -1, 4, -1), v34);
        local_88 = v_fadd32x4(v34, v_shuffle32x4(v29, v27, -1, -1, 4, -1));
        sub_144cc7340(a1, &local_88, &local_78, v1, v11, ((uint64_t)(v24)));
    }
    v35 = (struct s_144cc5a40_35 *)a2->f0x18_64;
    v36 = v35->f0x20_32;
    if (v36 != 3 && v36 != 0) {
        return;
    }
    v37 = (uint32_t)a1->f0x3c8_8 & 1;
    ((void (*)(FD_ANYARGS))sub_144cc72d0)(a1, v37,   &v38);
    v39 = sub_144cc72f0(a1, v37);
    ((void (*)(FD_ANYARGS))sub_144e71130)(v35->f0x18_32,   &v40);
    v35->f0x1e_16 = 0;
    v35->f0x20_32 = 0;
    v41 = (void *)v35->f0x0_64;
    if (v41 != NULL) {
        memset(v41, 0, (uint32_t)v35->f0x1c_16 << 6);
        if (v35->f0x1c_16 == 0) {
            v40 = __clobbered_xmm0;
        } else {
            v42 = 0;
            v43 = 42;
            do {
                v42 = v42 + 1;
                v44 = v35->f0x0_64 + v43;
                *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                *(uint8_t *)v44 = 0;
                *(uint16_u *)(v44 - 2) = 0xffff;
                v43 = v43 + 64;
            } while (v42 < v35->f0x1c_16);
            v40 = __clobbered_xmm0;
        }
    }
    if (v11 == 0) {
        v11 = sub_144cc71b0(a1);
    }
    v45 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    local_78 = v_fadd32x4(v_shuffle32x4(v40, v39, -1, -1, 4, -1), v45);
    local_88 = v_fadd32x4(v45, v_shuffle32x4(v40, v38, -1, -1, 4, -1));
    sub_144cc7340(a1, &local_88, &local_78, v1, v11, ((uint64_t)(v35)));
    return;
}

void sub_144cc5e70(struct s_144cc5e70_0 *a1, void *a2)
{
    uint64_t r8;
    uint64_t r10;
    void *v1, *v3, *v13, *v25, *v32;
    int64_t v2, v12, v16, v18, v21, v24, v27, v41;
    uint32_t v4, v26, v39, v40;
    uint128_t v5, v7, v9, v11, v15, v17, v20, v22, v28, v29, v30, v31, v34, v35, v36, v37, v42;
    struct s_144cc5e70_32 *v6;
    uint16_t v8, v19, v23;
    bool v10;
    struct s_144cc5e70_33 *v14;
    struct s_144cc5e70_34 *v33;
    float v38;
    struct s_145027180_0 *v43;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((char *)((void *)a1)) + 400;
    *(ptr_u *)&local_158[48] = a2;
    *(ptr_u *)&local_158[40] = a1;
    *(ptr_u *)&local_158[24] = ((char *)((void *)a1)) + 984;
    *(ptr_u *)&local_158[32] = v1;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 144;
        v4 = *(uint8_t *)(((char *)(v3)) + 136);
        local_160 = (uint64_t)v3;
        ((void (*)(FD_ANYARGS))sub_144cc7320)(a1, v4 & 1,   &v5);
        v6 = ((struct s_140d79350_35 *)(*(ptr_u *)(((char *)(a2)) + (v2 << 3))));
        if (__builtin_expect(!!(v6->f0x20_32 != 4), 0)) {
            v7 = u128(0x3f800000, 0x0);
            goto continue_b16;
        }
        v8 = v6->f0x1e_16;
        if (v8 == 0) {
            v7 = u128(0x3f800000, 0x0);
            goto continue_b16;
        }
        v9 = *(uint128_t *)(((char *)(v3)) + 16);
        v10 = v2 > 1;
        v11 = sub_144cc71a0();
        v12 = ((uint32_t)v10 << 4) + *(uint64_u *)&local_158[24];
        v13 = (void *)v6->f0x0_64;
        v14 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v15 = (uint32_t)v11;
        local_164 = 0xffffffff;
        *(uint64_u *)&local_158[56] = v12;
        v16 = 32;
        v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v18 = 0;
        v19 = 0xffff;
        v20 = u128(0x3f800000, 0x0);
        v21 = 0;
        v22 = v9;
        v23 = v8;
        r10 = (r10 & 0xffffffffffff0000) | 0xffff;
        v24 = 0;
        for (;;) {
            v25 = ((char *)(v13)) + v16;
            v26 = *(uint32_u *)v25;
            v27 = v14->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v27 + 8) == (uint16_t)(v26 >> 16) && *(uint64_u *)v27 != 0) {
                v28 = *(uint128_t *)(((char *)(v25)) - 32);
                v29 = *(uint128_t *)(((char *)(v25)) + 16);
                v30 = v_fmuladd32x4(v29, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v28);
                v31 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
                if ((v_fcmp_uge32x4(v17, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) - *(float_u *)*(uint64_u *)&local_158[56] > as_f32((uint32_t)v5)) break;
                    sub_14540d1f0(v26);
                    v13 = (void *)v6->f0x0_64;
                    v23 = v6->f0x1e_16;
                    v14 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    local_164 = v21;
                    v32 = ((char *)(v13)) + v16;
                    v18 = *(uint64_u *)v32;
                    v17 = v31;
                    v20 = v29;
                    v22 = v28;
                    v19 = v18 >> 48;
                    r10 = v18 >> 32;
                    v24 = ((uint64_t)*(uint32_u *)(((char *)(v32)) - 20) << 32) | *(uint32_u *)(((char *)(v32)) - 4);
                    goto continue_b8;
                }
            }
        continue_b8:
            v21 = v21 + 1;
            if (v21 >= v23) break;
            v16 = v16 + 64;
        }
        a2 = *(ptr_u *)&local_158[48];
        a1 = ((struct class_146721db0 *)(*(ptr_u *)&local_158[40]));
        v1 = *(ptr_u *)&local_158[32];
        if (__builtin_expect(!!(local_164 == -1), 0)) {
            v7 = u128(0x3f800000, 0x0);
            goto continue_b16;
        }
        v33 = (struct s_144cc5e70_34 *)local_160;
        v33->f0x88_8 = v33->f0x88_8 | 2;
        v33->f0x78_64 = v24;
        v33->f0x80_64 = (uint32_t)v18 | (((uint64_t)(uint16_t)r10 << 32) | ((uint64_t)v19 << 48));
        if ((a1->f0x428_8 & 4) != 0) {
            v7 = u128(0x3f800000, 0x0);
        } else {
            local_108 = v20;
            sub_144cc5610(local_158, &local_108);
            v7 = *(uint128_t *)local_158;
        }
        v34 = v_shuffle32x4(v_fmul32x4(v22, v7), 0, 0, 1, 2, 7);
        v35 = v_fmul32x4(v9, v7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        *(uint32_u *)(local_160 + 100) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v38), insert128(v37, as_u32((as_f32((uint32_t)v37) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) / v38), 0, 32), v_shuffle64x2(v22, v22, 1, 2));
    continue_b16:
        v39 = *(uint32_u *)&g_14abbd470;
        v40 = a1->f0x470_16;
        v41 = local_160 + 80;
        v42 = *(uint128_t *)v41;
        local_f8 = v7;
        v43 = (struct s_145027180_0 *)a1->f0x40_64;
        local_118 = v42;
        sub_14214e140(v43, local_158, &local_f8, &local_118, v39, (uint8_t)((v40 & 0x40) >> 6));
        *(uint128_t *)v41 = *(uint128_t *)local_158;
        v2 = v2 + 1;
        r8 = (uint64_t)&local_f8;
    } while (v2 != 4);
    return;
}

void sub_144cc6240(struct class_146721db0 *a1)
{
    uint128_t v1, v2, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v29, v31, v32, v34,
        v36, v37, v38, v40, v41, v42, v43, v44, v45, v46;
    int64_t v3, v5, v27, v49, v52, v53, v54, v56, v60;
    uint32_t v4, v20, v30;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v21, *v26, *v28, *v33, *v35, *v39, *v58;
    struct s_144cc6240_33 *v47;
    struct s_144f65500_0 *v48;
    int64_t v50;
    struct s_144cc6240_35 *v51, *v57, *v59;
    uint16_t v55;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[40];
    uint8_t local_e40[1256];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v2 = sub_144cc71a0();
    v3 = sub_144cc71b0(a1);
    sub_141bb5890(((struct s_141a64500_41 *)(a1->f0x438_64)));
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_958, local_e68, 1296);
    } else {
        v4 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_958 = *(v256_u *)local_e68;
        *(uint64_u *)&local_958[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_958[32] = v4;
            }
            memcpy(local_930, local_e40, v5);
            *(uint32_u *)&local_958[36] = v4;
        }
        v6 = *(v256_u *)&local_e40[1056];
        v7 = *(v256_u *)&local_e40[1088];
        v8 = *(v256_u *)&local_e40[1024];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e40[1101];
        *(v256_u *)&local_930[1088] = v7;
        *(v256_u *)&local_930[1056] = v6;
        v9 = *(v256_u *)&local_e40[1144];
        v10 = *(v256_u *)&local_e40[1176];
        *(v256_u *)&local_930[1024] = v8;
        *(v256_u *)local_4b8 = v9;
        *(v256_u *)&local_4b8[32] = v10;
        v11 = *(v256_u *)&local_e40[1224];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e40[1208];
        *(v256_u *)&local_4b8[80] = v11;
    }
    v12 = (uint32_t)v1;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(ptr_u *)local_958 = local_4b8;
    sub_144f64030(((struct s_140095710_0 *)(local_958)), ((struct s_1400016d0_33 *)(a1->f0x440_64)), 224);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x440_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v14);
    *(uint32_u *)&local_930[1120] = v14;
    *(uint64_u *)&local_930[1096] = v3;
    *(uint64_u *)&local_930[1104] = 0x800000;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x440_64 + 156)))), &local_e88);
    v15 = local_e88;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    local_e88 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    if ((a1->f0x428_8 & 2) == 0) {
        v20 = 0x3ca3d70a;
    } else {
        v20 = 0;
    }
    v21 = ((char *)((void *)a1)) + 400;
    v22 = (uint32_t)v2;
    v23 = rcpps(v13);
    v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
    v25 = (uint128_t)as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1) * 0.5f);
    v26 = (void *)sub_144febb80(local_958);
    v27 = 0;
    do {
        v28 = ((char *)(v21)) + v27 * 144;
        v29 = *(uint128_t *)(((char *)(v28)) + 16);
        v30 = (uint32_t)*(uint8_t *)(((char *)(v28)) + 136) & 1;
        ((void (*)(FD_ANYARGS))sub_144cc72d0)(a1, v30,   &v31);
        v32 = sub_144cc72f0(a1, v30);
        v33 = ((char *)(v28)) + 32;
        v34 = *(uint128_t *)v33;
        v35 = ((char *)(v28)) + 48;
        v36 = v_fsub32x4(v29, *(uint128_u *)v35);
        *(uint128_t *)v35 = v29;
        v37 = ~v_fcmp_oeq32x4(v13, 0);
        v38 = v37 & v_fmul32x4(v24, v36);
        v39 = ((char *)(v28)) + 64;
        v40 = v_fsub32x4(v38, *(uint128_u *)v39);
        *(uint128_t *)v39 = v38;
        v41 = local_e88;
        v42 = v_shuffle32x4(v_fmul32x4(v38, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v_fmul32x4(v37 & v_fmul32x4(v24, v40), v41), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fmuladd32x4(v41, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fmul32x4(v13, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))), v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0), 0, 0, 1, 6, 3), v_fsub32x4(v34, v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v29, v34));
        *(uint128_t *)v33 = v46;
        local_e78 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        *(uint128_t *)local_e68 = v_fadd32x4(v_shuffle32x4(v31, v31, -1, -1, 4, -1), v46);
        *(uint128_t *)&local_e68[16] = v_fadd32x4(v46, v_shuffle32x4(v32, v32, -1, -1, 4, -1));
        sub_1453159b0(v26, local_e68, &local_e78);
        v47 = ((struct s_144cc6240_33 *)(*(ptr_u *)(a1->f0x438_64 + (v27 << 3))));
        *(ptr_u *)&local_4b8[376] = v47;
        if (__builtin_expect(!!(v47 == NULL), 1)) {
            v48 = ((struct class_146208640 *)(*(ptr_u *)local_958));
            v49 = 0;
            v50 = 0;
        } else {
            if (v47->f0x20_32 == 3) {
                sub_144e71130(v47->f0x18_32);
                v47->f0x1e_16 = 0;
                v47->f0x20_32 = 0;
                v51 = (struct s_144cc6240_35 *)v47->f0x0_64;
                if (v51 == NULL) goto L_b23;
                memset(v51, 0, (uint32_t)v47->f0x1c_16 << 6);
                if (v47->f0x1c_16 != 0) {
                    v52 = 0;
                    v53 = 42;
                    do {
                        v52 = v52 + 1;
                        v54 = v47->f0x0_64 + v53;
                        *(uint64_u *)(v54 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v54 = 0;
                        *(uint16_u *)(v54 - 2) = 0xffff;
                        v53 = v53 + 64;
                    } while (v52 < v47->f0x1c_16);
                }
            }
            v49 = v47->f0x0_64;
            if (v49 == 0) {
            L_b23:
                sub_144ec6720();
                v55 = v47->f0x1c_16;
                v56 = (uint32_t)v55 << 6;
                v57 = (struct s_144cc6240_35 *)sub_144f97130(v56);
                if (__builtin_expect(!!(v55 != 0 && v57 != NULL), 1)) {
                    v58 = ((char *)((void *)v57)) + v56;
                    v59 = v57;
                    do {
                        *(v256_u *)(((char *)((void *)v59)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v59 = v256(0, 0, 0, 0);
                        v59->f0x20_64 = 0xffffffff00000000;
                        v59->f0x28_16 = 0xffff;
                        v59 = ((struct s_144cc6240_35 *)(((char *)((void *)v59)) + 64));
                    } while (v59 != v58);
                }
                v47->f0x0_64 = (uint64_t)v57;
                sub_144ec6670();
                v47->f0x24_8 = 1;
                v49 = v47->f0x0_64;
            }
            v48 = ((struct class_146208640 *)(*(ptr_u *)local_958));
            v50 = v47->f0x1c_16;
        }
        sub_144f65500(v48, ((void *)(v49)), v50, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = v47;
        sub_1400d0610(((struct s_140095710_0 *)(local_958)), 1);
        v27 = v27 + 1;
    } while (v27 != 4);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v60 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v60 && v60 != 0), 0)) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return;
}

void sub_144cc6890(struct class_146721db0 *a1, struct s_144cc6890_1 *a2)
{
    uint128_t v1, v20, v23, v27, v29, v30, v32, v33;
    uint64_t v2, v5, v13, v17, v25, v36, v39, v40, v41, v43, v47, v48, v54, v55;
    struct s_144cc6890_33 *v3;
    uint32_t v4, v12, v28;
    v256_t v6, v7, v8, v9, v10, v11, v14, v15, v16, v18, v19, v50, v51, v52;
    struct s_144cc6890_35 *v21;
    void *v22, *v24, *v26, *v31, *v45, *v49, *v53;
    struct s_144cc6890_36 *v34;
    struct s_144f65500_0 *v35;
    int64_t v37;
    struct s_144cc6890_38 *v38, *v44, *v46;
    uint16_t v42;
    uint8_t local_18e8[433];
    uint8_t local_1728[40];
    uint8_t local_1700[1133];
    uint8_t local_1288[40];
    uint8_t local_1258[188];
    uint8_t local_1198[40];
    uint8_t local_1170[1133];
    uint8_t local_cf8[400];
    uint8_t local_b68[572];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];
    uint8_t local_b8[32];

    __chkstk();
    v1 = sub_144cc71a0();
    v2 = sub_144cc71b0(a1);
    if (*(uint32_u *)(a2->f0x0_64 + 32) != 0) {
        sub_141bb5890(a2);
    }
    *(uint32_u *)&local_cf8[368] = 0;
    *(uint128_u *)&local_cf8[376] = 0;
    *(ptr_u *)&local_cf8[392] = local_b68;
    *(uint32_u *)&local_cf8[384] = 6;
    *(uint64_u *)&local_b68[48] = 128;
    *(uint32_u *)&local_b68[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_928)));
    v3 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_928));
    *(ptr_u *)&local_b8[24] = a2;
    if (v3->f0x1e_8 != 3) {
        memcpy(local_1198, local_928, 1296);
    } else {
        v4 = *(uint32_u *)&local_928[36];
        *(v256_u *)local_1198 = *(v256_u *)local_928;
        *(uint64_u *)&local_1198[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_1198[32] = v4;
            }
            memcpy(local_1170, local_900, v5);
            *(uint32_u *)&local_1198[36] = v4;
        }
        v6 = *(v256_u *)&local_900[1056];
        v7 = *(v256_u *)&local_900[1088];
        v8 = *(v256_u *)&local_900[1024];
        *(v256_u *)&local_1170[1101] = *(v256_u *)&local_900[1101];
        *(v256_u *)&local_1170[1088] = v7;
        *(v256_u *)&local_1170[1056] = v6;
        v9 = *(v256_u *)local_488;
        v10 = *(v256_u *)&local_488[32];
        *(v256_u *)&local_1170[1024] = v8;
        *(v256_u *)local_cf8 = v9;
        *(v256_u *)&local_cf8[32] = v10;
        v11 = *(v256_u *)&local_488[80];
        *(v256_u *)&local_cf8[64] = *(v256_u *)&local_488[64];
        *(v256_u *)&local_cf8[80] = v11;
    }
    *(ptr_u *)local_1198 = local_cf8;
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_14115f7c0(((struct s_14115f7c0_0 *)(local_1728)));
    if (*(uint8_t *)(*(uint64_u *)local_1728 + 30) != 3) {
        memcpy(local_928, local_1728, 1424);
    } else {
        v12 = *(uint32_u *)&local_1728[36];
        *(v256_u *)local_928 = *(v256_u *)local_1728;
        *(uint64_u *)&local_928[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_928[32] = v12;
            }
            memcpy(local_900, local_1700, v13);
            *(uint32_u *)&local_928[36] = v12;
        }
        v14 = *(v256_u *)&local_1700[1024];
        v15 = *(v256_u *)&local_1700[1101];
        v16 = *(v256_u *)&local_1700[1088];
        v17 = *(uint64_u *)&local_1288[32];
        *(v256_u *)&local_900[1056] = *(v256_u *)&local_1700[1056];
        v18 = *(v256_u *)local_1288;
        *(v256_u *)&local_900[1101] = v15;
        *(v256_u *)&local_900[1088] = v16;
        *(v256_u *)&local_900[1024] = v14;
        *(uint64_u *)&local_488[32] = v17;
        *(v256_u *)local_488 = v18;
        memcpy(&local_488[48], local_1258, 144);
        v19 = *(v256_u *)&local_1258[156];
        *(v256_u *)&local_488[192] = *(v256_u *)&local_1258[144];
        *(v256_u *)&local_488[204] = v19;
    }
    *(ptr_u *)local_928 = local_488;
    sub_1400e9fd0(((struct s_1400d0610_32 *)(local_1288)));
    sub_144f64030(((struct s_140095710_0 *)(local_928)), ((struct s_1400016d0_33 *)(a1->f0x440_64)), 224);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x440_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v20);
    *(uint32_u *)&local_900[1120] = v20;
    *(uint64_u *)&local_900[1096] = v2;
    *(uint64_u *)&local_900[1104] = 0x800000;
    __chkstk();
    v21 = (struct s_144cc6890_35 *)sub_144febb80(local_928);
    v22 = ((char *)((void *)a1)) + 400;
    v23 = (uint32_t)v1;
    *(uint128_t *)local_18e8 = 0;
    *(uint128_u *)&local_18e8[10] = 0;
    *(v256_u *)&local_18e8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_18e8[65] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_18e8[30] = 6;
    *(uint128_t *)&local_18e8[112] = 0;
    *(uint128_u *)&local_18e8[122] = 0;
    *(v256_u *)&local_18e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_18e8[177] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_18e8[142] = 6;
    *(uint128_t *)&local_18e8[224] = 0;
    *(uint128_u *)&local_18e8[234] = 0;
    *(v256_u *)&local_18e8[289] = v256(0, 0, 0, 0);
    *(v256_u *)&local_18e8[272] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_18e8[254] = 6;
    *(uint128_u *)&local_18e8[346] = 0;
    *(uint128_t *)&local_18e8[336] = 0;
    *(v256_u *)&local_18e8[401] = v256(0, 0, 0, 0);
    *(v256_u *)&local_18e8[384] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_18e8[366] = 6;
    v21->f0xd0_32 = 6;
    v21->f0xc8_32 = 112;
    v21->f0xc0_64 = (uint64_t)local_18e8;
    v21->f0xe9_8 = 4;
    v21->f0xd8_64 = 0;
    v21->f0xe0_32 = 0;
    v24 = (void *)sub_144febb80(local_1198);
    v25 = 0;
    do {
        v26 = ((char *)(v22)) + v25 * 144;
        v27 = *(uint128_t *)(((char *)(v26)) + 16);
        v28 = (uint32_t)*(uint8_t *)(((char *)(v26)) + 136) & 1;
        ((void (*)(FD_ANYARGS))sub_144cc72d0)(a1, v28,   &v29);
        v30 = sub_144cc72f0(a1, v28);
        v31 = ((char *)(v26)) + 32;
        v32 = *(uint128_t *)v31;
        v33 = v_select32x4(v_fcmp_olt32x4(u128(0x3c23d70a00000000, 0x3c23d70a3c23d70a), v_fsub32x4(v32, v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v27, v32);
        *(uint128_t *)v31 = v33;
        *(uint128_t *)local_b8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        *(uint128_t *)local_1728 = v_fadd32x4(v_shuffle32x4(v29, v29, -1, -1, 4, -1), v33);
        *(uint128_t *)&local_1728[16] = v_fadd32x4(v33, v_shuffle32x4(v30, v30, -1, -1, 4, -1));
        sub_1453159b0(v24, local_1728, local_b8);
        v34 = ((struct s_144cc6890_36 *)(*(ptr_u *)(*(uint64_u *)&local_b8[24] + (v25 << 3))));
        *(ptr_u *)&local_cf8[376] = v34;
        if (__builtin_expect(!!(v34 == NULL), 1)) {
            v35 = ((struct class_146208640 *)(*(ptr_u *)local_1198));
            v36 = 0;
            v37 = 0;
        } else {
            if (v34->f0x20_32 == 3) {
                sub_144e71130(v34->f0x18_32);
                v34->f0x1e_16 = 0;
                v34->f0x20_32 = 0;
                v38 = (struct s_144cc6890_38 *)v34->f0x0_64;
                if (v38 == NULL) goto L_b31;
                memset(v38, 0, (uint32_t)v34->f0x1c_16 << 6);
                if (v34->f0x1c_16 != 0) {
                    v39 = 0;
                    v40 = 42;
                    do {
                        v39 = v39 + 1;
                        v41 = v34->f0x0_64 + v40;
                        *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v41 = 0;
                        *(uint16_u *)(v41 - 2) = 0xffff;
                        v40 = v40 + 64;
                    } while (v39 < v34->f0x1c_16);
                }
            }
            v36 = v34->f0x0_64;
            if (v36 == 0) {
            L_b31:
                sub_144ec6720();
                v42 = v34->f0x1c_16;
                v43 = (uint32_t)v42 << 6;
                v44 = (struct s_144cc6890_38 *)sub_144f97130(v43);
                if (__builtin_expect(!!(v42 != 0 && v44 != NULL), 1)) {
                    v45 = ((char *)((void *)v44)) + v43;
                    v46 = v44;
                    do {
                        *(v256_u *)(((char *)((void *)v46)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v46 = v256(0, 0, 0, 0);
                        v46->f0x20_64 = 0xffffffff00000000;
                        v46->f0x28_16 = 0xffff;
                        v46 = ((struct s_1400dd220_37 *)(((char *)((void *)v46)) + 64));
                    } while (v46 != v45);
                }
                v34->f0x0_64 = (uint64_t)v44;
                sub_144ec6670();
                v34->f0x24_8 = 1;
                v36 = v34->f0x0_64;
            }
            v35 = ((struct class_146208640 *)(*(ptr_u *)local_1198));
            v37 = v34->f0x1c_16;
        }
        sub_144f65500(v35, ((void *)(v36)), v37, 0);
        *(ptr_u *)(*(uint64_u *)local_1198 + 16) = v34;
        v47 = ((uint64_t)(sub_14010a570(local_1198)));
        v49 = (void *)v21->f0xc0_64;
        v48 = v21->f0xe8_8;
        v21->f0xe8_8 = v48 + 1;
        v50 = *(v256_u *)v47;
        v51 = *(v256_u *)(v47 + 32);
        v52 = *(v256_u *)(v47 + 64);
        v53 = ((char *)(v49)) + v48 * 112;
        *(v256_u *)(((char *)(v53)) + 80) = *(v256_u *)(v47 + 80);
        *(v256_u *)(((char *)(v53)) + 64) = v52;
        *(v256_u *)(((char *)(v53)) + 32) = v51;
        *(v256_u *)v53 = v50;
        if (*(uint8_t *)&local_1170[1126] == 1 && v21->f0xe0_32 != 0) {
            *(uint128_u *)(v21->f0xd8_64 + ((uint64_t)((uint32_t)v21->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_1170[1032];
        }
        v25 = v25 + 1;
    } while (v25 != 4);
    sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0);
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v54 = *(uint64_u *)&local_488[392];
    if (__builtin_expect(!!((uint64_t)local_2f8 != v54 && v54 != 0), 0)) {
        sub_144d9c130(v54);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    *(uint64_u *)&local_b68[48] = 128;
    *(uint32_u *)&local_cf8[388] = 0;
    v55 = *(uint64_u *)&local_cf8[392];
    if (__builtin_expect(!!((uint64_t)local_b68 != v55 && v55 != 0), 0)) {
        sub_144d9c130(v55);
    }
    *(uint32_u *)&local_cf8[384] = 6;
    *(uint64_u *)&local_cf8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1198)));
    return;
}

float sub_144cc71a0(void)
{
    return *(float_u *)&g_14abbd474;
}

uint64_t sub_144cc71b0(struct class_146721db0 *a1)
{
    uint32_t v1, v6;
    struct s_144cc71b0_32 *v2;
    uint64_t v3, v9;
    struct s_144cc71b0_33 *v4;
    struct s_144cc71b0_34 *v5;
    struct s_144cc71b0_35 *v7;
    uint8_t v8;
    struct s_144cc71b0_38 *v10;

    v1 = *(uint32_u *)(a1->f0x440_64 + 156);
    v2 = (struct s_144cc71b0_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        v3 = 4;
    } else {
        v3 = (uint8_t)sub_141924ff0(v2->f0x8_64) != 0 ? (uint64_t)0x2000001404 : 4;
    }
    v4 = (struct s_144cc71b0_33 *)sub_144e63d10(v1);
    if (__builtin_expect(!!((v4->f0xb79_8 & 8) != 0), 1)) {
        if (sub_1450021b0(v4->f0x688_64) != 0) {
            v5 = (struct s_144cc71b0_34 *)sub_144e63d10(v1);
            if ((v5->f0xb79_8 & 8) == 0) {
                v6 = v1;
                v3 = (*(uint8_t *)(sub_144fa1860(v6) + 3673) & 1) != 0 ? v3 | 0x20000c0 : v3;
                return v3;
            }
            v7 = (struct s_144cc71b0_35 *)sub_1450021b0(v5->f0x688_64);
            goto L_b8;
        }
    }
    v7 = (struct s_144cc71b0_35 *)sub_1451e8a50(*(uint64_u *)(sub_144e63d10(v1) + 8), 0);
L_b8:
    if (v7 == NULL) {
        v6 = *(uint32_u *)(a1->f0x440_64 + 156);
        v3 = (*(uint8_t *)(sub_144fa1860(v6) + 3673) & 1) != 0 ? v3 | 0x20000c0 : v3;
        return v3;
    }
    v8 = v7->f0x30_8;
    if (v8 != 4) {
        if (v8 != 2) {
            return v3;
        }
        return v3 | 0x80;
    }
    v9 = v3 | 0x2000;
    v10 = (struct s_144cc71b0_38 *)sub_144dd11e0(v7->f0x9c_32);
    if (v10 == NULL) {
        return v9;
    }
    return (v10->f0x306_8 & 0x10) == 0 ? v9 : v3 | 0x2040;
}

void sub_144cc72d0(struct class_146721db0 *a1, uint64_t a2)
{
    return;
}

float sub_144cc72f0(struct class_146721db0 *a1, uint32_t a2)
{
    return as_f32((uint32_t)((uint128_t)*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 1112) ^ u128(0x8000000080000000, 0x8000000080000000))) * *(float_u *)&g_14abbd478;
}

void sub_144cc7320(void *a1, uint64_t a2)
{
    return;
}

void sub_144cc7340(struct class_146721db0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144cc7340_32 *v1;
    uint32_t v2;
    uint64_t v3, v10, v12, v13, v14, v15, v17, v26;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_144cc7340_35 *v11, *v18, *v20;
    uint16_t v16;
    void *v19, *v23;
    uint128_t v21, v22, v24, v25;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_144cc7340_32 *)a6;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_dc0[1056];
        v5 = *(v256_u *)&local_dc0[1088];
        v6 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1056] = v4;
        v7 = *(v256_u *)&local_dc0[1144];
        v8 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v6;
        *(v256_u *)local_438 = v7;
        *(v256_u *)&local_438[32] = v8;
        v9 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v9;
    }
    v10 = a5;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = v1;
    if (__builtin_expect(!!(v1->f0x20_32 == 3), 0)) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v11 = (struct s_144cc7340_35 *)v1->f0x0_64;
        if (v11 == NULL) goto L_b18;
        memset(v11, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = v1->f0x0_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < v1->f0x1c_16);
        }
    }
    v15 = v1->f0x0_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v16 = v1->f0x1c_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_144cc7340_35 *)sub_144f97130(v17);
        if (__builtin_expect(!!(v16 != 0 && v18 != NULL), 1)) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        v1->f0x0_64 = (uint64_t)v18;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v15 = v1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v15)), v1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v1;
    v21 = *(uint128_t *)a3;
    v22 = *(uint128_t *)a2;
    v23 = (void *)sub_144febb80(local_8d8);
    v24 = (uint32_t)a4;
    *(uint128_t *)local_de8 = v22;
    local_df8 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v21;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v23, local_de8, &local_df8, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, a1->f0x440_64, 224, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x440_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v25);
    *(uint32_u *)&local_8b0[1120] = v25;
    *(uint64_u *)&local_8b0[1096] = v10;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}
