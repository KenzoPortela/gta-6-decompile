#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1cb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140217310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_140738fa0.h"
#include "americas/src/sub_story/game/scene/scene_140739260.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/animation/animation_1431a4b60.h"
#include "americas/src/sub_story/game/animation/animation_1431a4c10.h"
#include "americas/src/sub_story/game/animation/animation_1431a4df0.h"
#include "americas/src/sub_story/game/scene/scene_1432379b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_1466c8310 *class_1466c8310::ctor(struct s_1411c5d30_1 *a2)
{
    ((struct class_1466c8350 *)((struct class_1466c8350 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8310_vtbl *)((void *)&g_1466c8310));
    this->f0x40_32 = 0xfffffff;
    sub_1406e4bb0(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 72)));
    this->f0x6c_32 = 0;
    this->f0x68_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}

struct class_1466c8310 *class_1466c8310::deleting_dtor(uint32_t a2)
{
    struct s_144a1cb70_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02cf38));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1466c8310__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x9e2778bd) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xd7946dab);
    }
    return v1;
}

void *class_1466c8310__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9e2778bd;
    return a2;
}

void *sub_144a1cc70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd7946dab;
    return a2;
}

struct class_1466c83b0 *class_1466c8350::vf4()
{
    struct s_144a1db40_0 *v1;

    v1 = (struct s_144a1db40_0 *)this->f0x20_64;
    if (v1 == NULL) {
        this->f0x3c_8 = this->f0x3c_8 | 1;
        return v1;
    }
    return ((struct class_1466c83b0 *)(sub_144a1db40(v1)));
}

int8_t class_1466c8310::vf5(float a2, struct s_140103c40_33 *a3)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v84, v85,
        v88, v89;
    float v5;
    void *v6;
    uint32_t v78, v80, v82, v86;
    uint8_t v79, v81, v83, v87;
    uint64_t v90;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    if (this->f0x69_8 == 0) {
        sub_144f16940(((char *)((void *)this)) + 64, local_d8);
        if ((~*(uint32_u *)local_d8 & 0xfffffff) == 0) {
            return 0;
        }
    }
    v1 = (struct class_14655f2f0 *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a3->f0x10_32;
    v3 = a3->f0x14_32;
    v4 = a3->f0x8_32;
    v5 = a2 * this->f0x30_f32;
    v6 = ((char *)((void *)a3)) + 48;
    v7 = *(uint128_t *)v6;
    v8 = a3->f0x0_32;
    v9 = a3->f0x4_32;
    local_158 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v10 = a3->f0x18_32;
    local_138 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v11 = a3->f0x20_32;
    local_148 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    local_118 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a3->f0x24_32;
    local_128 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a3->f0x28_32;
    local_e8 = 0;
    local_108 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_f8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
    sub_1431a4c10(v1, 0xd9ad1a74, this->f0x64_32, ((uint64_t)(local_d8)), this->f0x6c_32);
    sub_1431a4df0(v1, 0x6ddef121, this->f0x64_32, ((uint64_t)(&local_e8)), this->f0x6c_32);
    v14 = *(uint32_u *)&local_d8[12];
    v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_fmul32x4(v15, v15);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
    v22 = v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v18));
    v23 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v24 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v22), v22, v_fadd32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v22), v23);
    v25 = v_fmul32x4(v24, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v26 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v27 = v_sitof32x4(v26);
    v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
    v31 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v26 & u128(0x100000001, 0x100000001);
    v33 = v_select32x4(v_eq32x4(v32, 0), v30, v31);
    v34 = v_select32x4(v_sub32x4(0, v32), v30, v31);
    v35 = v_eq32x4(v33, v33);
    v36 = *(uint128_t *)local_d8;
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v39), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v26, v35) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v36);
    v42 = v_fadd32x4(v41, v41);
    v43 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
    v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v47 = v_fmuladd32x4(v45, v42, v_fmul32x4(v46, v43));
    v48 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v49 = v_fmuladd32x4(v_fneg32x4(v43), v48, v_fmul32x4(v44, v42));
    v50 = v_fmuladd32x4(v_fneg32x4(v48), v45, v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v51 = v_shuffle32x4(v49, v_shuffle32x4(v50, v47, 0, 5, 2, 3), 4, 5, 2, 3);
    v52 = v_shuffle32x4(v50, v_shuffle32x4(v47, v49, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_shuffle32x4(v47, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
    v54 = v_fmuladd32x4(v52, local_148, v_fmuladd32x4(v53, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v51)));
    v55 = v_fmuladd32x4(v52, local_f8, v_fmuladd32x4(v53, local_108, v_fmul32x4(v51, local_128)));
    v56 = v_fmuladd32x4(v52, local_118, v_fmuladd32x4(v53, local_138, v_fmul32x4(v51, local_158)));
    v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v63 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = rsqrtps(v62);
    v68 = rsqrtps(v61);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v56);
    v70 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66));
    v71 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
    v72 = v_shuffle32x4(v_fmul32x4(v69, v71), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v70, v71), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v69, v70), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v65, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v62, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v35) != 0) {
        return 1;
    }
    v78 = movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v79 = ~(uint8_t)v78;
    if ((v79 & 7) != 0) {
        return 1;
    }
    v80 = movemask32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v81 = ~(uint8_t)v80;
    if ((v81 & 7) != 0) {
    } else {
        v82 = movemask32x4(v_fcmp_olt32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v83 = ~(uint8_t)v82;
        if ((v83 & 7) != 0) {
        } else {
            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v85 = v_fmuladd32x4(v23, local_e8, v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v7));
            v86 = movemask32x4(v_fcmp_olt32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v87 = ~(uint8_t)v86;
            if ((v87 & 7) == 0) {
                *(uint128_t *)a3 = v54;
                v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88), v85));
                v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), ((uint128_t)v90 << 64) | v90, 0, 1, 2, 4);
                *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(v56, *(uint128_u *)&a3->f0x10_32, 0, 1, 2, 7);
                *(uint128_t *)&a3->f0x20_32 = v_shuffle32x4(v55, *(uint128_u *)&a3->f0x20_32, 0, 1, 2, 7);
            }
        }
    }
    return 1;
}

int8_t class_1466c8310::vf6(float a2, void *a3)
{
    struct class_14655f2f0 *v1;
    void *v2, *v3, *v7;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v82, v83, v84, v87, v88;
    float v6;
    uint32_t v76, v78, v80, v85;
    uint8_t v77, v79, v81, v86;
    uint64_t v89;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    if (this->f0x69_8 == 0) {
        sub_144f16940(((char *)((void *)this)) + 64, local_d8);
        if (__builtin_expect(!!((~*(uint32_u *)local_d8 & 0xfffffff) == 0), 0)) {
            return 0;
        }
    }
    v1 = (struct class_14655f2f0 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    sub_144a1dac0(this);
    v2 = ((char *)(a3)) + 32;
    v3 = ((char *)(a3)) + 16;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a3;
    v6 = a2 * this->f0x30_f32;
    local_118 = *(uint128_t *)v2;
    local_108 = v4;
    v7 = ((char *)(a3)) + 48;
    v8 = *(uint128_t *)v7;
    local_e8 = 0;
    local_128 = v5;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
    local_f8 = v8;
    sub_1431a4c10(v1, 0xd9ad1a74, this->f0x64_32, ((uint64_t)(local_d8)), this->f0x6c_32);
    sub_1431a4df0(v1, 0x6ddef121, this->f0x64_32, ((uint64_t)(&local_e8)), this->f0x6c_32);
    v9 = *(uint128_t *)local_d8;
    v10 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = *(uint32_u *)&local_d8[12];
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_fmul32x4(v16, v16);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v23 = v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20));
    v24 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v23), v23, v_fadd32x4(v23, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v23), v10);
    v25 = v_fmul32x4(v24, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v26 = v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_ftosi_rtz32x4(v26);
    v28 = v_sitof32x4(v27);
    v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
    v32 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v27 & u128(0x100000001, 0x100000001);
    v34 = v_select32x4(v_eq32x4(v33, 0), v31, v32);
    v35 = v_select32x4(v_sub32x4(0, v33), v31, v32);
    v36 = local_128;
    v37 = local_118;
    v38 = local_108;
    v39 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v13), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v9);
    v40 = v_fadd32x4(v39, v39);
    v41 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
    v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v46 = v_fmuladd32x4(v43, v40, v_fmul32x4(v44, v41));
    v47 = v_fmuladd32x4(v_fneg32x4(v41), v45, v_fmul32x4(v42, v40));
    v48 = v_fmuladd32x4(v_fneg32x4(v45), v43, v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v49 = (uint32_t)v48;
    v50 = (uint32_t)v47;
    v51 = (uint32_t)v46;
    v52 = v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    v53 = v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
    v54 = v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = rsqrtps(v59);
    v66 = rsqrtps(v60);
    v67 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
    v68 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
    v69 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66));
    v70 = v_shuffle32x4(v_fmul32x4(v69, v67), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v68, v69), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v68, v67), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v63, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v59, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v60, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        return 1;
    }
    v76 = movemask32x4(v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v77 = ~(uint8_t)v76;
    if ((v77 & 7) != 0) {
        return 1;
    }
    v78 = movemask32x4(v_fcmp_olt32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v79 = ~(uint8_t)v78;
    if ((v79 & 7) != 0) {
    } else {
        v80 = movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v81 = ~(uint8_t)v80;
        if ((v81 & 7) != 0) {
        } else {
            v82 = local_f8;
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v84 = v_fmuladd32x4(v10, local_e8, v_fmuladd32x4(0, local_118, v_fmuladd32x4(0, local_108, v_fmuladd32x4(0, local_128, v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82)))));
            v85 = movemask32x4(v_fcmp_olt32x4(v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v86 = ~(uint8_t)v85;
            if ((v86 & 7) == 0) {
                *(uint128_t *)a3 = v52;
                v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v88 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87), v84));
                v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
                *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), ((uint128_t)v89 << 64) | v89, 0, 1, 2, 4);
                *(uint128_t *)v3 = v_shuffle32x4(v53, *(uint128_u *)v3, 0, 1, 2, 7);
                *(uint128_t *)v2 = v_shuffle32x4(v54, *(uint128_u *)v2, 0, 1, 2, 7);
            }
        }
    }
    return 1;
}

void sub_144a1dac0(struct class_1466c8310 *a1)
{
    uint128_t xmm0;
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm3;
    uint64_t rax;
    uint32_t v1, v4;
    uint128_t v2;
    uint8_t v3;

    if ((a1->f0x3c_8 & 4) == 0) {
        v1 = a1->f0x60_32 + *(uint32_u *)&g_14abbef50;
        a1->f0x60_32 = v1;
        ((uint128_t (*)(FD_ANYARGS))sub_1431a4b60)(a1, a1->f0x50_64, r8, r9, a1->f0x48_32, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v1 * 0.001f), 0, 32), xmm3,   &rax,   &v2);
        a1->f0x64_32 = v2;
    }
    if (a1->f0x68_8 != 1) {
        if (!(a1->f0x64_f32 >= 1.0f)) {
            return;
        }
        v3 = 1;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x60_32 = v4;
        a1->f0x48_f32 = (float)(int64_t)(uint64_t)v4 * 0.001f;
        a1->f0x64_32 = 0;
        v3 = 0;
    }
    a1->f0x68_8 = v3;
    return;
}

uint64_t sub_144a1db40(struct s_144a1db40_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x60_8 != 1) {
        return sub_140357920(a1, a1->f0x58_32);
    }
    v1 = a1->f0x48_32;
    if (v1 == 3) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(a1->f0x64_32,   &v2);
        a1->f0x4c_32 = v2;
    } else {
        if (v1 == 4) {
            return sub_140357920(a1, a1->f0x58_32);
        }
        v2 = v1;
    }
    return v2;
}

int32_t sub_144a1db80(void)
{
    return *(uint32_u *)&g_14abbef50;
}

int32_t sub_144a1db90(void)
{
    return *(uint32_u *)&g_14a943778;
}

int32_t sub_144a1dba0(void)
{
    return *(uint32_u *)&g_14a958390;
}

void class_1466c8310::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1466c8310_vtbl *)((void *)&g_1466c8310));
    sub_144fefc30(v1);
    sub_140217310(((struct class_14667eb80 *)(this->f0x50_64)));
    sub_144fefc30(v1);
    ((struct class_1466c8350 *)((struct class_1466c8350 *)this))->dtor(); return;
}
