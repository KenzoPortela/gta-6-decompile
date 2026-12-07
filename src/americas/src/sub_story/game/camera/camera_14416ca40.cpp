#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416ca40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/camera/camera_143236ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"

void sub_14416ca40(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!(a2 < 3), 0)) {
        v1 = *(uint128_t *)a3;
        v2 = a5;
        local_18 = v1;
        ((fn_t)*(uint64_u *)(g_1465ae670 + ((uint64_t)a2 << 3)))(v1, &local_18, a4, v2);
    } else {
        *(uint128_t *)a1 = 0;
    }
    return;
}

struct class_1465ae690 *class_1465ae690::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(a2);
    this->vt = ((struct class_1465ae690_vtbl *)((void *)&g_1465ae690));
    this->f0x2d0_64 = (uint64_t)a2;
    sub_14416cac0(((struct s_14416cac0_0 *)(((char *)((void *)this)) + 736)));
    return this;
}

struct s_14416cac0_0 *sub_14416cac0(struct s_14416cac0_0 *a1)
{
    uint64_t v1, v2;

    *(uint64_u *)a1 = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x4880000046a8c000;
    a1->f0x10_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x4880000046a8c000;
    a1->f0x30_64 = 0x3dcccccdffffffff;
    a1->f0x38_8 = a1->f0x38_8 & 0xfe;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x40_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "core_cameras_cinematic",   &v2);
    a1->f0x44_32 = v2;
    a1->f0x48_64 = 0x3f800000;
    a1->f0x58_64 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)&g_1498c13b0;
    a1->f0x78_64 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)&g_1498c13b0;
    return a1;
}

struct class_1465ae690 *class_1465ae690::deleting_dtor(uint64_t a2)
{
    struct s_14416cb60_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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

int8_t class_1465ae690__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd2e96747 && a2 != 0xd7082681) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465ae690__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd2e96747;
    return a2;
}

int8_t class_1465ae690::vf23()
{
    void *v1, *v2, *v109, *v110;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41,
        v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102;
    uint64_t v37, v43;
    uint32_t v103, v105, v107;
    uint8_t v104, v106, v108;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36__purecall)(this)   == 0) {
        return 0;
    }
    v1 = (void *)this->f0x338_64;
    v2 = (void *)this->f0x358_64;
    v3 = *(uint128_t *)(v1 == NULL ? (uint64_t)this + 832 : (uint64_t)v1 + 112);
    v4 = *(uint128_t *)(v2 == NULL ? (uint64_t)this + 864 : (uint64_t)v2 + 112);
    local_168 = v_sub16x8(v4, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_168, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v17, v17, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v19, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v18)));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v19));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    v27 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    *(uint128_t *)&local_f8[32] = v26;
    v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v29 = v_fmuladd32x4(v_fneg32x4(v28), v19, v_fmul32x4(v27, v18));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
    *(uint128_t *)local_f8 = v34;
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v28));
    local_118 = *(uint128_t *)(((char *)((void *)this)) + 736);
    sub_14416ca40(&local_108, this->f0x2f0_32, &local_118, v1, ((uint64_t)(local_f8)));
    v35 = v_fadd32x4(v3, local_108);
    local_178 = v3;
    v36 = v_shuffle32x4(v35, local_178, 0, 1, 2, 7);
    v37 = this->f0x358_64;
    v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v39 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
    v40 = v_fround_rtz32x4(v_fmul32x4(v39, v36));
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    v42 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36), 0, 1, 2, 7);
    local_138 = *(uint128_t *)(((char *)((void *)this)) + 768);
    ((void (*)(FD_ANYARGS))sub_14416ca40)(&local_128, this->f0x310_32, &local_138, v37, local_f8,   &v43);
    v44 = v_fadd32x4(v4, local_128);
    local_188 = v4;
    v45 = v_shuffle32x4(v44, local_188, 0, 1, 2, 7);
    if ((this->f0x318_8 & 1) != 0) {
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v42);
        local_158 = *(uint128_u *)(((char *)((void *)this)) + 788);
        v43 = sub_14416d4b0(&local_158, &local_148);
        if ((uint8_t)v43 != 0) {
            return 0;
        }
    }
    v47 = v_fround_rtz32x4(v_fmul32x4(v45, v39));
    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    v49 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0)), 0, 1, 2, 7);
    local_198 = v_sub16x8(v49, v42);
    v50 = v_shuffle32x4(v_fsub32x4(v49, v42), local_198, 0, 1, 2, 7);
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), 0x3f800000);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fcmp_olt32x4(0, v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v64 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v65 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v62, v62, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v64, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v63)));
    v66 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), v64));
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
    v72 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v73 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v74 = v_fmuladd32x4(v_fneg32x4(v73), v64, v_fmul32x4(v72, v63));
    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    v79 = v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78));
    v80 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v73));
    v81 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v87 = rsqrtps(v85);
    v88 = rsqrtps(v86);
    v89 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = rsqrtps(v91);
    v93 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v91, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v86, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v85, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v79);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v80);
    v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v71);
    v97 = v_shuffle32x4(v_fmul32x4(v95, v96), 0, 0, 1, 2, 7);
    v98 = v_shuffle32x4(v_fmul32x4(v94, v96), 0, 0, 1, 2, 7);
    v99 = v_shuffle32x4(v_fmul32x4(v95, v94), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v93) & v_eq32x4(v93, v93)) != 0), 0)) {
        *(uint128_t *)(((char *)((void *)this)) + 80) = v42;
        return 1;
    }
    v103 = movemask32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v104 = ~(uint8_t)v103;
    if ((v104 & 7) != 0) {
        v43 = ((uint64_t)v103 & 0xffffffffffffff00) | v104;
    } else {
        v105 = movemask32x4(v_fcmp_olt32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v106 = ~(uint8_t)v105;
        if ((v106 & 7) != 0) {
            v43 = ((uint64_t)v105 & 0xffffffffffffff00) | v106;
        } else {
            v107 = movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v108 = ~(uint8_t)v107;
            v43 = ((uint64_t)v107 & 0xffffffffffffff00) | v108;
            if ((v108 & 7) == 0) {
                *(uint128_t *)(((char *)((void *)this)) + 32) = v79;
                v109 = ((char *)((void *)this)) + 48;
                *(uint128_t *)v109 = v_shuffle32x4(v80, *(uint128_u *)v109, 0, 1, 2, 7);
                v110 = ((char *)((void *)this)) + 64;
                *(uint128_t *)v110 = v_shuffle32x4(v71, *(uint128_u *)v110, 0, 1, 2, 7);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 80) = v42;
    return 1;
}

int8_t class_1465ae690::vf36()
{
    return sub_14416d380(((struct s_14416cac0_0 *)(((char *)((void *)this)) + 736)));
}

int8_t sub_14416d380(struct s_14416d380_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;

    if (a1->f0x4c_32 == 0) {
        return 0;
    }
    if (a1->f0x58_64 == 0) {
        sub_1453e9f50();
        v1 = *(uint128_t *)&g_1498c13b0;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        if (((uint8_t)((v_eq32x4(v1, v2) ^ v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) >> 96) & 1) == 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, v1)) & 7) == 7) {
                return 0;
            }
        }
    }
    if (a1->f0x78_64 == 0) {
        sub_1453e9f50();
        v3 = *(uint128_t *)&g_1498c13b0;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        if (((uint8_t)((v_eq32x4(v3, v4) ^ v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) >> 96) & 1) == 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v3)) & 7) == 7) {
                return 0;
            }
        }
    }
    v5 = sub_140bb6f70(a1->f0x40_32, a1->f0x44_32);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        return 1;
    }
    return sub_14416d450(a1);
}

int8_t sub_14416d450(struct s_14416d450_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140bb6f70(a1->f0x40_32, a1->f0x44_32) != 0), 1)) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x4880000046a8c000, 0x4880000048800000), *(uint128_u *)a1)) & 7) == 0) {
        return 0;
    }
    if (a1->f0x10_32 == -1) {
        return 0;
    }
    v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x4880000046a8c000, 0x4880000048800000), *(uint128_u *)(((char *)((void *)a1)) + 32)));
    if ((~(uint8_t)v1 & 7) != 0) {
        return a1->f0x30_32 != -1;
    }
    return 0;
}

int32_t sub_14416d4b0(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v13, v14;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v12;
    struct s_140f0a560_0 *v11;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = *(uint128_t *)a1;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v2 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8b8[32] = v2;
            }
            memcpy(local_890, local_d80, v3);
            *(uint32_u *)&local_8b8[36] = v2;
        }
        v4 = *(v256_u *)&local_d80[1024];
        v5 = *(v256_u *)&local_d80[1101];
        v6 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v7 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v5;
        *(v256_u *)&local_890[1088] = v6;
        *(v256_u *)&local_890[1024] = v4;
        v8 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v7;
        v9 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v8;
        *(v256_u *)&local_418[48] = v9;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(uint64_u *)&local_890[1096] = sub_14073fd80();
    *(uint64_u *)&local_890[1104] = 0x400000;
    v10 = *(uint128_t *)a2;
    v11 = (struct s_140f0a560_0 *)sub_144febb80(local_8b8);
    v12 = v1;
    *(uint128_t *)local_da8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_db8 = v10;
    sub_140f0a560(v11, &local_db8, local_da8);
    *(uint8_t *)&local_890[1129] = 1;
    v13 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v14 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v14 && v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v13;
}

void class_1465ae690::dtor(uint64_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1465ae690_vtbl *)((void *)&g_1465ae690));
    v1 = (struct s_1452e2b10_0 *)this->f0x358_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x350_16);
        a2 = __clobbered_rdx;
    }
    this->f0x358_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x338_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x330_16);
        a2 = __clobbered_rdx;
    }
    this->f0x338_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}
