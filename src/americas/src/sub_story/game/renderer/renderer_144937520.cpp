#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144937520.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/system/system_145838490.h"
#include "americas/src/sub_story/game/renderer/renderer_145839710.h"

void sub_144937520(struct class_146697800 *a1, struct class_1466998a0 *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v2 = 0;
    } else {
        v3 = a2->vt->vf30(a2, v1);
        a2->vt->vf33(a2, (uint32_t)v3, local_48);
        v2 = *(uint128_t *)&local_48[16];
    }
    v4 = *(uint128_t *)a3;
    local_68 = v2;
    local_58 = v4;
    sub_1449382a0(a1, a2, ((uint64_t)(&local_68)), &local_58);
    return;
}

uint64_t sub_1449375c0(void *a1, struct s_1449375c0_1 *a2)
{
    struct s_1449375c0_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint64_t v4;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1449375c0_32 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 34)(v1, (uint32_t)v4, &local_c8);
        v3 = local_c8;
    }
    sub_1450661f0(v1, v2, &local_c8);
    v5 = local_c8;
    v6 = v_fmul32x4(v5, v3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0), v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    v9 = v_fmul32x4(v8, v3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rcpps(v11);
    v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v11), v11, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v16);
    v18 = rcpps(v17);
    v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = *(uint128_t *)a1;
    v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    v26 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v13), v_select32x4(v_fcmp_olt32x4(v19, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v11, v13), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v16, v19), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24), v24, 0, 4, 1, 5));
    v27 = v_fround_rne32x4(v_fmul32x4(v26, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v28 = v_fmuladd32x4(v27, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v26);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = rcpps(v16);
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v27) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v30, v28), v_fmuladd32x4(v_fneg32x4(v28), v30, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31));
    v33 = (uint32_t)v32;
    v34 = v_fmuladd32x4(v8, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v3));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    local_d8 = v_select32x4(v_fcmp_oeq32x4(v19, v16), v3, v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38)));
    return sub_144e030b0(v1, v2, &local_d8);
}

uint128_t sub_144937980(void *a1, void *a2)
{
    uint128_t xmm0;

    if (a1 != NULL) {
        xmm0 = *(uint128_t *)a2;
        *(uint128_t *)a1 = xmm0;
    }
    return xmm0;
}

void sub_144937990(struct class_1466998a0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144937990_32 *v1;
    uint8_t v2, v3;
    struct s_144937990_35 *v4;
    uint64_t v5, v8, v12, v15;
    struct s_144937990_37 *v6;
    uint32_t v7, v10;
    struct s_144937990_40 *v9;
    uint128_t v11, v14, v18, v19, v20, v21, v22;
    struct s_145838490_3 *v13;
    struct s_145838490_2 *v16;
    void *v17;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[28];
    uint8_t local_a8[28];

    v1 = (struct s_144937990_32 *)a1->f0x3b30_64;
    local_1b0 = a4;
    local_1b8 = a2;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_a8))->ctor_2(a1, v2, 0);
    *(ptr_u *)local_a8 = (void *)&g_14669b0e0;
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_c8))->ctor_2(a1, v3, 1);
    v4 = ((struct s_144937990_35 *)(*(ptr_u *)&local_a8[8]));
    *(ptr_u *)local_c8 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_a8[8]));
    v7 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_a8[24] << 2) + 60);
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 0x3b30) + 8))));
    v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_c8[8]));
    v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_c8[24] << 2) + 60);
    sub_1415d4170(((struct class_146699020 *)(a1)), &local_188);
    sub_144e48af0(((struct s_14212dc80_1 *)(local_a8)), local_198);
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        v11 = 0;
    } else {
        v12 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 34)(v9, (uint32_t)v12, local_178);
        v11 = *(uint128_t *)&local_178[16];
    }
    local_1a8 = v11;
    v13 = (struct s_145838490_3 *)a5;
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v14 = 0;
    } else {
        v15 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 34)(v6, (uint32_t)v15, local_178);
        v14 = *(uint128_t *)&local_178[16];
    }
    v16 = (struct s_145838490_2 *)local_1b0;
    v17 = (void *)local_1b8;
    local_e8 = v14;
    local_f8 = *(uint128_t *)(((char *)((void *)v13)) + 16);
    local_108 = *(uint128_t *)(((char *)((void *)v16)) + 16);
    v18 = *(uint128_t *)v17;
    v19 = *(uint128_t *)a3;
    v20 = *(uint128_t *)(((char *)(a3)) + 16);
    local_148 = v19;
    local_138 = v18;
    local_158 = v20;
    sub_144937c70(&local_d8, &local_138, &local_148, &local_158, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(local_198)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_188)));
    v21 = local_d8;
    v22 = local_188;
    local_128 = v20;
    sub_1416700e0(&local_118, &local_128, &local_188);
    *(uint128_t *)&local_178[16] = v_fmuladd32x4(v21, v22, local_118);
    *(uint128_t *)local_178 = v19;
    sub_145838490(a1, ((struct s_140006c10_32 *)(local_178)), v16, v13);
    return;
}

void sub_144937c70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v3, v8;
    void *v2, *v4, *v5, *v6, *v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a9;
    v3 = *(uint128_t *)a3;
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = (void *)a6;
    v7 = (void *)a5;
    local_68 = *(uint128_t *)a10;
    local_78 = *(uint128_t *)v2;
    local_88 = *(uint128_t *)v4;
    local_98 = *(uint128_t *)v5;
    local_a8 = *(uint128_t *)v6;
    local_b8 = *(uint128_t *)v7;
    local_d8 = v1;
    local_c8 = v3;
    sub_14583aa10(&local_c8, &local_d8, &local_b8, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(&local_48)), ((uint64_t)(&local_58)));
    v8 = local_48;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(local_58, v8), *(uint128_u *)a2, v8);
    return;
}

void sub_144937da0(struct s_144937da0_0 *a1, void *a2, struct class_1466998a0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v10, v22;
    struct s_144937da0_32 *v2;
    struct s_144937da0_33 *v3;
    void *v4, *v15, *v16;
    uint128_t v5, v6, v7, v8, v11, v12, v14, v17, v18, v19, v21, v23, v25, v26, v27, v28, v29, v30;
    struct class_146696f80 *v9;
    uint64_t v13, v24;
    struct class_146696f80 *v20;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_160[16];
    uint8_t local_148[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = a1->f0x128_32;
    v2 = (struct s_144937da0_32 *)a6;
    v3 = (struct s_144937da0_33 *)a5;
    v4 = (void *)a1->f0x120_64;
    if (v4 != NULL) {
        v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, v1);
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    sub_1451e9330(((struct class_146696f80 *)(v3->f0x0_64)), v3->f0x8_32, ((struct s_14031f560_33 *)(local_160)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], local_148);
    v7 = *(uint32_u *)&local_148[8];
    local_178 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    sub_1415d4170(((struct class_146699020 *)(a3)), local_188);
    sub_1451e9330(((struct class_146696f80 *)(v2->f0x0_64)), v2->f0x8_32, ((struct s_14031f560_33 *)(local_160)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_148)));
    v8 = *(uint128_t *)&local_148[32];
    v9 = (struct class_146696f80 *)v2->f0x0_64;
    v10 = v2->f0x8_32;
    v11 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        v12 = u128(0x3f80000000000000, 0x0);
    } else {
        v13 = v9->vt->vf30(v9, v10);
        v9->vt->vf33(v9, (uint32_t)v13, local_148);
        v12 = *(uint128_t *)local_148;
    }
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v15 = (void *)a8;
    v16 = (void *)a7;
    v17 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v19 = v_fadd32x4(v18, v18);
    local_198 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v14)), v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 3, 3, 7, 7), v_fneg32x4(v8)));
    sub_1451e9330(((struct class_146696f80 *)(v3->f0x0_64)), v3->f0x8_32, ((struct s_14031f560_33 *)(local_160)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_148)));
    v20 = (struct class_146696f80 *)v3->f0x0_64;
    v21 = *(uint128_t *)&local_148[32];
    v22 = v3->f0x8_32;
    if (v22 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v20->f0x8_64)))) {
        v23 = u128(0x3f80000000000000, 0x0);
    } else {
        v24 = v20->vt->vf30(v20, v22);
        v20->vt->vf33(v20, (uint32_t)v24, local_148);
        v23 = *(uint128_t *)local_148;
    }
    v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v27 = v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v26, v_shuffle32x4(v21, v21, 2, 0, 5, 7))));
    v28 = v_fadd32x4(v27, v27);
    local_b8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v26)), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_fneg32x4(v21)));
    v29 = *(uint128_t *)(((char *)(v15)) + 16);
    v30 = *(uint128_t *)(((char *)(v16)) + 16);
    local_d8 = *(uint128_t *)a4;
    sub_1415d0f00(local_c8, &local_d8);
    local_f8 = v29;
    local_e8 = v30;
    sub_144938120(local_c8, &local_e8, &local_f8, &local_b8, ((uint64_t)(&local_198)), ((uint64_t)(local_188)), ((uint64_t)(&local_178)), ((uint64_t)(local_148)));
    local_108 = v_fmuladd32x4(v_fsub32x4(v6, v5), v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v5);
    sub_144938270(a2, local_148, ((struct s_140005030_32 *)(&local_108)));
    return;
}

void sub_144938120(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v2, *v3, *v4, *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a8;
    v3 = (void *)a6;
    v4 = (void *)a7;
    v5 = (void *)a5;
    v6 = v_fsub32x4(*(uint128_t *)a3, v1);
    *(uint128_t *)v2 = v_fmuladd32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
    v7 = *(uint128_t *)v3;
    local_78 = v6;
    local_68 = v7;
    sub_1416700e0(&local_58, &local_78, &local_68);
    v8 = local_58;
    v9 = *(uint128_t *)v3;
    v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v16 = v_fmul32x4(v15, *(uint128_u *)v5);
    v17 = v_fmul32x4(v15, *(uint128_u *)a4);
    *(uint128_t *)(((char *)(v2)) + 32) = v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(uint128_t *)(((char *)(v2)) + 16) = v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v15), *(uint128_u *)v4);
    *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_144938270(void *a1, void *a2, struct s_144938270_2 *a3)
{
    uint128_t v1, v2;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    *(uint128_t *)a1 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(((char *)(a2)) + 32), *(uint128_u *)a2)), *(uint128_u *)(((char *)(a2)) + 48));
    return;
}

void sub_1449382a0(struct class_146697800 *a1, struct class_1466998a0 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v9, v16, v24, v30, v32;
    struct s_1449382a0_32 *v2;
    struct s_144efb860_0 *v3;
    uint8_t v4, v8;
    struct class_146696f80 *v6;
    uint32_t v7, v11;
    struct class_146696f80 *v10;
    uint128_t v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v31, v40;
    struct s_1449382a0_39 *v33, *v35;
    struct s_1449382a0_40 *v34;
    float v36, v37;
    void *v38, *v39, *v41;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[48];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_100[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = a1->f0x20_64;
    v2 = (struct s_1449382a0_32 *)a2->f0x3b30_64;
    local_198 = a3;
    v3 = (struct s_144efb860_0 *)v2->f0x8_64;
    local_190 = v1;
    v4 = *(uint8_t *)(sub_144f62e80(v3) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_188))->ctor_2(a2, v4, 0);
    *(ptr_u *)local_188 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_188[8] + 0x3b30) + 8))));
    v6 = ((struct class_146696f80 *)(*(ptr_u *)&local_188[8]));
    v7 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_188[24] << 2) + 76);
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_188))->ctor_2(a2, v8, 1);
    *(ptr_u *)local_188 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_188[8] + 0x3b30) + 8))));
    v10 = ((struct class_146696f80 *)(*(ptr_u *)&local_188[8]));
    v11 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_188[24] << 2) + 76);
    sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], local_188);
    v12 = *(uint32_u *)&local_188[8];
    local_118 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    sub_1415d4170(((struct class_146699020 *)(a2)), local_128);
    sub_1451e9330(v10, v11, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_188)));
    v13 = *(uint128_t *)&local_188[32];
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v15 = u128(0x3f80000000000000, 0x0);
    } else {
        v16 = v10->vt->vf30(v10, v11);
        v10->vt->vf33(v10, (uint32_t)v16, local_188);
        v15 = *(uint128_t *)local_188;
    }
    v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v18 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
    v20 = v_fadd32x4(v19, v19);
    local_138 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)), v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_fneg32x4(v13)));
    sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_188)));
    v21 = *(uint128_t *)&local_188[32];
    v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))), 0)) {
        v23 = u128(0x3f80000000000000, 0x0);
    } else {
        v24 = v6->vt->vf30(v6, v7);
        v6->vt->vf33(v6, (uint32_t)v24, local_188);
        v23 = *(uint128_t *)local_188;
    }
    v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v26 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    v28 = v_fadd32x4(v27, v27);
    local_148 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25)), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_fneg32x4(v21)));
    if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v29 = 0;
    } else {
        v30 = v10->vt->vf30(v10, v11);
        v10->vt->vf33(v10, (uint32_t)v30, local_188);
        v29 = *(uint128_t *)&local_188[16];
    }
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v31 = 0;
    } else {
        v32 = v6->vt->vf30(v6, v7);
        v6->vt->vf33(v6, (uint32_t)v32, local_188);
        v31 = *(uint128_t *)&local_188[16];
    }
    local_a8 = *(uint128_t *)a4;
    sub_1415d0f00(local_98, &local_a8);
    local_d8 = v29;
    local_c8 = v31;
    sub_144938120(local_98, &local_c8, &local_d8, &local_148, ((uint64_t)(&local_138)), ((uint64_t)(local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_188)));
    local_e8 = *(uint128_t *)local_198;
    v33 = (struct s_1449382a0_39 *)a1->f0xf40_64;
    sub_1449387a0(&local_b8, local_188, &local_e8);
    v34 = (struct s_1449382a0_40 *)local_190;
    *(uint128_t *)(((char *)((void *)v33)) + 256) = local_b8;
    *(uint128_t *)(((char *)((void *)v33)) + 272) = local_b8;
    v35 = (struct s_1449382a0_39 *)a1->f0xf40_64;
    v33->f0x128_32 = 0;
    v36 = v34->f0x6bc_f32;
    v37 = v35->f0x128_f32;
    if (v37 >= 0.0f) {
        v38 = (void *)v35->f0x120_64;
        if (v38 != NULL) {
            v37 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v38, 1))(v38, local_188, &local_e8, &local_148));
        }
        v39 = ((char *)((void *)v35)) + 256;
        v40 = *(uint128_t *)v39;
        v41 = ((char *)((void *)v35)) + 272;
        *(uint128_t *)v39 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v41, v40), v40);
        *(uint128_t *)v41 = 0;
        v35->f0x128_32 = 0;
        if (!(v36 >= 0.0f)) {
            return;
        }
    } else {
        v35->f0x128_32 = 0;
        *(v256_u *)(((char *)((void *)v35)) + 256) = v256(0, 0, 0, 0);
        if (!(v36 >= 0.0f)) {
            return;
        }
    }
    v35->f0x12c_f32 = v36;
    return;
}

void sub_1449387a0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_fsub32x4(v_fadd32x4(*(uint128_t *)(((char *)(a2)) + 48), *(uint128_u *)a3), *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 32)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v2, 0, 2, 4, 6), v_shuffle32x4(v3, v2, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return;
}
