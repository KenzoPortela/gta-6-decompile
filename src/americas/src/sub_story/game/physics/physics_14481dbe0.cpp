#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14481dbe0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/network/network_140863d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c90.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/audio/audio_14481b410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_1453fa2c0.h"

struct class_146680010 *class_146680010::ctor(struct s_14481dbe0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(4);
    this->vt = ((struct class_146680010_vtbl *)((void *)&g_146680010));
    v1 = a2->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x17_8 < 0 ? (uint64_t)&a2->f0x8_64 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1),   &v2);
    this->f0x18_32 = v2;
    v3 = a2->f0x18_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x27_8 < 0 ? (uint64_t)&a2->f0x18_64 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3),   &v4);
    this->f0x1c_32 = v4;
    v5 = a2->f0x28_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5),   &v6);
    this->f0x20_32 = v6;
    v7 = a2->f0x38_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x47_8 < 0 ? (uint64_t)&a2->f0x38_64 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7),   &v8);
    this->f0x24_32 = v8;
    v9 = a2->f0x48_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x57_8 < 0 ? (uint64_t)&a2->f0x48_64 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9),   &v10);
    this->f0x28_32 = v10;
    this->f0x2c_8 = 0;
    this->f0x2d_8 = a2->f0x80_8;
    if (a2->f0x58_8 == 1) {
        sub_14481dd00(this, 1);
    }
    if (a2->f0x59_8 == 1) {
        sub_14481dd00(this, 2);
    }
    return this;
}

void sub_14481dd00(struct class_146680010 *a1, uint8_t a2)
{
    a1->f0x2c_8 = a1->f0x2c_8 | a2;
    return;
}

struct class_146680010 *class_146680010::vf0()
{
    struct class_146680010 *v1;

    v1 = (struct class_146680010 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146680010 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_146680010__vf1(void)
{
    return (uint64_t)&g_149e4fd68;
}

int8_t class_146680010::vf5(void *a2, void *a3)
{
    struct s_14481dd50_32 *v1;
    struct s_14481dd50_33 *v2;
    struct s_14481dd50_34 *v3, *v6;
    struct s_14481dd50_35 *v4, *v7;
    uint64_t v5, v8, v12, v36, v43, v63, v76, v101;
    uint32_t v9, v10, v41;
    void *v11, *v42, *v65, *v74, *v77, *v79, *v100;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v40, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v68, v69, v70, v71, v72, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    int32_t v62, v73;
    v256_t v64, v66, v67, v78, v80, v81;
    int16_t v75;
    uint8_t v98, v99;
    uint8_t local_138[32];
    uint32_t local_10c;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_14481dd50_32 *)VCALL(a2, 1)(a2, 0);
    *(v256_u *)local_138 = *(v256_u *)&g_14614f7a0;
    v2 = (struct s_14481dd50_33 *)VCALL(a2, 11)(a2);
    if (v2 == NULL) {
        v3 = (struct s_14481dd50_34 *)v1->f0x0_64;
        v4 = (struct s_14481dd50_35 *)v3->f0x8_64;
        v5 = sub_1401cfec0(((void *)(v3->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, this->f0x20_32, this->f0x1c_32, ((uint64_t)(&local_138[16])));
        v6 = (struct s_14481dd50_34 *)v1->f0x0_64;
        v7 = (struct s_14481dd50_35 *)v6->f0x8_64;
        v8 = sub_1401cfec0(((void *)(v6->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, this->f0x24_32, this->f0x1c_32, ((uint64_t)(local_138)));
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        if ((uint8_t)v8 == 0) {
            return 0;
        }
    } else {
        v9 = v2->f0xe4_32;
        if (v9 != 0) {
            v10 = this->f0x18_32;
            v11 = (void *)v2->f0xf0_64;
            v12 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
            while (*(uint32_u *)v11 != v10) {
                if (v12 == 80) goto L_b10;
                v11 = ((char *)(v11)) + 80;
                v12 = v12 - 80;
            }
            v13 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            v14 = *(uint128_t *)(((char *)(v11)) + 32);
            v15 = *(uint128_t *)&v1->f0x10_32;
            v16 = v1->f0x1c_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = v1->f0x10_32;
            v19 = v1->f0x14_32;
            v20 = v1->f0x18_32;
            *(uint128_t *)&local_108[48] = v_sub16x8(v14, v13);
            v21 = v_shuffle32x4(v_fsub32x4(v14, v13), *(uint128_u *)&local_108[48], 0, 1, 2, 7);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21);
            v24 = v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v27 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v25));
            v28 = v_fadd32x4(v27, v27);
            v29 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v_fneg32x4(v29);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v29, v30), v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25))), v_fmuladd32x4(v_fneg32x4(v17), v28, v_fneg32x4(v23))));
            v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v33 = *(uint128_t *)(((char *)(v11)) + 16);
            v34 = v_fround_rtz32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
            v35 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
            v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
            v37 = v_shuffle32x4(v35, v33, 0, 5, 2, 7);
            v38 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
            v39 = v_shuffle32x4(v35, v33, 4, 1, 2, 7);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_138 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v33, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v33, v17))))));
            *(uint128_t *)&local_138[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v38);
        }
    }
L_b10:
    v41 = this->f0x28_32;
    if (v41 == 0) {
        VCALL(a2, 15)(a2, local_108, 0);
        if (*(uint8_t *)local_108 != 1) {
            return 0;
        }
        v42 = *(ptr_u *)&local_108[8];
        if (v42 == NULL) {
            v43 = (uint64_t)local_108;
            v44 = *(uint128_t *)&local_138[16];
            v45 = *(uint128_t *)local_138;
        } else {
            v46 = *(uint128_t *)local_138;
            v47 = *(uint128_t *)v42;
            v48 = *(uint32_u *)local_138;
            v49 = v_fsub32x4(*(uint128_t *)(((char *)(v42)) + 16), *(uint128_u *)&local_138[16]);
            v50 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
            v51 = v_shuffle32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
            v53 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
            v54 = v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v52));
            v55 = v_fadd32x4(v54, v54);
            v56 = v_shuffle32x4(v50, v47, 0, 5, 2, 7);
            v57 = *(uint32_u *)&local_138[12];
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = v_shuffle32x4(v50, v47, 4, 1, 2, 7);
            v60 = *(uint32_u *)&local_138[4];
            v61 = *(uint32_u *)&local_138[8];
            v43 = (uint64_t)local_108;
            v44 = v_fadd32x4(v_fmuladd32x4(v58, v55, v49), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52)));
            v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0)), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle64x2(v47, v50, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v58, v47))))));
        }
    } else {
        local_10c = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), v41, &local_10c) == 0), 0)) {
            return 0;
        }
        v62 = local_10c;
        v43 = v1->f0x8_64;
        if (v62 == -1) {
            v63 = *(uint64_u *)v43 + (uint64_t)*(uint32_u *)(v43 + 472) * 48;
            v64 = *(v256_u *)v63;
            v65 = (void *)(v63 + 16);
            *(v256_u *)&local_108[16] = *(v256_u *)v65;
            v66 = *(v256_u *)v63;
            *(v256_u *)local_108 = v64;
            v67 = *(v256_u *)v65;
            v68 = trunc128_256(v67);
            v69 = extract128_256(v67, 128);
            v70 = trunc128_256(v66);
            v71 = extract128_256(v66, 128);
            v72 = *(uint128_t *)&local_108[16];
        } else {
            v73 = *(uint32_u *)(v43 + 472);
            v74 = *(ptr_u *)v43;
            v75 = *(uint16_u *)(((char *)(v74)) + (int64_t)v73 * 96 + ((int64_t)v62 << 1) + 48);
            if (v75 == -1) {
                sub_144da5ae0(((struct class_146699e40 *)(v43)), local_108, (uint32_t)v62);
                v72 = *(uint128_t *)&local_108[16];
                sub_144da5ae0(((struct class_146699e40 *)(v43)), local_108, (uint32_t)v62);
                goto L_b22;
            }
            v76 = (int64_t)v75 * 48 + ((uint64_t)v74 + (uint64_t)(uint32_t)v73 * 48);
            v77 = (void *)(v76 + 48);
            v78 = *(v256_u *)v77;
            v79 = (void *)(v76 + 64);
            *(v256_u *)&local_108[16] = *(v256_u *)v79;
            *(v256_u *)local_108 = v78;
            v80 = *(v256_u *)v77;
            v81 = *(v256_u *)v79;
            v68 = trunc128_256(v81);
            v69 = extract128_256(v81, 128);
            v70 = trunc128_256(v80);
            v71 = extract128_256(v80, 128);
            v72 = *(uint128_t *)&local_108[16];
        }
        *(v256_u *)&local_108[16] = concat256_128(v69, v68);
        *(v256_u *)local_108 = concat256_128(v71, v70);
    L_b22:
        v82 = v_fsub32x4(v72, *(uint128_u *)&local_138[16]);
        v83 = *(uint128_t *)local_138;
        v84 = *(uint128_t *)local_108;
        v85 = *(uint32_u *)local_138;
        v86 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
        v87 = v_shuffle32x4(v83 ^ u128(0x8000000080000000, 0x8000000080000000), v83, 0, 1, 2, 7);
        v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
        v89 = v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7));
        v90 = v_fmuladd32x4(v89, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v88));
        v91 = v_fadd32x4(v90, v90);
        v92 = v_shuffle32x4(v86, v84, 0, 5, 2, 7);
        v93 = *(uint32_u *)&local_138[12];
        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        v95 = v_shuffle32x4(v86, v84, 4, 1, 2, 7);
        v96 = *(uint32_u *)&local_138[4];
        v97 = *(uint32_u *)&local_138[8];
        v44 = v_fadd32x4(v_fmuladd32x4(v94, v91, v82), v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v88)));
        v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0)), v_shuffle32x4(v95, v95, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle64x2(v84, v86, 1, 2), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v94, v84))))));
    }
    *(uint32_u *)local_108 = this->f0x8_32;
    v98 = this->f0x2c_8;
    v99 = v98;
    if ((uint8_t)sub_141278c80(v98, 1) != 0) {
        v100 = *(ptr_u *)a3;
        local_a8 = v44;
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_a8)), v100, local_108);
        v99 = this->f0x2c_8;
    }
    v101 = sub_141278c80(v99, 2);
    if ((uint8_t)v101 != 0) {
        local_b8 = *(uint128_u *)a3;
        local_c8 = v45;
        ((void (*)(FD_ANYARGS))sub_140863d90)(&local_c8, &local_b8, local_108,   &v101);
    }
    return 1;
}

int32_t class_146680010::vf6(void *a2, void *a3)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_5c = this->f0x8_32;
    v1 = this->f0x2c_8;
    v2 = v1;
    if ((uint8_t)sub_141278c80(v1, 1) != 0) {
        local_38 = *(uint128_u *)a3;
        local_48 = *(uint128_u *)a2;
        sub_14481b000(&local_48, &local_38, &local_5c);
        v2 = this->f0x2c_8;
    }
    v3 = sub_141278c80(v2, 2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        local_58 = *(uint128_u *)a3;
        v3 = sub_14481d170(&local_58, &local_5c);
    }
    return v3;
}

int8_t class_146680010::vf7(struct s_14002cb00_35 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v6;
    uint8_t v2, v4, v5;
    float v3;
    uint64_t v7;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = this->f0x2d_8;
    if (v2 == 2) {
        v3 = as_f32((uint32_t)sub_14481ae30(a2));
        if (!(v3 >= 1e-6f)) {
            return 0;
        }
        local_7c = this->f0x8_32;
        v4 = this->f0x2c_8;
        v5 = v4;
        if ((uint8_t)sub_141278c80(v4, 1) != 0) {
            v6 = *(ptr_u *)v1;
            local_48 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
            sub_1453fa2c0(((struct s_140005a50_0 *)(&local_48)), v6, &local_7c);
            v5 = this->f0x2c_8;
        }
        v7 = sub_141278c80(v5, 2);
        if ((uint8_t)v7 != 0) {
            local_58 = *(uint128_u *)v1;
            local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            ((void (*)(FD_ANYARGS))sub_14481cdd0)(&local_78, &local_68, &local_58, &local_7c,   &v7);
        }
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return 0;
        }
        local_38 = *(uint128_u *)v1;
        ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->vf7(a2, ((void *)(a3)), ((void *)(a4)), ((uint64_t)(&local_38)), (uint64_t)(&v7));
    }
    return 1;
}

void class_146680010::vf11(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (this->f0x28_32 == 0) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
        v3 = (void *)a2->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 2);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v4;
        v2 = a2->f0x4_32;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = this->f0x28_32;
    return;
}

uint64_t class_146680010::vf12(struct s_140003fc0_0 *a2)
{
    uint64_t v1, v3, v7, v12, v16, v17;
    uint32_t v2, v5, v6, v9, v10, v11, v14, v15;
    void *v4, *v8, *v13, *v18;

    v1 = this->f0x1c_64;
    v2 = a2->f0x4_32;
    if (v2 != a2->f0x0_32) {
        v3 = v2;
        v4 = (void *)a2->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a2->f0x8_64)), ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v4;
        a2->f0x0_32 = v5;
        v3 = a2->f0x4_32;
    }
    a2->f0x4_32 = v3 + 1;
    v8 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 12;
    *(uint64_u *)v8 = v1;
    *(uint8_t *)(((char *)(v8)) + 8) = 2;
    v10 = this->f0x24_32;
    v9 = this->f0x1c_32;
    v11 = a2->f0x4_32;
    if (v11 != a2->f0x0_32) {
        v12 = v11;
        v13 = (void *)a2->f0x8_64;
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
        v15 = a2->f0x4_32;
        if (v15 != 0) {
            memcpy(v13, ((void *)(a2->f0x8_64)), ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
        }
        v16 = a2->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a2->f0x8_64 = (uint64_t)v13;
        a2->f0x0_32 = v14;
        v12 = a2->f0x4_32;
    }
    a2->f0x4_32 = v12 + 1;
    v17 = (uint32_t)v12;
    v18 = ((char *)(v13)) + v17 * 12;
    *(uint32_u *)v18 = v9;
    *(uint32_u *)(((char *)(v18)) + 4) = v10;
    *(uint8_t *)(((char *)(v18)) + 8) = 0;
    return v17 * 3;
}

int32_t class_146680010::vf13(struct s_14016dd30_0 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = this->f0x18_32;
    local_2c = v1;
    v2 = sub_1406d25e0(a2, ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v3 = *(uint32_u *)&local_28[12];
        v2 = v3 & 0xf;
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_28 + (v2 << 2) + 16) = v1;
    }
    return v2;
}

int32_t class_146680010::vf14()
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x18_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x1c_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x20_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x24_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x28_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 44)), 1);
    return local_1c;
}

int32_t class_146680010::vf15()
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x18_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x1c_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x20_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x24_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x28_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    return local_1c;
}

int32_t class_146680010::vf16()
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = this->f0x2c_8;
    v2 = (uint64_t)((uint8_t)sub_141278c80(v1, 1) != 0) * 3;
    v3 = (uint8_t)sub_141278c80(v1, 2) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 6);
    return v3;
}

struct class_146680010 *class_146680010::ctor_2(struct class_146680010 *a2)
{
    this->vt = ((struct class_146680010_vtbl *)((void *)&g_14667fd30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    this->vt = ((struct class_146680010_vtbl *)((void *)&g_146680010));
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_8 = a2->f0x2c_8;
    this->f0x2d_8 = a2->f0x2d_8;
    return this;
}

struct class_146680010 *class_146680010::ctor_3()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor_2();
    this->vt = ((struct class_146680010_vtbl *)((void *)&g_146680010));
    return this;
}

struct class_146680010 *class_146680010::ctor_4()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(4);
    this->vt = ((struct class_146680010_vtbl *)((void *)&g_146680010));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x25_64 = 0;
    this->f0x2d_8 = 2;
    return this;
}
