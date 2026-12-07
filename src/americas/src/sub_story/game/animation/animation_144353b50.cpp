#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144353b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/stats/stats_140986c20.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/peds/peds_1413a6760.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1419c0f30.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b47fa0.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/stats/stats_1420c6f90.h"
#include "americas/src/sub_story/game/animation/animation_144353b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145af5800.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

int8_t class_1465e8960__vf10(uint64_t a1, struct s_141b49bd0_0 *a2)
{
    uint8_t local_1[1];

    sub_141b49bd0(a2, local_1);
    return 1;
}

void *sub_144353b70(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(a1, 24);
    }
    return a1;
}

struct class_1465e2450 *class_1465e2450::vf3()
{
    struct class_1465e2450 *v1;

    v1 = (struct class_1465e2450 *)sub_144f97130(240);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e2450_vtbl *)((void *)&g_1465e2450));
        memcpy(((char *)((void *)v1)) + 16, ((char *)((void *)this)) + 16, 224);
    }
    return v1;
}

struct class_1465e2430 *class_1465e2430::vf3()
{
    struct class_1465e2430 *v1;
    int16_t v2, v11;
    uint64_t v3, v7, v8, v12, v14, v18;
    void *v4, *v5, *v6, *v9, *v10, *v13, *v15, *v16, *v17, *v19, *v20;

    v1 = (struct class_1465e2430 *)sub_144f97130(80);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1465e2430_vtbl *)((void *)&g_1465e2430));
    *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    v1->f0x28_8 = this->f0x28_8;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v2 = this->f0x38_16;
    if (v2 != 0) {
        v1->f0x38_16 = v2;
        v1->f0x3a_16 = v2;
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 5);
        v4 = (void *)sub_144d9c140(4, v3);
        v5 = v4;
        do {
            if (v5 != NULL) {
                sub_1418bc0a0(((char *)(v5)) + 4);
            }
            v5 = ((char *)(v5)) + 36;
            v3 = v3 - 36;
        } while (v3 != 0);
        v1->f0x30_64 = (uint64_t)v4;
        v6 = (void *)this->f0x30_64;
        v7 = (uint64_t)((uint32_t)v2 << 2) * 9;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((char *)(v4)) + v8;
            *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v9)) + 32);
            *(v256_u *)v10 = *(v256_u *)v9;
            v8 = v8 + 36;
        } while (v7 != v8);
    }
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v11 = this->f0x48_16;
    if (v11 == 0) {
        return v1;
    }
    v1->f0x48_16 = v11;
    v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
    v1->f0x4a_16 = v11;
    v13 = (void *)sub_144d9c140(8, v12);
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = v13;
    do {
        if (v15 == NULL) goto continue_b16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v14 == 0) {
            *(uint64_u *)v15 = 0;
        }
        sub_1418bc0a0(((char *)(v15)) + 8);
    continue_b16:
        v15 = ((char *)(v15)) + 40;
        v12 = v12 - 40;
    } while (v12 != 0);
    v1->f0x40_64 = (uint64_t)v13;
    v16 = (void *)this->f0x40_64;
    v17 = ((char *)(v16)) + (uint64_t)v11 * 40;
    v18 = 0;
    do {
        v19 = ((char *)(v16)) + v18;
        v20 = ((char *)(v13)) + v18;
        *(uint64_u *)v20 = *(uint64_u *)v19;
        *(v256_u *)(((char *)(v20)) + 8) = *(v256_u *)(((char *)(v19)) + 8);
        v18 = v18 + 40;
    } while ((uint64_t)v19 + 40 != (uint64_t)v17);
    return v1;
}

struct class_1465e2470 *class_1465e2470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t sub_144353de0(void)
{
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 != 0), 1)) {
        return sub_145af5800(((struct class_1465e2470 *)(*(uint64_u *)&g_149fee408)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
    if (*(uint8_t *)&g_149fee3e0 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        return sub_145af5800(((struct class_1465e2470 *)(*(uint64_u *)&g_149fee408)));
    }
    v1 = (struct class_1465e2470 *)sub_144f97130(128);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1465e2470 *)(v1))->ctor();
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    *(ptr_u *)&g_149fee408 = v1;
    *(ptr_u *)&g_149fee410 = v2;
    *(uint8_t *)&g_149fee3e0 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    return sub_145af5800(((struct class_1465e2470 *)(*(uint64_u *)&g_149fee408)));
}

void class_1465e2470::dtor()
{
    uint64_t v1, v4, v5, v7, v8, v9, v10;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_1465e2470_vtbl *)((void *)&g_1465e2470));
    sub_145af5800(this);
    if (this->f0x7a_16 != 0) {
        v1 = this->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x62_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x58_64;
        v4 = (uint32_t)v2 << 5;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 26) == 0) goto continue_b8;
            v7 = *(uint64_u *)(((char *)(v6)) + 16);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 32;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (this->f0x4a_16 != 0) {
        v8 = this->f0x40_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x32_16 != 0) {
        v9 = this->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x1a_16 != 0) {
        v10 = this->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

struct class_14669edc0 *sub_144353f90(void)
{
    struct class_14669edc0 *v1;

    v1 = (struct class_14669edc0 *)sub_1407f2880(304);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
        sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v1)) + 16)), 0);
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    }
    return v1;
}

void sub_144353fe0(uint64_t a1, struct class_14669edc0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
        sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)a2)) + 16)), 0);
        a2->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    }
    return;
}

struct class_14669edc0 *class_14669edc0::deleting_dtor(uint64_t a2)
{
    struct s_144354020_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
    v1 = (struct s_144354020_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_1404c30c0(this, 304);
    }
    return this;
}

struct class_14659e650 *class_14669edc0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf210));
}

struct class_14669edc0 *class_14669edc0::vf2()
{
    struct class_14669edc0 *v1;
    struct s_144354080_33 *v2;
    uint32_t v3;
    v256_t v4, v5, v6;

    v1 = (struct class_14669edc0 *)sub_1407f2880(304);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = (struct s_144354080_33 *)this->f0x20_64;
    v1->f0x20_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    }
    *(v256_u *)(((char *)((void *)v1)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
    v1->f0x48_64 = this->f0x48_64;
    v1->f0x50_64 = this->f0x50_64;
    v1->f0x58_64 = this->f0x58_64;
    v1->f0x60_64 = this->f0x60_64;
    v4 = *(v256_u *)(((char *)((void *)this)) + 104);
    v5 = *(v256_u *)(((char *)((void *)this)) + 136);
    v6 = *(v256_u *)(((char *)((void *)this)) + 168);
    *(v256_u *)(((char *)((void *)v1)) + 196) = *(v256_u *)(((char *)((void *)this)) + 196);
    *(v256_u *)(((char *)((void *)v1)) + 168) = v6;
    *(v256_u *)(((char *)((void *)v1)) + 136) = v5;
    *(v256_u *)(((char *)((void *)v1)) + 104) = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xe4_32 = 0;
    }
    v1->f0xe4_32 = this->f0xe4_32;
    *(uint128_t *)(((char *)((void *)v1)) + 240) = *(uint128_t *)(((char *)((void *)this)) + 240);
    v1->f0xfe_64 = this->f0xfe_64;
    v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    *(uint128_t *)(((char *)((void *)v1)) + 272) = *(uint128_t *)(((char *)((void *)this)) + 272);
    *(uint128_u *)(((char *)((void *)v1)) + 286) = *(uint128_u *)(((char *)((void *)this)) + 286);
    return v1;
}

void sub_1443541e0(uint64_t a1, struct class_1465eae70 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465eae70_vtbl *)((void *)&g_1465eae70));
    }
    return;
}

struct class_14669edc0 *class_1465eae70__vf2(void)
{
    struct class_14669edc0 *v1;

    v1 = (struct class_14669edc0 *)sub_1407f2880(304);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
        sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v1)) + 16)), 0);
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    }
    return v1;
}

struct class_1465eaf00 *class_1465eae70__vf3(void)
{
    struct class_1465eaf00 *v1;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = (struct class_1465eaf00 *)sub_1407f2880(64);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x7f7fffffffffffff;
        v1->f0x10_8 = 0;
        v1->vt = ((struct class_1465eaf00_vtbl *)((void *)&g_1465eaf00));
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)(((char *)((void *)v1)) + 32) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        v1->f0x30_32 = 0xffffffff;
    }
    return v1;
}

struct class_1465eae70 *class_1465eae70::vf4()
{
    struct class_1465eae70 *v1;

    v1 = (struct class_1465eae70 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_1465eae70_vtbl *)((void *)&g_1465eae70));
    }
    return v1;
}

int32_t class_1465eae70::vf9(struct s_1413a6760_1 *a2)
{
    struct s_144354310_32 *v1;
    struct s_144354310_33 *v2;
    uint64_t v3;
    uint32_t v4, v18, v19;
    struct s_144354310_34 *v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v15, v16, v17;
    struct s_144354310_35 *v10;
    float v14;
    uint128_t local_48;

    v1 = (struct s_144354310_32 *)a2->f0x20_64;
    v2 = (struct s_144354310_33 *)a2->f0x28_64;
    v3 = sub_1413a6760(__noarg, a2);
    v4 = v2->f0x30_32;
    if (v4 != -1) {
        v5 = (struct s_144354310_34 *)a2->f0x10_64;
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 272);
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 480);
        v8 = v_sub16x8(v6, v7);
        local_48 = v8;
        v9 = v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7);
        v10 = (struct s_144354310_35 *)sub_1415707a0(v5, v4);
        if (v10 != NULL) {
            v11 = v10->f0xf0_64;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9), v_shuffle32x4(v11, v11, 0, 1, 4, 4));
            v14 = v1->f0x128_f32;
            v15 = v_fmul32x4(v13, v13);
            v16 = (uint128_t)as_u32(v14 * v14);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v18 = (uint32_t)sub_141c407b0(v5, v5->f0x258_32);
                v19 = v4 - v18 + (v4 == v18);
                return (uint32_t)v3 < v19 ? (uint32_t)v3 : v19;
            }
        }
    }
    return v3;
}

int8_t class_1465eae70::vf10(struct s_141b47fa0_1 *a2)
{
    struct s_144354410_32 *v1;
    struct s_144354410_33 *v2;
    struct s_144354410_34 *v3;
    struct s_144354410_35 *v4;
    struct s_144354410_36 *v5;
    void *v6;
    uint128_t v7, v8, v10, v12, v13, v14, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51, v52, v53,
        v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v103;
    uint32_t v9, v11;
    float v15, v47, v48, v49, v50, v99, v100, v101, v102;
    uint8_t v20, v21, v22;
    bool v54, v56;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;

    class_1465e8960__vf10(((uint64_t)((struct class_1465e8960 *)__noarg)), a2);
    v1 = (struct s_144354410_32 *)a2->f0x10_64;
    v2 = (struct s_144354410_33 *)a2->f0x40_64;
    v3 = (struct s_144354410_34 *)a2->f0x30_64;
    v4 = (struct s_144354410_35 *)a2->f0x28_64;
    v5 = (struct s_144354410_36 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v6 = ((char *)((void *)v4)) + 272;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 480);
    v9 = v5->f0x148_32;
    local_f8 = v_sub16x8(v7, v8);
    v10 = v_shuffle32x4(v_fsub32x4(v7, v8), local_f8, 0, 1, 2, 7);
    v11 = v3->f0x30_32;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v5->f0xf0_64;
    v14 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10), v_shuffle32x4(v13, v13, 0, 1, 4, 4));
    v15 = v4->f0x128_f32;
    v16 = (uint128_t)as_u32(v15 * v15);
    v17 = v_fmul32x4(v14, v14);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = movemask32x4(v_fcmp_ugt32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    if (v11 <= v9 || v20 == 0) {
        v21 = v4->f0x12d_8;
        v22 = v21;
        if (v21 != 0) {
            v23 = 0;
        } else {
            v24 = v5->f0x48_64;
            v23 = v_shuffle32x4(v24, v24, 0, 1, 4, 4);
        }
        v2->f0xac_64 = 0x3f8000003f800000;
        if (v4->f0x12c_8 == 1) {
            v25 = v5->f0x6c_32;
            v26 = (uint128_t)as_u32(v5->f0x6c_f32 * 0.63661975f);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
            v30 = v_sitof32x4(v29);
            v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
            v35 = v29 & u128(0x100000001, 0x100000001);
            v36 = v_select32x4(v_eq32x4(v35, 0), v34, v33);
            v37 = v_select32x4(v_sub32x4(0, v35), v34, v33);
            v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
            v39 = v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
            v40 = (uint32_t)v38;
            v41 = (uint32_t)v39;
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = rcpps(v42);
            v44 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
            v45 = rcpps(v44);
            v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v47 = as_f32((uint32_t)v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44));
            v48 = v47 * v47;
            v49 = v48 * v48;
            v50 = f32_fma(v49 * v49 * v47, f32_fma(v48, f32_fma(v48, f32_fma(v48, f32_fma(v48, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v48 * v47, f32_fma(v48, f32_fma(v48, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v46 & (((uint32_t)v44 & 0x80000000) | 0x3fc90fdb)) + v47));
            v2->f0x5c_32 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v38)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v50 + as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v50), 0, 32)));
        }
        v51 = *(uint128_t *)v6;
        v52 = *(uint128_t *)(((char *)((void *)v3)) + 32);
        local_108 = v_sub16x8(v51, v52);
        v53 = v_shuffle32x4(v_fsub32x4(v51, v52), local_108, 0, 1, 2, 7);
        if (v11 > v9) {
            v3->f0x30_32 = v9;
            return v22;
        }
        v54 = v20 == 0;
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v9 > v11;
        v57 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v53);
        v58 = v_fmul32x4(v57, v57);
        v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = rsqrtps(v60);
        if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v54 | v56) == 0) {
            v3->f0x30_32 = 0xffffffff;
        }
    } else {
        v62 = v5->f0x48_64;
        v63 = v4->f0x120_32;
        v64 = v_fmul32x4(v62, v62);
        v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = rsqrtps(v66);
        v68 = v4->f0x124_32;
        v69 = rsqrtps(v19);
        v23 = v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66), v_shuffle32x4(v63, v63, 0, 0, 0, 0)), v_shuffle32x4(v68, v68, 0, 0, 0, 0)), v14), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
        if (__builtin_expect(!!(v4->f0x12c_8 == 1), 0)) {
            v70 = v5->f0x6c_32;
            v71 = (uint128_t)as_u32(v5->f0x6c_f32 * 0.63661975f);
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = (v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v74 = v_ftosi_rtz32x4(v_fadd32x4(v72, v73));
            v75 = v_sitof32x4(v74);
            v76 = v74 & u128(0x100000001, 0x100000001);
            v77 = v_fmuladd32x4(v75, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v75, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
            v78 = v_fmul32x4(v77, v77);
            v79 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v80 = v_fmuladd32x4(v_fmul32x4(v77, v78), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v77);
            v81 = v_select32x4(v_eq32x4(v76, 0), v80, v79);
            v82 = v_select32x4(v_sub32x4(0, v76), v80, v79);
            v83 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v74, v_eq32x4(v73, v73)) & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v74 & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v84 = v_fmul32x4(v23, v23);
            v85 = (uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            v87 = rsqrtps(v86);
            v88 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87);
            v89 = v_fmul32x4(v88, v23);
            v90 = (uint64_t)v89;
            v91 = v_fmul32x4(v_shuffle32x4(v83, v83, 0, 2, 5, 7), v_shuffle64x2(v90, v90, 0, 0));
            v92 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))), v89, v_fmuladd32x4(v_fneg32x4(v23), v88, u128(0x8000000080000000, 0x8000000080000000)));
            v93 = (uint32_t)v92;
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = rcpps(v94);
            v96 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), v_shuffle32x4(v92, v92, 1, 1, 5, 5));
            v97 = rcpps(v96);
            v98 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v99 = as_f32((uint32_t)v_select32x4(v98, v_fmuladd32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000)), v97, v_fneg32x4(v97)), v96));
            v100 = v99 * v99;
            v101 = v100 * v100;
            v102 = f32_fma(v101 * v101 * v99, f32_fma(v100, f32_fma(v100, f32_fma(v100, f32_fma(v100, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v100 * v99, f32_fma(v100, f32_fma(v100, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v98 & (((uint32_t)v96 & 0x80000000) | 0x3fc90fdb)) + v99));
            v103 = v_shuffle32x4(v92, v92, 1, 1, 3, 3);
            v2->f0x5c_32 = v_select32x4(insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v103)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v102 + as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v102), 0, 32)));
        }
    }
    *(uint128_t *)(((char *)((void *)v3)) + 32) = *(uint128_t *)v6;
    local_c8 = 0;
    local_b8 = v23;
    local_d8 = u128(0x4120000041200000, 0x4120000041200000);
    local_e8 = 0;
    sub_140a59550(&local_a8, &local_b8, &local_c8, &local_d8, ((uint64_t)(&local_e8)));
    v2->f0x38_64 = local_a8;
    return 1;
}
