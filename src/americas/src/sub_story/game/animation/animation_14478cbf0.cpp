#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14478cbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0740.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/animation/animation_14088ab60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/control/control_141217c20.h"
#include "americas/src/sub_story/game/control/control_141217c70.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23510.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fe0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"

void sub_14478cbf0(void)
{
    uint64_t rcx;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_149e45028;
    if (v1 != 0) {
        v2 = (rcx & 0xffffffffffff0000) | 1;
        for (;;) {
            v3 = (uint32_t)(uint16_t)(v2 - 1) << 4;
            *(uint64_u *)(g_149e45036 + v3) = 0;
            *(uint64_u *)(g_149e45030 + v3) = 0;
            if (v1 > (uint16_t)v2) {
                v2 = (uint32_t)v2 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&g_149e45028 = 0;
    return;
}

void *sub_14478cc40(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v5;
    int64_t v4;

    v1 = a2;
    v2 = ((char *)(a1)) + (v1 << 3);
    v3 = 0;
    v4 = v1 + 1;
    for (;;) {
        v5 = (uint32_t)*(uint8_t *)(((char *)(v2)) + 6) & 3;
        if (!(v5 == 1)) {
            if (v5 != 0) goto continue_b6;
            if (v3 == 1) break;
            v3 = v3 - 1;
        } else {
            v3 = v3 + 1;
        }
    continue_b6:
        if (v4 <= 1) {
            v2 = NULL;
            break;
        }
        v2 = ((char *)(v2)) - 8;
        v4 = v4 - 1;
    }
    return v2;
}

uint64_t class_146675430::vf1()
{
    this->f0x78_64 = 0x3f7ae148;
    this->f0x80_8 = this->f0x80_8 & 0xf0;
    this->f0x28_64 = 0x1ffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x68_32 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x4100000041000000;
    this->f0x6c_64 = 0;
    this->f0x74_8 = 0;
    return 0x1ffffffff;
}

struct class_1466754c0 *sub_14478ccd0(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    struct class_1466754c0 *v1;

    v1 = (struct class_1466754c0 *)sub_1408a9f50(176);
    if (v1 != NULL) {
        ((struct class_1466754c0 *)(v1))->ctor(a1, a2, a3, a4);
    }
    return v1;
}

struct class_1466754c0 *class_1466754c0::ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    ((struct class_146401d60 *)((struct class_146401d60 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1466754c0_vtbl *)((void *)&g_1466754c0));
    return this;
}

struct s_14005d3e0_42 *class_1466754c0::vf1(struct s_14478cd50_1 *a2)
{
    struct s_14478cd50_16 *v1;
    uint16_t v2;

    this->sub_14478dab0(a2);
    v1 = (struct s_14478cd50_16 *)sub_1453d8fe0(((void *)(*(uint64_u *)(a2->f0x8_64 + 8))), this->f0x10_16);
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return v1;
    }
    return ((struct s_14005d3e0_42 *)(memset(((char *)((void *)this)) + 40, 0, (uint32_t)v2 << 2)));
}

void class_1466754c0::vf3(struct class_146696f80 *a2, struct s_1400682f0_33 *a3)
{
    struct s_14478cda0_32 *v1;
    uint8_t v2;
    void *v3, *v6;
    uint16_t v4, v8;
    uint64_t v5, v7;
    uint32_t v9, v10;
    uint8_t local_68[56];

    v1 = (struct s_14478cda0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x822_8;
    v3 = ((char *)((void *)v1)) + 32;
    this->f0xac_8 = v2;
    this->f0x20_64 = (uint64_t)v3;
    this->f0xa8_32 = v1->f0x820_16;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v4 = a3->f0x10_16;
        if (v4 != 0) {
            v5 = (uint32_t)v4 << 6;
            v6 = (void *)a3->f0x8_64;
            v7 = 0;
            do {
                sub_14545b8a0(a2, *(uint32_u *)v6, ((struct s_140118050_0 *)(this->f0x20_64 + v7)));
                v7 = v7 + 64;
                v6 = ((char *)(v6)) + 4;
            } while (v5 != v7);
        }
    } else if (v2 == 1) {
        v8 = a3->f0x10_16;
        sub_14478d3f0(this, local_68, a2, ((void *)(a3->f0x8_64)), ((uint64_t)(v3)), 0);
        if (v8 >= 2) {
            v9 = 1;
            do {
                sub_14478da10(a2, ((void *)(a3->f0x8_64)), local_68, v9);
                sub_14478d3f0(this, local_68, a2, ((void *)(a3->f0x8_64)), this->f0x20_64, v9);
                v10 = v9 + 1;
                v9 = v10;
            } while (v8 != v9);
        }
    } else if (v2 == 0) {
        sub_14478ced0(this, a2, ((void *)(a3->f0x8_64)), a3->f0x10_16, ((uint64_t)(v3)));
    }
    return;
}

void sub_14478ced0(struct class_1466754c0 *a1, struct s_144da0e70_0 *a2, void *a3, uint16_t a4, uint64_t a5)
{
    void *v1, *v3, *v10;
    uint64_t v2, v9;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a4 != 0) {
        v1 = (void *)(a5 + 32);
        local_118 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_128 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        v2 = 0;
        do {
            v3 = ((char *)(v1)) - 32;
            v4 = *(uint128_t *)v3;
            v5 = *(uint128_t *)(((char *)(v1)) - 16);
            v6 = *(uint128_t *)v1;
            v7 = *(uint32_u *)(((char *)(v1)) + 8);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = v2 << 2;
            v10 = ((char *)(a3)) + v9;
            v11 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
            v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
            v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = (uint32_t)v_fcmp_olt32x4(0, v13);
            v16 = rsqrtps(v14);
            v17 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
            v18 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
            v20 = v_fadd32x4(v17, v19);
            v21 = v_fsub32x4(v17, v19);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
            v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
            v25 = (uint32_t)v22;
            v26 = *(uint32_u *)v3;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = *(uint32_u *)(((char *)(v1)) - 12);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v8) & v_fcmp_olt32x4(v29, v8), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
            sub_144daa460(a2, &local_f8, *(uint32_u *)v10);
            v31 = local_f8;
            v32 = v_fmul32x4(v30, v31);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0), v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31);
            v35 = v_fmul32x4(v30, v34);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rcpps(v37);
            v39 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v37), v37, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            v42 = v_fmul32x4(v41, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
            v43 = rcpps(v42);
            v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42 & local_118);
            v45 = v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v42);
            v46 = v_fmul32x4(v45, v45);
            v47 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v48 = v_fmul32x4(v46, v46);
            v49 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v44 & ((v42 & u128(0x8000000080000000, 0x8000000080000000)) | local_128), v45)));
            v50 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
            v51 = *(uint32_u *)(((char *)((void *)a1)) + v9 + 40);
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v52));
            v54 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v37, v47), v_select32x4(v_fcmp_olt32x4(v50, v41), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v37, v47), v_fadd32x4(v49, v_select32x4(v_fcmp_olt32x4(v41, v50), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v49)), v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52, 0, 4, 1, 5));
            v55 = v_fround_rne32x4(v_fmul32x4(v54, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v56 = v_fmuladd32x4(v55, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v54);
            v57 = v_fmul32x4(v56, v56);
            v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = rcpps(v41);
            v60 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v55) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v58, v56), v_fmuladd32x4(v_fneg32x4(v56), v58, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
            v61 = (uint32_t)v60;
            v62 = v_fmuladd32x4(v34, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
            v63 = v_fmul32x4(v62, v62);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            local_108 = v_select32x4(v_fcmp_oeq32x4(v41, v50), v30, v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)));
            sub_144da0e70(a2, *(uint32_u *)v10, &local_108);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 64;
        } while (a4 != v2);
    }
    return;
}

void sub_14478d3f0(struct class_1466754c0 *a1, void *a2, struct s_144e23510_0 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v9;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92;
    uint8_t local_128[48];

    v1 = a6;
    v2 = (void *)a5;
    v3 = v1 << 2;
    v4 = ((char *)(a4)) + v3;
    v5 = v1 << 6;
    sub_145281cc0(a3, *(uint32_u *)v4, local_128);
    v6 = *(uint128_t *)local_128;
    v7 = *(uint128_t *)&local_128[32];
    v8 = *(uint128_t *)&local_128[16];
    v9 = ((char *)(v2)) + v5;
    v10 = *(uint32_u *)(((char *)(v9)) + 8);
    v11 = *(uint32_u *)(((char *)(v9)) + 24);
    v12 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
    v16 = *(uint32_u *)v9;
    v17 = v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = *(uint32_u *)(((char *)(v9)) + 4);
    v19 = *(uint32_u *)(((char *)(v9)) + 16);
    v20 = v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v21 = *(uint32_u *)(((char *)(v9)) + 20);
    v22 = *(uint32_u *)(((char *)(v9)) + 32);
    v23 = *(uint32_u *)(((char *)(v9)) + 36);
    v24 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v25 = *(uint32_u *)(((char *)(v9)) + 40);
    v26 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
    v27 = v_shuffle32x4(v26, v_shuffle32x4(v20, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v28 = v_shuffle32x4(v_shuffle32x4(v20, v24, 4, 5, 2, 3), v26, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 6), v_shuffle32x4(v27, v27, 1, 2, 4, 5));
    v31 = v_fadd32x4(v30, v_shuffle32x4(v27, v27, 0, 1, 6, 4));
    v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v27, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    v35 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
    v36 = v_shuffle32x4(v_shuffle32x4(v24, v26, 4, 5, 2, 3), v20, 2, 0, 5, 4);
    v37 = (uint32_t)v20;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fadd32x4(v36, v29);
    v40 = v_fsub32x4(v36, v29);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
    v43 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
    v44 = (uint32_t)v41;
    v45 = (uint32_t)v_fcmp_olt32x4(0, v31);
    v46 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v35) & v_fcmp_olt32x4(v34, v35), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v34), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v49);
    v52 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v54 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
    v55 = rsqrtps(v54);
    v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
    v57 = v_fmul32x4(v52, v52);
    v58 = v_fmuladd32x4(v_fmul32x4(v57, v57), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v59 = (uint32_t)v51;
    v60 = v_fmuladd32x4(v7, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v6)));
    v61 = (uint128_t)as_u32(f32_fma(-2.0f, *(float_u *)(((char *)((void *)a1)) + v3 + 40), 2.0f));
    v62 = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_select32x4(v52, v_fmuladd32x4(v_fneg32x4(v58), v56, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v58, v56)));
    v63 = (uint32_t)v60;
    v64 = v_fmul32x4(v62, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v66 = v_ftosi_rtz32x4(v_fadd32x4(v65, v64));
    v67 = v_sitof32x4(v66);
    v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v62));
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = v66 & u128(0x100000001, 0x100000001);
    v72 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
    v73 = v_select32x4(v_eq32x4(v71, 0), v72, v70);
    v74 = v_select32x4(v_sub32x4(0, v71), v72, v70);
    v75 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
    v76 = v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v77 = *(uint32_u *)&local_128[36];
    v78 = *(uint32_u *)&local_128[40];
    v79 = v_fmul32x4(v60, v75);
    v80 = v_fmuladd32x4(v_fneg32x4(v60), v75, u128(0x8000000080000000, 0x8000000080000000));
    v81 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76);
    v82 = v_shuffle32x4(v79, v80, 0, 5, 2, 3);
    v83 = *(uint32_u *)&local_128[32];
    v84 = *(uint32_u *)&local_128[20];
    v85 = v_fmuladd32x4(v81, v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v76, 4, 1, 2, 3));
    v86 = v_fmuladd32x4(v81, v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v60), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v80, v79, 0, 0, 5, 4), v79, 2, 0, 6, 4), v76, 0, 1, 6, 3));
    v87 = *(uint32_u *)&local_128[4];
    v88 = *(uint32_u *)&local_128[16];
    v89 = *(uint32_u *)&local_128[8];
    v90 = v_fmuladd32x4(v81, v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v60), v_shuffle32x4(v_shuffle32x4(v80, v79, 2, 2, 4, 4), v76, 0, 5, 2, 3));
    v91 = *(uint32_u *)local_128;
    v92 = *(uint32_u *)&local_128[24];
    *(uint128_t *)a2 = v85;
    *(uint128_t *)(((char *)(a2)) + 16) = v90;
    *(uint128_t *)(((char *)(a2)) + 32) = v86;
    *(uint128_t *)local_128 = v_fmuladd32x4(v86, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v86, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
    *(uint128_t *)&local_128[32] = v_fmuladd32x4(v86, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v85)));
    sub_14171ba00(a3, *(uint32_u *)v4, ((struct s_140118050_0 *)(local_128)));
    return;
}

void sub_14478da10(struct s_144e23510_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = ((char *)(a2)) + ((uint64_t)a4 << 2);
    sub_145281cc0(a1, *(uint32_u *)v1, local_78);
    sub_145281cc0(a1, *(uint32_u *)(((char *)(a2)) + ((uint64_t)(a4 - 1) << 2)), local_b8);
    v2 = *(uint128_t *)&local_b8[48];
    v3 = v_fsub32x4(*(uint128_t *)&local_78[48], v2);
    v4 = (uint32_t)v3;
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a3, v2)));
    sub_14171ba00(a1, *(uint32_u *)v1, ((struct s_140118050_0 *)(local_78)));
    return;
}

void class_1466754c0::sub_14478dab0(struct s_14478cd50_1 *a2)
{
    int16_t v1, v3, v5;
    void *v2, *v7, *v12, *v15;
    struct s_14478dab0_32 *v4;
    struct s_14478dab0_33 *v6;
    uint64_t v8;
    uint32_t v9, v10, v11;
    struct s_14478dab0_34 *v13;
    int8_t v14, v16;

    v1 = this->f0xc_16;
    v2 = (void *)a2->f0x10_64;
    v3 = this->f0xe_16;
    v4 = (struct s_14478dab0_32 *)sub_14478cc40(v2, v3);
    if (v4 == NULL || v4->f0x4_8 != 2) {
        if (v3 == 0) {
            this->f0x18_64 = 0;
            return;
        }
        v5 = this->f0x10_16;
        v6 = (struct s_14478dab0_33 *)a2->f0x8_64;
        v7 = (void *)a2->f0x18_64;
        v8 = (uint64_t)v3 - 1;
        v9 = (uint16_t)(v3 - 1);
        v10 = 1;
        v11 = 0;
        for (;;) {
            v12 = ((char *)(v2)) + ((uint64_t)(uint16_t)v8 << 3);
            switch ((uint64_t)((uint32_t)*(uint8_t *)(((char *)(v12)) + 6) & 3)) {
            case 0:
                v11 = v11 + 1;
                break;
            case 1:
                v11 = v11 - 1;
                break;
            case 2:
                v13 = (struct s_14478dab0_34 *)sub_14478dc10(v2, v7, v9);
                v14 = *(uint8_t *)(((char *)(v12)) + 4);
                if (v1 != (uint16_t)v14) {
                    if (v14 != 2) break;
                    if (__builtin_expect(!!(v10 != 1), 0)) {
                        v10 = v10 - 1;
                        break;
                    }
                    v15 = (void *)v6->f0x8_64;
                    v16 = *(uint8_t *)(((char *)(sub_1453d8fe0(v15, v5))) + 18);
                    if (((v16 ^ *(uint8_t *)(((char *)(sub_1453d8fe0(v15, v13->f0x10_16))) + 18)) & 0x1f) == 0) {
                        if (v11 != 0) {
                            this->f0x18_64 = 0;
                            return;
                        }
                        this->f0x18_64 = (uint64_t)v13;
                        return;
                    }
                    v10 = 0;
                } else {
                    v10 = v10 + 1;
                }
                break;
            case 3:
                break;
            default:
                __unreachable();
            }
            if ((uint16_t)v8 != 0) {
                v8 = v8 - 1;
                v9 = v9 - 1;
            } else {
                break;
            }
        }
        this->f0x18_64 = 0;
    } else {
        this->f0x18_64 = 0;
    }
    return;
}

void *sub_14478dc10(void *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)a3 << 3);
    if ((*(uint8_t *)(((char *)(v1)) + 6) & 3) != 2) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + 5) << 3));
}

struct class_146675490 *sub_14478dc30(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    struct class_146675490 *v1;

    v1 = (struct class_146675490 *)sub_1408a9f50(2096);
    if (v1 != NULL) {
        ((struct class_146675490 *)(v1))->ctor(a1, a2, a3, a4);
    }
    return v1;
}

struct class_146675490 *class_146675490::ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    ((struct class_146401d60 *)((struct class_146401d60 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146675490_vtbl *)((void *)&g_146675490));
    return this;
}

void class_146675490::vf1()
{
    this->f0x822_8 = 0;
    return;
}

int32_t class_146675490::vf3(struct class_146696f80 *a2, struct s_1400682f0_33 *a3)
{
    uint16_t v1;
    void *v2, *v6, *v8;
    uint8_t v3;
    uint64_t v4, v5, v7;

    v1 = a3->f0x10_16;
    v2 = (void *)a3->f0x8_64;
    v3 = this->f0x822_8;
    if (v3 != 0) {
        if (v3 != 2) {
            if (__builtin_expect(!!(v3 != 1 || v1 == 0), 0)) {
                v4 = v3;
                this->f0x820_16 = v1;
                return v4;
            }
            v5 = 0;
            v6 = ((char *)((void *)this)) + 32;
            do {
                v4 = sub_145281cc0(a2, *(uint32_u *)(((char *)(v2)) + (v5 << 2)), v6);
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 64;
            } while (v1 != v5);
            this->f0x820_16 = v1;
            return v4;
        }
    }
    if (v1 == 0) {
        v4 = v3;
        this->f0x820_16 = v1;
        return v4;
    }
    v7 = 0;
    v8 = ((char *)((void *)this)) + 32;
    for (;;) {
        v4 = sub_14545b7b0(a2, *(uint32_u *)(((char *)(v2)) + (v7 << 2)), v8);
        v7 = v7 + 1;
        if (v1 == v7) {
            this->f0x820_16 = v1;
            return v4;
        }
        v8 = ((char *)(v8)) + 64;
    }
}

int32_t class_1466754f0::vf1()
{
    this->f0x78_64 = 0;
    this->f0xa0_32 = 0;
    this->f0x28_64 = 0x1ffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
    this->f0x68_32 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x4100000041000000;
    this->f0x6c_64 = 0;
    this->f0x74_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000);
    return 0;
}

uint128_t class_146675550::vf1()
{
    this->f0x4c_8 = 0;
    this->f0x44_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x4100000041000000;
    this->f0x40_32 = 2;
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    return 0;
}

uint64_t sub_14478de00(struct s_140047dc0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v8;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7, v9;
    uint32_t local_44;

    v1 = a5;
    if (v1 == 0) {
        if (a3 == 0) {
            v2 = (void *)(uint64_t)v1;
        } else {
            v3 = a3;
            v4 = (v3 << 4) + (v3 << 5);
            v5 = 0;
            do {
                v2 = (void *)sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v5 + 32), &local_44);
                v5 = v5 + 48;
            } while (v4 != v5);
        }
    } else {
        v6 = (void *)a6;
        v2 = (void *)memset(v6, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint64_t)v1 << 2);
        if (a3 == 0) {
            return (uint64_t)v2;
        }
        v7 = 0;
        do {
            v2 = (void *)sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v7 * 48 + 32), &local_44);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b9;
            v8 = local_44;
            v2 = NULL;
            for (;;) {
                v9 = (uint64_t)v2 << 2;
                if (v8 == *(uint32_u *)(((char *)(a4)) + v9)) break;
                v2 = ((char *)(v2)) + 1;
                if (v1 == (uint64_t)v2) goto continue_b9;
            }
            *(uint32_u *)(((char *)(v6)) + v9) = v7;
        continue_b9:
            v7 = v7 + 1;
        } while (v7 != a3);
    }
    return (uint64_t)v2;
}

void sub_14478dee0(void *a1, struct s_144f64640_0 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v4;
    uint128_t v2, v5, v6, v7, v8, v9;
    void *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a7;
    sub_144daa460(a2, &local_58, v1);
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 0)) {
        *(uint128_t *)a1 = local_58;
    } else {
        v3 = (void *)a6;
        v4 = a5;
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v2, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v8, v_fneg32x4(v8)), *(uint128_u *)v3);
        local_38 = *(uint128_t *)v3;
        local_48 = v9;
        sub_14002af10(a1, a2, &local_48, a4, v4, ((uint64_t)(&local_38)), v1);
    }
    return;
}

int8_t sub_14478dfc0(struct s_14478dfc0_0 *a1, uint64_t a2)
{
    uint8_t v1, v7;
    uint64_t v2, v5, v8, v10, v42;
    struct s_14478dfc0_33 *v3, *v40;
    uint32_t v4, v41, v43;
    struct s_14478dfc0_32 *v6;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (uint8_t)(a2 >> 32) & 4;
    if (v1 != 0) {
        v2 = *(uint64_u *)(a1->f0x88_64 + 56);
        if (v2 != 0) {
            sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_138, a1->f0x78_32);
            v4 = a1->f0x78_32;
            v3 = (struct s_14478dfc0_33 *)a1->f0x10_64;
            sub_144e15620(&local_128, ((void *)(v3->f0x8_64)), v4, &local_138, v2, 0);
            v5 = v_eq32x4(local_128, 0) ^ v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
            if (((uint8_t)v5 & 1) != 0 || ((uint8_t)(v5 >> 32) & 1) != 0) {
                local_98 = local_138;
                sub_144da0e70(v3, v4, &local_98);
            }
        }
    }
    if (((1e-6f >= as_f32((uint32_t)a2)) | (((uint8_t)(a2 >> 32) & 2) == 0)) != 0) {
        return 0;
    }
    v6 = (struct s_14478dfc0_32 *)a1->f0x88_64;
    v7 = v6->f0x1bc_8;
    if (v7 == 0) {
        v8 = 224;
        v9 = *(uint128_t *)(((char *)((void *)v6)) + v8);
    } else {
        if (v7 == 2) {
            return 0;
        }
        if (v7 != 1) {
            v9 = 0;
        } else {
            v10 = 256;
            v9 = *(uint128_t *)(((char *)((void *)v6)) + v10);
        }
    }
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_138, a1->f0x78_32);
    v11 = local_138;
    v12 = v_fsub32x4(v11, v9);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    sub_14478e3d0(a1, &local_128, 1);
    v18 = local_128;
    if ((v_fcmp_olt32x4(v18, v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_olt32x4(v17, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v19 = rcpps(v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v23 = rcpps(v22);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v_fsub32x4(v18, v17));
        v21 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_a8, a1->f0x74_32);
    v24 = v_fsub32x4(v9, v11);
    v25 = local_a8;
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v24);
    v29 = v_fsub32x4(v25, v11);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v28, v_fmul32x4(v29, rsqrtps(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = sinf(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), 0.7853982f, 0.7853982f));
    v35 = v_shuffle32x4(v28, insert128(v34, as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fmuladd32x4(v35, v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v20, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21), rsqrtps(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))), *(uint128_u *)(((char *)((void *)a1)) + 192)), v11);
    sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_148, a1->f0x74_32);
    sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_b8, a1->f0x70_32);
    local_c8 = local_148;
    v39 = local_b8;
    local_f8 = v11;
    local_e8 = v25;
    local_108 = v38;
    local_118 = v39;
    sub_144e1ff00(&local_148, &local_e8, &local_f8, &local_108, ((uint64_t)(&local_c8)), ((uint64_t)(&local_118)));
    if (v1 != 0) {
        v41 = a1->f0x74_32;
        v40 = (struct s_14478dfc0_33 *)a1->f0x10_64;
        v42 = *(uint64_u *)(a1->f0x88_64 + 48);
        if (v42 == 0) {
            v43 = v41;
        } else {
            sub_144e15620(local_d8, ((void *)(v40->f0x8_64)), v41, &local_148, v42, 0);
            v43 = v41;
        }
    } else {
        v43 = a1->f0x74_32;
        v40 = (struct s_14478dfc0_33 *)a1->f0x10_64;
    }
    sub_144da0e70(v40, v43, &local_148);
    return 1;
}

void sub_14478e3d0(void *a1, void *a2, uint8_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + ((uint32_t)(a3 ^ 1) << 4) + 160);
    return;
}

void *sub_14478e3f0(struct s_14478e3f0_0 *a1, void *a2)
{
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x20_64)), a2, a1->f0x40_32);
    return a2;
}

uint128_t sub_14478e420(void *a1, struct s_14478e420_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a5;
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a2->f0xc_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fadd32x4(v_fmuladd32x4(v11, v9, v1), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v13 = v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v6));
    v14 = v_fadd32x4(v13, v13);
    v15 = v_fadd32x4(v_fmuladd32x4(v14, v11, v5), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v6)));
    v16 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v4, v3)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v12), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fneg32x4(v3)));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v15), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v29 = rsqrtps(v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    v31 = v_fmul32x4(v26, v26);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v32), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30));
    if (f32_lessgreater(as_f32((uint32_t)v33), 0.0f) || f32_unordered(as_f32((uint32_t)v33), 0.0f)) {
        v34 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7))), v12), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v33 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)!(as_f32((uint32_t)v36) <= 0.0f), 0, 32), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    return v33;
}

void *sub_14478e6a0(struct s_14478e6a0_0 *a1, void *a2)
{
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x20_64)), a2, a1->f0x44_32);
    return a2;
}

int32_t class_146676e70::vf3(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_58[32];

    v1 = sub_144f64580(((struct class_146696f80 *)(this->f0x20_64)), this->f0x4c_32, local_58);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v3 = *(uint128_t *)local_58;
    v4 = *(uint128_t *)&local_58[16];
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v4, v2)), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    *(uint128_t *)a2 = v4;
    return v1;
}

void sub_14478e770(void *a1, void *a2, struct s_14478e770_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fneg32x4(v3);
    v5 = v_fmuladd32x4(v4, u128(0x3f800000, 0x0), v_fmul32x4(v2, 0x3f80000000000000));
    v6 = v_fmuladd32x4(v3, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v2, u128(0x3f800000, 0x0)));
    v7 = v_fadd32x4(v5, v5);
    v8 = v_fadd32x4(v6, v6);
    v9 = a3->f0xc_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v2)), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v2))), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v8, v7), 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2);
    return;
}

void sub_14478e820(struct s_14478e820_0 *a1, void *a2, struct s_14478e820_2 *a3)
{
    void *v1, *v50;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)((void *)a3)) + 224;
    if (!(a3->f0x154_f32 > 1e-6f)) {
        v2 = *(uint128_t *)v1;
    } else {
        sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_d8, a1->f0x80_32);
        v3 = local_d8;
        v4 = a3->f0x154_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fmul32x4(v3, u128(0x3f80000000000000, 0x0));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fmuladd32x4(v5, v_fadd32x4(v3, u128(0xbf80000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x0));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v9), v9, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v14);
        v16 = rcpps(v15);
        v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmul32x4(v8, v8);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = (uint128_t)as_u32(1.0f - a3->f0x154_f32);
        v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v9), v_select32x4(v_fcmp_olt32x4(v17, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v14, v17), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24)), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v5, 0, 4, 1, 5));
        v29 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v28));
        v30 = v_fmuladd32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v28);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = rcpps(v14);
        v34 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
        v35 = (uint32_t)v34;
        v36 = v_fmuladd32x4(v3, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = *(uint128_t *)v1;
        v42 = v_fcmp_ole32x4(u128(0x3f7d70a4bc23d70a, 0xbc23d70abc23d70a), v3);
        v43 = (uint32_t)-(int32_t)((~(v42 & v_fcmp_ole32x4(v3, u128(0x3f8147ae3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v42, v42)) == 0);
        v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v8), v_select32x4(v_fcmp_oeq32x4(v14, v17), u128(0x3f80000000000000, 0x0), v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40))));
        v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v46 = v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7));
        v47 = v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v45));
        v48 = v_fadd32x4(v47, v47);
        sub_144daa490(((struct class_146696f80 *)(a1->f0x10_64)), &local_e8, a1->f0x80_32);
        v49 = a3->f0x154_32;
        v2 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), local_e8, v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v44, v44, 3, 3, 7, 7), v41), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45))));
    }
    a3->f0x161_8 = 2;
    v50 = ((char *)(a2)) + 16;
    *(uint128_t *)(((char *)((void *)a3)) + 208) = *(uint128_t *)v50;
    *(uint128_t *)v1 = v2;
    local_f8 = *(uint128_t *)v50;
    local_108 = *(uint128_t *)v1;
    sub_144e128a0(((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x7c_32, &local_108, &local_f8, ((uint64_t)(a3)));
    sub_144e129a0(((struct class_146696f80 *)(a1->f0x10_64)), a3);
    a3->f0x161_8 = 4;
    return;
}

void sub_14478ed20(struct s_14478ed20_0 *a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14478ed20_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    float v46;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14478ed20_32 *)a6;
    local_14c = as_u32(a3);
    v2 = (void *)a5;
    sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_e8, *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v1->f0x154_f32 > 1e-6f) << 2) + 124));
    v4 = local_e8;
    v3 = *(uint128_t *)a4;
    v5 = v_fmul32x4(v4, v3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0), v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    v8 = v_fmul32x4(v7, v4);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v10);
    v12 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v10), v10, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = v_fmul32x4(v14, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11));
    v16 = rcpps(v15);
    local_128 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    local_138 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmul32x4(v19, v19);
    v21 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
    v23 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v1->f0x150_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint128_t)as_u32(1.0f - v1->f0x150_f32);
    v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v23), v_select32x4(v_fcmp_olt32x4(v21, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v23), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v14, v21), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25, 0, 4, 1, 5));
    v28 = v_fround_rne32x4(v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v29 = v_fmuladd32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27);
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_148 = u128(0x100000001, 0x100000001);
    v32 = v_fmuladd32x4(v25, v_fsub32x4(v7, v4), v4);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = rcpps(v14);
    v38 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v29), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
    v39 = (uint32_t)v38;
    v40 = v_fmuladd32x4(v7, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v4));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = (uint32_t)-(int32_t)((~(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v7, v7)) == 0);
    *(uint128_t *)a4 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), v_select32x4(v_fcmp_oeq32x4(v14, v21), v4, v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44))));
    if (!(v1->f0x154_f32 > 1e-6f)) {
        *(uint128_t *)v2 = *(uint128_t *)a4;
        v46 = 1.0f;
    } else {
        sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_118, a1->f0x7c_32);
        v47 = local_118;
        v48 = *(uint128_t *)v2;
        v49 = v_fmul32x4(v48, v47);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), 0), v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47);
        v52 = v_fmul32x4(v51, v48);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v54), v54, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v56 = rsqrtps(v55);
        v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
        v58 = rcpps(v54);
        v59 = v_fmul32x4(v57, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58));
        v60 = rcpps(v59);
        v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & local_128);
        v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | local_138), v62)));
        v66 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
        v67 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
        v68 = v1->f0x150_32;
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = v_fmuladd32x4(v69, v_fsub32x4(v48, v51), v51);
        v71 = (uint128_t)as_u32(1.0f - v1->f0x150_f32);
        v72 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v54, v67), v_select32x4(v_fcmp_olt32x4(v66, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v54, v67), v_fadd32x4(v65, v_select32x4(v_fcmp_olt32x4(v57, v66), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v65)), v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v69, 0, 4, 1, 5));
        v73 = v_fround_rne32x4(v_fmul32x4(v72, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v74 = v_fmuladd32x4(v73, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v72);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v77 = rcpps(v57);
        v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v73) & local_148, 0), v_fmul32x4(v76, v74), v_fmuladd32x4(v_fneg32x4(v74), v76, u128(0x8000000080000000, 0x8000000080000000))));
        v79 = (uint32_t)v78;
        v80 = v_fmuladd32x4(v48, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v51));
        v81 = v_fmul32x4(v80, v80);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v85 = v_fmul32x4(v70, v70);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = rsqrtps(v87);
        v89 = (uint32_t)-(int32_t)(~(v_fcmp_ole32x4(v_fadd32x4(v51, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v48) & v_fcmp_ole32x4(v48, v_fadd32x4(v51, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) == 0);
        *(uint128_t *)v2 = v_select32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v70), v_select32x4(v_fcmp_oeq32x4(v57, v66), v51, v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84))));
        v46 = 1.0f;
    }
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_118, a1->f0x7c_32);
    v90 = (uint128_t)as_u32((v46 - v1->f0x158_f32) * (v46 - v1->f0x150_f32));
    local_f8 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    sub_14001fee0(a1, v1, a2, &local_f8, 0);
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_108, a1->f0x7c_32);
    v91 = v_fsub32x4(local_108, local_118);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v1->f0x148_f32 = f32_min_x86(f32_sqrt((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) + as_f32(local_14c)) * 0.5f), v1->f0x148_f32);
    return;
}

void sub_14478f580(struct s_14478f580_0 *a1, void *a2)
{
    struct s_14478f580_32 *v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14478f580_32 *)a1->f0x88_64;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 176);
    v2 = v1->f0xc0_32;
    local_38 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = v1->f0x15c_32;
    local_48 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_14001da90(a2, ((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x74_32, a1->f0x78_32, a1->f0x7c_32, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)), ((uint64_t)(&local_28)));
    return;
}

int32_t class_146677030::vf3(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_58[32];

    v1 = sub_144f64580(((struct class_146696f80 *)(this->f0x20_64)), this->f0x48_32, local_58);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v3 = *(uint128_t *)local_58;
    v4 = *(uint128_t *)&local_58[16];
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v4, v2)), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    *(uint128_t *)a2 = v4;
    return v1;
}

int32_t class_146676f90::vf3(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint64_t v4;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    sub_144f64ac0(((struct class_146696f80 *)(this->f0x20_64)), this->f0x4c_32, local_78);
    v1 = ((char *)((void *)this)) + 96;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)&local_78[16]);
    sub_144f64ac0(((struct class_146696f80 *)(this->f0x20_64)), this->f0x48_32, local_98);
    v3 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)&local_98[16]);
    v4 = sub_144f64580(((struct class_146696f80 *)(this->f0x20_64)), this->f0x44_32, local_b8);
    v5 = *(uint128_t *)local_b8;
    v6 = *(uint32_u *)&local_b8[4];
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_b8[12];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint32_u *)local_b8;
    v14 = *(uint32_u *)&local_b8[8];
    v15 = v_fadd32x4(v_fmuladd32x4(v12, v10, v_fadd32x4(v3, *(uint128_u *)&local_b8[16])), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v16 = *(uint128_t *)local_98;
    v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v17, v16, 0, 5, 2, 7);
    v19 = v_shuffle32x4(v17, v16, 4, 1, 2, 7);
    v20 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v16, v17, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v16, v12))));
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
    v23 = v_fmuladd32x4(v22, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v24 = v_fadd32x4(v23, v23);
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_fadd32x4(v15, v2)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
    *(uint128_t *)a2 = v15;
    return v4;
}

struct class_146675370 *class_146675370::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_14478f870(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e45020 == 1) {
        v1 = *(uint64_u *)&g_149e44ff0;
        sub_1400b0740(&g_149e44ff0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint8_t *)&g_149e45020 = 0;
    }
    sub_14478cbf0(); return;
}
