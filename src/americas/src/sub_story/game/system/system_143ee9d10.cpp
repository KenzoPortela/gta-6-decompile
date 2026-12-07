#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ee9d10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208910.h"
#include "americas/src/sub_story/game/frontend/frontend_141208a90.h"
#include "americas/src/sub_story/game/network/network_141226570.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/animation/animation_1431810d0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_1440a9ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e32030.h"
#include "americas/src/sub_story/game/system/system_144e32090.h"
#include "americas/src/sub_story/game/system/system_144e32150.h"
#include "americas/src/sub_story/game/system/system_144e3cac0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab7c0.h"

struct class_14655e3d0 *class_14655e3d0::ctor_2(struct s_140034e90_1 *a2, struct s_140328060_0 *a3)
{
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_14655e3d0_vtbl *)((void *)&g_14655e3d0));
    this->f0x48_64 = 0;
    sub_144e32150(this, a3);
    this->vf8(a2, a3);
    return this;
}

uint64_t sub_143ee9d70(struct s_143ee9d70_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a2, &local_14);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_141208a90(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_14, a3);
}

uint64_t sub_143ee9db0(struct s_143ee9db0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a2, &local_14);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_144e730b0(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_14, a3);
}

uint64_t sub_143ee9df0(struct s_143ee9df0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a2, &local_14);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_141208910(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_14, a3, a4);
}

uint64_t sub_143ee9e30(struct s_143ee9e30_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a2, &local_14);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1440a9ac0(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_14, a3, a4);
}

uint64_t sub_143ee9e70(struct s_143ee9e70_0 *a1, uint32_t a2, void *a3, float a4)
{
    struct s_143ee9e70_32 *v1;
    void *v2;
    bool v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint64_t v47;
    uint32_t local_cc;
    uint8_t local_c8[32];

    v1 = (struct s_143ee9e70_32 *)sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a2, ((uint64_t)(&local_cc)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)a1)) + 32;
    v3 = f32_unordered(a4, 1.0f);
    if (f32_lessgreater(a4, 1.0f) || v3) {
        v4 = *(uint128_t *)a3;
        v5 = v1->f0xc_32;
        v6 = v1->f0x0_32;
        v7 = v1->f0x4_32;
        v8 = v1->f0x8_32;
        v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v9, v4, 0, 5, 2, 7);
        v11 = v_shuffle32x4(v9, v4, 4, 1, 2, 7);
        v12 = *(uint128_t *)v1;
        v13 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle64x2(v4, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4))));
        v14 = v_fmul32x4(v13, v12);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v16), v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v21);
        v23 = rcpps(v22);
        v24 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmul32x4(v27, v27);
        v29 = (uint128_t)as_u32(a4);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
        v32 = (uint128_t)as_u32(1.0f - a4);
        v33 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v18), v_select32x4(v_fcmp_olt32x4(v24, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v31, v_select32x4(v_fcmp_olt32x4(v21, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v31)), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v30, 0, 4, 1, 5));
        v34 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v33));
        v35 = v_fmuladd32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v33);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = rcpps(v21);
        v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v37, v35), v_fmuladd32x4(v_fneg32x4(v35), v37, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v13, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v12));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fmuladd32x4(v30, *(uint128_t *)(((char *)((void *)v1)) + 16), *(uint128_u *)(((char *)(a3)) + 16));
        *(uint128_t *)local_c8 = v_select32x4(v_fcmp_oeq32x4(v21, v24), v12, v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)));
        *(uint128_t *)&local_c8[16] = v46;
        v47 = (uint64_t)local_c8;
    } else {
        v48 = *(uint128_t *)a3;
        v49 = v1->f0xc_32;
        v50 = v1->f0x0_32;
        v51 = v1->f0x4_32;
        v52 = v1->f0x8_32;
        v53 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v1)) + 16), *(uint128_u *)(((char *)(a3)) + 16));
        v54 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v48, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v48, 4, 1, 2, 7);
        *(uint128_t *)local_c8 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle64x2(v48, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v48))));
        *(uint128_t *)&local_c8[16] = v53;
        v47 = (uint64_t)local_c8;
    }
    v1 = (struct s_143ee9e70_32 *)sub_141208a90(((struct s_1405668f0_0 *)(v2)), local_cc, ((void *)(v47)));
    return (uint64_t)v1;
}

uint64_t sub_143eea2e0(struct s_143eea2e0_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint64_t v1;
    void *v2, *v36;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49;
    uint32_t v38;
    uint32_t local_cc;
    uint8_t local_c8[32];

    v1 = sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a2, ((uint64_t)(&local_cc)));
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 32;
    v3 = *(uint128_t *)a3;
    if (a4 != 1.0f) {
        v4 = v_fmul32x4(v3, u128(0x3f80000000000000, 0x0));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rcpps(v6);
        v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v6), v6, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v11);
        v13 = rcpps(v12);
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v16 = v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v12);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint128_t)as_u32(a4);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v15 & ((v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v16)));
        v22 = (uint128_t)as_u32(1.0f - a4);
        v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v8, v6), v_select32x4(v_fcmp_olt32x4(v14, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v6, v8), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v11, v14), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21)), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20, 0, 4, 1, 5));
        v24 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v23));
        v25 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v23);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rcpps(v11);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v27, v25), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v3, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v3 = v_select32x4(v_fcmp_oeq32x4(v14, v11), u128(0x3f80000000000000, 0x0), v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)));
        *(uint128_t *)a3 = v3;
        v36 = ((char *)(a3)) + 16;
        v37 = v_fmul32x4(v20, *(uint128_u *)v36);
        *(uint128_t *)v36 = v37;
    } else {
        v37 = *(uint128_t *)(((char *)(a3)) + 16);
    }
    v38 = local_cc;
    *(v256_u *)local_c8 = *(v256_u *)&g_14614f7a0;
    sub_144e2af10(((struct s_1405668f0_0 *)(v2)), v38, local_c8);
    v39 = *(uint128_t *)&local_c8[16];
    v40 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v41 = *(uint128_t *)local_c8;
    v42 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v43 = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
    v44 = v_fadd32x4(v43, v43);
    v45 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v46 = (uint32_t)v3;
    v47 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = v_shuffle32x4(v47, v41, 0, 5, 2, 7);
    v49 = v_shuffle32x4(v47, v41, 4, 1, 2, 7);
    *(uint128_t *)local_c8 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_shuffle64x2(v41, v47, 1, 2), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fmul32x4(v41, v45))));
    *(uint128_t *)&local_c8[16] = v_fadd32x4(v_fmuladd32x4(v45, v44, v_fadd32x4(v37, v39)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v40)));
    v1 = sub_141208a90(((struct s_1405668f0_0 *)(v2)), v38, local_c8);
    return v1;
}

uint64_t sub_143eea750(struct s_143eea750_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    void *v2, *v37, *v39;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint32_t v41;
    uint32_t local_dc;
    uint8_t local_d8[48];

    v1 = sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a2, ((uint64_t)(&local_dc)));
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 32;
    if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) {
        v3 = *(uint128_t *)a3;
        v4 = v_fmul32x4(v3, u128(0x3f80000000000000, 0x0));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rcpps(v6);
        v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v6), v6, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v11);
        v13 = rcpps(v12);
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v16 = v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v12);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)a4;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v15 & ((v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v16)));
        v22 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)a4));
        v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v8, v6), v_select32x4(v_fcmp_olt32x4(v14, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v6, v8), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v11, v14), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21)), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20, 0, 4, 1, 5));
        v24 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v23));
        v25 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v23);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rcpps(v11);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v27, v25), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v3, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_select32x4(v_fcmp_oeq32x4(v14, v11), u128(0x3f80000000000000, 0x0), v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)));
        *(uint128_t *)a3 = v36;
        v37 = ((char *)(a3)) + 16;
        v38 = v_fmul32x4(v20, *(uint128_u *)v37);
        *(uint128_t *)v37 = v38;
        v39 = ((char *)(a3)) + 32;
        v40 = v_fmul32x4(v20, *(uint128_u *)v39);
        *(uint128_t *)v39 = v40;
        a4 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    } else {
        v40 = *(uint128_t *)(((char *)(a3)) + 32);
        v36 = *(uint128_t *)a3;
        v38 = *(uint128_t *)(((char *)(a3)) + 16);
    }
    v41 = local_dc;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
    sub_144e3cac0(((struct s_1405668f0_0 *)(v2)), v41, local_d8, a4);
    v42 = v_fmul32x4(v40, *(uint128_u *)&local_d8[16]);
    v43 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v44 = v_fmul32x4(v40, *(uint128_u *)&local_d8[32]);
    v45 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v42, v42, 2, 0, 5, 7)));
    v47 = v_fadd32x4(v46, v46);
    v48 = (uint32_t)v36;
    v49 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
    v50 = *(uint128_t *)local_d8;
    v51 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = v_shuffle32x4(v51, v50, 0, 5, 2, 7);
    v53 = v_shuffle32x4(v51, v50, 4, 1, 2, 7);
    *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v50, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v50, v49))));
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v_fmuladd32x4(v49, v47, v_fadd32x4(v38, v42)), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v43)));
    *(uint128_t *)&local_d8[32] = v44;
    v1 = sub_144e730b0(((struct s_1405668f0_0 *)(v2)), v41, local_d8);
    return v1;
}

uint64_t sub_143eeac00(struct s_143eeac00_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a2, ((uint64_t)(&local_2c)));
    if (v1 != 0) {
        v2 = local_2c;
        local_28 = *(uint128_t *)a3;
        v1 = sub_1440a9520(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), v2, &local_28);
    }
    return v1;
}

uint64_t sub_143eeac50(struct s_1451ab860_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v14, v13, 2, 2, 6, 6);
    v18 = v_shuffle32x4(v13, v14, 2, 2, 6, 6);
    local_58 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v13, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return sub_1451ab860(a1, a2, &local_58);
}

int8_t sub_143eeae10(struct s_143eeae10_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_143eeae10_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;
    uint8_t v7;

    v1 = (struct s_143eeae10_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = ((uint64_t)(sub_1401cfe60(v2, v1->f0x30_32, 0xf791a95f, a2)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = ((char *)(v2)) + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12;
    v6 = *(uint16_u *)(((char *)(v5)) + 10);
    v7 = *(uint8_t *)(((char *)(v5)) + 8);
    if (v7 == 3) {
        *(uint64_u *)(((char *)(v4)) + (v6 << 2)) = 0xffffffffffffffff;
    } else if (v7 != 4) {
        *(uint128_t *)(((char *)(v4)) + (v6 << 2)) = v_eq32x4(xmm0, xmm0);
    } else {
        *(uint32_u *)(((char *)(v4)) + (v6 << 2)) = 0xffffffff;
    }
    return 1;
}

int8_t sub_143eeae90(struct s_143eeae90_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_143eeae90_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;
    uint8_t v7;

    v1 = (struct s_143eeae90_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = ((uint64_t)(sub_1401cfe60(v2, v1->f0x30_32, 0x98e1750c, a2)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = ((char *)(v2)) + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12;
    v6 = *(uint16_u *)(((char *)(v5)) + 10);
    v7 = *(uint8_t *)(((char *)(v5)) + 8);
    if (v7 == 3) {
        *(uint64_u *)(((char *)(v4)) + (v6 << 2)) = 0xffffffffffffffff;
    } else if (v7 != 4) {
        *(uint128_t *)(((char *)(v4)) + (v6 << 2)) = v_eq32x4(xmm0, xmm0);
    } else {
        *(uint32_u *)(((char *)(v4)) + (v6 << 2)) = 0xffffffff;
    }
    return 1;
}

int8_t sub_143eeaf10(struct s_143eeaf10_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_143eeaf10_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;
    uint8_t v7;

    v1 = (struct s_143eeaf10_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = ((uint64_t)(sub_1401cfe60(v2, v1->f0x30_32, 0x7aaa9f60, a2)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = ((char *)(v2)) + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12;
    v6 = *(uint16_u *)(((char *)(v5)) + 10);
    v7 = *(uint8_t *)(((char *)(v5)) + 8);
    if (v7 == 3) {
        *(uint64_u *)(((char *)(v4)) + (v6 << 2)) = 0xffffffffffffffff;
    } else if (v7 != 4) {
        *(uint128_t *)(((char *)(v4)) + (v6 << 2)) = v_eq32x4(xmm0, xmm0);
    } else {
        *(uint32_u *)(((char *)(v4)) + (v6 << 2)) = 0xffffffff;
    }
    return 1;
}

void *sub_143eeaf90(struct s_143eeaf90_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1498fa550)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_14655e328 *)((struct class_14655e328 *)8))->ctor(((void *)(a1->f0x48_64)), 0);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_14655e328 *)((struct class_14655e328 *)((uint64_t)v1 + 8)))->ctor(((void *)(a1->f0x48_64)), 0);
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_14668c2b0 *class_14668c2b0::ctor_2(struct s_140034e90_1 *a2, struct s_140328060_0 *a3)
{
    ((struct class_14655e3d0 *)((struct class_14655e3d0 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_14668c2b0_vtbl *)((void *)&g_14668c2b0));
    this->f0x50_64 = (uint64_t)&g_14668c300;
    return this;
}

void sub_143eeb030(struct s_143eeb030_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[24];

    v1 = *(uint32_u *)&g_149930760;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    *(uint64_u *)&local_18[16] = a1->f0x10_64;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_149fe6450)), 0xc4316d9d5579e14a, 0xb08c6ebf, local_18, 3, 88, 8, 0x80000000000002c1, v1);
    v2 = *(uint32_u *)&g_149fe646c;
    *(uint8_t *)&g_149fe64bc = *(uint8_t *)&g_149fe64bc | 0x80;
    *(uint32_u *)&g_149930760 = v2;
    return;
}

uint64_t sub_143eeb0c0(void *a1)
{
    struct s_143eeb0c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_143eeac00(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, &local_18);
}

uint64_t sub_143eeb150(void *a1)
{
    struct s_143eeb150_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
            v3 = local_20;
        }
    }
    v6 = v1->f0x8_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_143eeac50(((struct s_140975040_0 *)(v3 + 8)), v6, &local_18);
}

uint64_t sub_143eeb1e0(void *a1)
{
    struct s_143eeb1e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
            v3 = local_30;
        }
    }
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)v1)) + 16);
    return sub_143ee9d70(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, local_28);
}

uint64_t sub_143eeb280(void *a1)
{
    struct s_143eeb280_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
            v3 = local_40;
        }
    }
    v6 = *(uint128_u *)(((char *)((void *)v1)) + 48);
    *(v256_u *)local_38 = *(v256_u *)(((char *)((void *)v1)) + 16);
    *(uint128_t *)&local_38[32] = v6;
    return sub_143ee9db0(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, local_38);
}

uint64_t sub_143eeb320(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143eeb320_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
            v3 = local_30;
        }
    }
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)v1)) + 16);
    return sub_143ee9df0(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, local_28, a4);
}

uint64_t sub_143eeb3c0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143eeb3c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
            v3 = local_40;
        }
    }
    v6 = *(uint128_u *)(((char *)((void *)v1)) + 48);
    *(v256_u *)local_38 = *(v256_u *)(((char *)((void *)v1)) + 16);
    *(uint128_t *)&local_38[32] = v6;
    return sub_143ee9e30(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, local_38, a4);
}

uint64_t sub_143eeb460(void *a1)
{
    struct s_143eeb460_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = ((struct s_141226600_0 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_141226600_0 *)(*(ptr_u *)a1));
            v3 = local_30;
        }
    }
    v6 = v1->f0x30_32;
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)v1)) + 16);
    return sub_143ee9e70(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, local_28, v6);
}

int8_t sub_143eeb500(struct s_143eeb500_0 *a1)
{
    struct s_143eeb500_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143eeb500_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143eeb500_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143eeb500_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143eeb500_32 *)a1->f0x0_64;
            v3 = (struct s_143eeb500_33 *)local_10;
        }
    }
    v6 = sub_143eeae10(((struct s_143eeae10_0 *)(v3->f0x50_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143eeb590(struct s_143eeb590_0 *a1)
{
    struct s_143eeb590_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143eeb590_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143eeb590_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143eeb590_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143eeb590_32 *)a1->f0x0_64;
            v3 = (struct s_143eeb590_33 *)local_10;
        }
    }
    v6 = sub_143eeae90(((struct s_143eeae90_0 *)(v3->f0x50_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143eeb620(struct s_143eeb620_0 *a1)
{
    struct s_143eeb620_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143eeb620_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143eeb620_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143eeb620_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143eeb620_32 *)a1->f0x0_64;
            v3 = (struct s_143eeb620_33 *)local_10;
        }
    }
    v6 = sub_143eeaf10(((struct s_143eeaf10_0 *)(v3->f0x50_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_143eeb6b0(void *a1)
{
    struct s_143eeb6b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = ((struct s_141226600_0 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_141226600_0 *)(*(ptr_u *)a1));
            v3 = local_30;
        }
    }
    v6 = v1->f0x30_32;
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)v1)) + 16);
    return sub_143eea2e0(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, local_28, v6);
}

uint64_t sub_143eeb750(void *a1)
{
    struct s_143eeb750_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6, v7;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = ((struct s_143eeb750_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143eeb750_32 *)(*(ptr_u *)a1));
            v3 = local_40;
        }
    }
    v6 = *(uint128_u *)(((char *)((void *)v1)) + 48);
    v7 = v1->f0x40_32;
    *(v256_u *)local_38 = *(v256_u *)(((char *)((void *)v1)) + 16);
    *(uint128_t *)&local_38[32] = v6;
    return sub_143eea750(((struct s_140975040_0 *)(v3 + 8)), v1->f0x8_32, local_38, v7);
}

void *sub_143eeb800(struct s_143eeb800_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (void *)sub_143eeaf90(((struct s_140055dd0_32 *)(v1 + 8)));
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}
