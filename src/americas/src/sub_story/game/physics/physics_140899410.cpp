#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"
#include "americas/src/sub_story/game/physics/physics_1400546c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/script/script_140898b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144372ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140899410(void *a1, uint32_t a2, uint8_t a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140899410_32 *v1;
    void *v2, *v9, *v10;
    uint128_t v3, v4;
    uint32_t v5, v6;
    uint64_t v7;
    struct s_1408996c0_0 *v8;
    uint128_t local_88;

    v1 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a6;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) == 0) {
        return;
    }
    v5 = a7;
    v6 = a5;
    v7 = sub_144e7b570(v1) + 56;
    v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        v8 = (struct s_1408996c0_0 *)sub_144f97130(112);
        if (v8 != NULL) {
            v9 = ((char *)((void *)v8)) + 32;
            *(v256_u *)(((char *)((void *)v8)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)v9))->ctor();
            v1 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
        }
        *(ptr_u *)v7 = v8;
        v3 = *(uint128_t *)v2;
    }
    v10 = (void *)v1->f0x18_64;
    local_88 = v3;
    sub_1408996c0(v8, a2, a3, v10, a4, v6, ((uint64_t)(&local_88)), v5);
    return;
}

struct class_1465e5ab0 *class_1465e5ab0::ctor()
{
    ((struct class_1465e5a80 *)((struct class_1465e5a80 *)this))->ctor();
    this->vt = ((struct class_1465e5ab0_vtbl *)((void *)&g_1465e5ab0));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}

struct class_1465e5a80 *class_1465e5a80::ctor()
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->ctor();
    this->vt = ((struct class_1465e5a80_vtbl *)((void *)&g_1465e5a80));
    this->f0x20_32 = 0;
    return this;
}

struct class_1465e5a20 *class_1465e5a20::ctor()
{
    this->vt = ((struct class_1465e5a20_vtbl *)((void *)&g_1465e5a20));
    this->f0x8_32 = 0xffffffff;
    this->f0xc_8 = 0;
    this->f0x10_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}

void sub_140899670(struct s_140899670_0 *a1, uint32_t a2)
{
    struct s_140899f90_0 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) != 0) {
            v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)(sub_144e7b570(a1) + 56)));
            if (v1 != NULL) {
                sub_140899f90(v1, a2); return;
            }
        }
    }
    return;
}

void sub_1408996c0(struct s_1408996c0_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62;
    uint32_t v63, v64, v65, v66, v68;
    void *v67;
    uint64_t v69, v70, v71;
    uint8_t local_158[8];
    uint64_t local_150;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = *(uint128_t *)a7;
    if (a3 != 0) {
        VCALL(a4, 37)(a4, local_f8);
        v2 = *(uint128_t *)&local_f8[32];
        v3 = *(uint128_t *)&local_f8[16];
        v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), u128(0x3f800000, 0x0));
        v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v12), v5, v_fmul32x4(v4, v11));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v17 = v_fmuladd32x4(u128(0x3f800000, 0x0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v11));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v21 = rsqrtps(v20);
                v22 = v_fmul32x4(v20, v_fmul32x4(v21, v21));
                v23 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v22, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            } else {
                v24 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v5, v_fmul32x4(v4, 0x3f800000));
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 0x3f800000);
            }
        } else {
            v29 = rsqrtps(v16);
            v30 = v_fmul32x4(v16, v_fmul32x4(v29, v29));
            v23 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v30, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
        }
        v31 = *(uint128_t *)&local_f8[48];
        v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7)), v11, v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v12));
        local_138 = v31;
        v33 = v_shuffle32x4(v10, v_shuffle32x4(v23, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_shuffle32x4(v_shuffle32x4(v23, v32, 4, 5, 2, 3), v10, 0, 5, 2, 3);
        v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
        v37 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
        v38 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v33, v36), v37, 0, 1, 2, 7));
        v39 = rsqrtps(v38);
        v40 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
        v41 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        v42 = v_shuffle32x4(v_shuffle32x4(v32, v10, 4, 5, 2, 3), v23, 2, 0, 5, 4);
        v43 = (uint32_t)v23;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fadd32x4(v42, v35);
        v46 = v_fsub32x4(v42, v35);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
        v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
        v50 = (uint32_t)v47;
        v51 = (uint32_t)v_fcmp_olt32x4(0, v37);
        v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v41) & v_fcmp_olt32x4(v44, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 3, 0, 7, 4), 3, 3, 4, 6)), v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v1));
        v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v56 = v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7));
        v57 = v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v55, v_shuffle32x4(v54, v54, 2, 0, 5, 7)));
        v58 = v_fadd32x4(v57, v57);
        v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v60 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_fadd32x4(v31, v54)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55))), local_138, 0, 1, 2, 7);
        v61 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v60));
        v62 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        v1 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v60), 0, 1, 2, 7);
    }
    v63 = a8;
    v64 = a6;
    v65 = a5;
    v66 = a1->f0x4_32;
    v67 = (void *)a1->f0x8_64;
    v68 = (uint32_t)sub_140898a00(v66, v67, a2);
    if (__builtin_expect(!!(v68 != -1), 0)) {
        local_108 = v1;
        sub_14089a070(((struct s_14089a070_0 *)(((char *)(v67)) + ((uint64_t)v68 << 6))), a3, v65, v64, ((uint64_t)(&local_108)), v63);
    } else {
        if (__builtin_expect(!!(a2 == 3), 0)) {
            if (__builtin_expect(!!(v66 != 0), 0)) {
                v69 = (uint64_t)v66 << 6;
                for (;;) {
                    VCALL(v67, 0)(v67, 0);
                    v67 = ((char *)(v67)) + 64;
                    v70 = v69 - 64;
                    if (v69 == 64) break;
                    v69 = v70;
                }
            }
            a1->f0x4_32 = 0;
            local_118 = v1;
            ((struct class_1465e5a50 *)((struct class_1465e5a50 *)local_f8))->ctor(0, a3, v65, v64, ((uint64_t)(&local_118)), v63);
            sub_140899e30(a1, ((struct s_140003730_35 *)(local_f8)));
            ((struct class_1465e5a20 *)((struct class_1465e5a20 *)local_f8))->dtor();
            local_118 = v1;
            ((struct class_1465e5a50 *)((struct class_1465e5a50 *)local_f8))->ctor(1, a3, v65, v64, ((uint64_t)(&local_118)), v63);
            sub_140899e30(a1, ((struct s_140003730_35 *)(local_f8)));
            ((struct class_1465e5a20 *)((struct class_1465e5a20 *)local_f8))->dtor();
            local_118 = v1;
            local_148 = v63;
            local_150 = (uint64_t)&local_118;
            *(uint32_u *)local_158 = v64;
            v71 = (uint64_t)local_f8;
        } else {
            local_148 = v63;
            *(uint32_u *)local_158 = v64;
            local_128 = v1;
            local_150 = (uint64_t)&local_128;
            v71 = (uint64_t)local_f8;
        }
        ((struct class_1465e5a50 *)((struct class_1465e5a50 *)v71))->ctor(2, a3, v65, *(uint64_u *)local_158, local_150, local_148);
        sub_140899e30(a1, ((struct s_140003730_35 *)(v71)));
        ((struct class_1465e5a20 *)((struct class_1465e5a20 *)v71))->dtor();
    }
    return;
}

struct class_1465e5a50 *class_1465e5a50::ctor(uint32_t a2, uint8_t a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v6;
    void *v3;
    uint128_t v4, v5, v7, v8;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a7;
    v2 = a5;
    v3 = (void *)a6;
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1465e5a50_vtbl *)((void *)&g_1465e5a50));
    v4 = *(uint128_t *)v3;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4);
    v6 = this->f0x8_32;
    this->f0x20_32 = (uint32_t)sub_140899340(v6, ((struct s_140005a50_0 *)(&local_78)));
    v7 = *(uint128_t *)v3;
    this->f0x24_32 = 0;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_88 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7);
    this->f0x28_32 = (uint32_t)sub_140899340(v6, ((struct s_140005a50_0 *)(&local_88)));
    this->f0x2c_32 = 0;
    this->f0x30_32 = as_u32(a4);
    this->f0x34_32 = v2;
    this->f0x38_32 = v1;
    return this;
}

struct class_1465e5a20 *class_1465e5a20::ctor_2(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_1465e5a20_vtbl *)((void *)&g_1465e5a20));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    this->f0x10_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}

void sub_140899e30(struct s_140899e30_0 *a1, struct s_140899e30_1 *a2)
{
    int32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9, v13, v14;
    void *v6, *v8, *v10, *v11, *v15;
    uint128_t v12, v16;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 6);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 6;
            v8 = ((char *)(v6)) + 32;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 != NULL) {
                    *(ptr_u *)v10 = (void *)&g_1465e5a20;
                    v11 = ((char *)(v8)) + v9;
                    *(uint128_u *)(((char *)(v10)) + 8) = *(uint128_u *)(((char *)(v11)) - 24);
                    *(uint32_u *)(((char *)(v10)) + 24) = *(uint32_u *)(((char *)(v11)) - 8);
                    *(ptr_u *)v10 = (void *)&g_1465e5a50;
                    v12 = *(uint128_u *)v11;
                    *(uint128_u *)(((char *)(v10)) + 44) = *(uint128_u *)(((char *)(v11)) + 12);
                    *(uint128_u *)(((char *)(v10)) + 32) = v12;
                }
                v9 = v9 + 64;
            } while (v7 != v9);
            for (;;) {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 64;
                v13 = v7 - 64;
                if (v7 == 64) break;
                v7 = v13;
            }
        }
        v14 = a1->f0x8_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v15 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 6));
        *(ptr_u *)v15 = (void *)&g_1465e5a20;
        *(uint128_u *)(((char *)(v15)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint32_u *)(((char *)(v15)) + 24) = a2->f0x18_32;
        *(ptr_u *)v15 = (void *)&g_1465e5a50;
        v16 = *(uint128_u *)(((char *)((void *)a2)) + 32);
        *(uint128_u *)(((char *)(v15)) + 44) = *(uint128_u *)(((char *)((void *)a2)) + 44);
        *(uint128_u *)(((char *)(v15)) + 32) = v16;
    }
    return;
}

void sub_140899f90(struct s_140899f90_0 *a1, uint32_t a2)
{
    int32_t v1, v9, v11, v12, v14;
    void *v2, *v8, *v13, *v15;
    uint64_t v3, v5, v6, v7, v16;
    uint32_t v4;
    uint128_t v10;

    if (__builtin_expect(!!(a2 != 3), 0)) {
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 + 1;
        do {
            v4 = v3 - 2;
            if (v4 < 0) {
                return;
            }
            v3 = v3 - 1;
            v5 = (uint64_t)((uint32_t)v4 & 0x7fffffff) << 6;
            v6 = (uint64_t)v2 + v5;
            v7 = v6 + 8;
        } while (*(uint32_u *)v7 != 2);
        if (v1 != (uint32_t)v3) {
            v8 = ((char *)(v2)) + ((uint64_t)(v1 - 1) << 6);
            *(uint128_u *)v7 = *(uint128_u *)(((char *)(v8)) + 8);
            v9 = *(uint32_u *)(((char *)(v8)) + 24);
            *(uint32_u *)(v6 + 24) = v9;
            v10 = *(uint128_u *)(((char *)(v8)) + 32);
            *(uint128_u *)(v6 + 44) = *(uint128_u *)(((char *)(v8)) + 44);
            *(uint128_u *)(v6 + 32) = v10;
            v11 = a1->f0x4_32;
            v2 = (void *)a1->f0x8_64;
            v5 = v6;
            v3 = v9;
        } else {
            v11 = v1;
        }
        v12 = v11 - 1;
        a1->f0x4_32 = v12;
        v13 = ((char *)(v2)) + ((uint64_t)v12 << 6);
        VCALL(v13, 0)(v13, 0, v5, v3); return;
    }
    v14 = a1->f0x4_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x8_64;
        v16 = (uint64_t)v14 << 6;
        do {
            VCALL(v15, 0)(v15, 0);
            v15 = ((char *)(v15)) + 64;
            v16 = v16 - 64;
        } while (v16 != 0);
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_14089a070(struct s_14089a070_0 *a1, uint64_t a2, float a3, float a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6;
    void *v2;
    struct s_144372ed0_0 *v3;
    uint128_t v4, v5;
    uint128_t local_58;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (struct s_144372ed0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144372ed0(v3);
        a2 = (uint32_t)a2;
    }
    a1->f0x18_8 = a1->f0x18_8 & 0xfe;
    a1->f0xc_8 = a2;
    v4 = *(uint128_t *)v2;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v6 = (uint32_t)sub_140899340(a1->f0x8_32, ((struct s_140005a50_0 *)(&local_58)));
    a1->f0x28_32 = v6;
    a1->f0x20_32 = v6;
    a1->f0x2c_32 = 0;
    a1->f0x24_32 = 0;
    a1->f0x30_32 = as_u32(a3);
    a1->f0x34_32 = as_u32(a4);
    a1->f0x38_32 = v1;
    return;
}
