#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c36f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1870.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/audio/audio_141c02920.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/audio/audio_1438680b0.h"
#include "americas/src/sub_story/game/audio/audio_1438680e0.h"
#include "americas/src/sub_story/game/audio/audio_14388da90.h"
#include "americas/src/sub_story/game/audio/audio_143c43eb0.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/audio/audio_144381460.h"
#include "americas/src/sub_story/game/scene/scene_1443818d0.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_144f9f790.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b20.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/audio/audio_1458eb4a0.h"

uint64_t sub_144c36f90(uint64_t a1)
{
    return ((uint64_t)(((struct class_14670a1f0 *)((struct class_14670a1f0 *)sub_144f97130(160)))->ctor(a1)));
}

struct class_14670a1f0 *sub_144c36fc0(uint64_t a1, void *a2)
{
    struct class_14670a1f0 *v1;

    v1 = ((struct class_14670a1f0 *)(*(ptr_u *)a2));
    ((struct class_14670a1f0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_14670a1f0 *class_14670a1f0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670a1f0_vtbl *)((void *)&g_14670a1f0));
    this->f0x98_64 = 0;
    return this;
}

struct class_14670a1f0 *class_14670a1f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_14670a1f0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8e20)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14670a1f0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c37090_33 *v1, *v2;
    struct s_144c37090_34 *v3;
    struct s_144c37090_35 *v4;
    uint32_t v5, v8;
    struct s_144c37090_36 *v6;
    struct s_144c37090_32 *v7;
    uint64_t local_38;
    uint64_t local_30;

    if (a3 != 0) {
        return;
    }
    sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    sub_1402499a0(((struct class_1463cd830 *)(local_30)), &local_38, *(uint32_u *)(this->f0x8_64 + 64), 1, 0);
    v1 = (struct s_144c37090_33 *)local_38;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 3 ? v1 : NULL;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
    v3 = (struct s_144c37090_34 *)local_38;
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v4 = (struct s_144c37090_35 *)sub_140383930(v2->f0x110_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144ff8b20(v5) == 0) {
        return;
    }
    v6 = (struct s_144c37090_36 *)sub_144dd0bd0(v3->f0x110_32);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f9f790(v6->f0x9c_32) == 0) {
        return;
    }
    v7 = (struct s_144c37090_32 *)this->f0x8_64;
    v8 = v7->f0x4c_32;
    if (!(v8 == 1)) {
        if (v8 != 0) {
            return;
        }
        if ((uint8_t)sub_1438680b0(v5) != 0 && v6->f0x30_8 == 2) {
            sub_14185fc50(v4, v6, 2 - (uint32_t)v7->f0x48_8, 0.0);
        }
        this->sub_144c37280();
    } else {
        if ((uint8_t)sub_1438663c0(v5) != 0) {
            sub_14388da90(v4, v6, v7->f0x48_8, 0);
        }
    }
    return;
}

void class_14670a1f0::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;

    if (a3 != 0) {
        return;
    }
    v1 = (void *)this->f0x98_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v1))) != 0) {
            this->sub_144c378d0();
            this->sub_144c37a80(); return;
        }
    }
    this->sub_144c37280();
    this->sub_144c37a80(); return;
}

uint64_t sub_144c37240(struct s_144c37240_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v2;
    return sub_140c92be0(((struct class_146707380 *)(a1)), 1);
}

void class_14670a1f0::sub_144c37280()
{
    struct s_144c37280_33 *v1, *v2;
    void *v3, *v19, *v20, *v30, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v65, *v66, *v67, *v68, *v69, *v70, *v71;
    struct s_144c37280_34 *v4;
    struct s_144c37280_35 *v5;
    uint32_t v6, v8, v10, v22, v25, v28, v29, v31, v53, v73;
    struct s_144c37280_36 *v7;
    struct s_141c02920_0 *v9;
    uint64_t v11, v12, v14, v18, v32, v33, v54, v55;
    struct s_144fb4f10_0 *v13;
    uint128_t v15, v16, v17;
    struct s_144c37280_38 *v21;
    struct class_1465eaa20 *v23;
    struct s_144c37280_39 *v24;
    struct s_144c37280_40 *v26;
    struct s_144c37280_41 *v27;
    struct s_144c37280_42 *v72;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_114;
    uint8_t local_110[40];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[88];
    uint128_t local_68;
    uint128_t local_58;

    sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), local_110);
    sub_1402499a0(((struct class_1463cd830 *)(*(uint64_u *)local_110)), local_c0, *(uint32_u *)(this->f0x8_64 + 64), 1, 0);
    v1 = ((struct s_14023f840_35 *)(*(ptr_u *)local_c0));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 3 ? v1 : NULL;
    }
    v3 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 3) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v3)), local_c0);
    v4 = ((struct s_14003d350_40 *)(*(ptr_u *)local_c0));
    if (((v4 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v5 = (struct s_144c37280_35 *)sub_140383930(v2->f0x110_32);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_1438680b0(v5->f0x9c_32) == 0) {
        return;
    }
    v6 = v4->f0x110_32;
    v7 = (struct s_144c37280_36 *)sub_140383930(v6);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(v7->f0x20_64))) == 0) {
        return;
    }
    v8 = *(uint32_u *)(sub_144dd0bd0(v6) + 156);
    v9 = (struct s_141c02920_0 *)sub_1451b7e20(v8);
    if (v9 == NULL) {
        return;
    }
    sub_140173450(((struct s_140173450_0 *)(local_c0)), 0x13187d06);
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_c8);
    sub_145359990(sub_145359980(((void *)(local_c8))), ((struct s_1453599b0_0 *)(local_d8)));
    sub_140665c20(((struct s_1400056a0_0 *)(*(uint64_u *)&local_d8[8] + 16)), ((struct s_1400155c0_1 *)(local_110)), ((void *)(&g_146705378)));
    v10 = *(uint32_u *)&local_110[12];
    sub_1401735f0(local_c0, ((struct s_1400189b0_35 *)(*(uint64_u *)(((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + *(uint64_u *)local_110) + 24))));
    sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_d8)));
    sub_140173500(((struct s_140173500_0 *)(local_c0)), 0.0f);
    sub_140173510(((struct s_140173510_0 *)(local_c0)), 0.0f);
    v11 = sub_14153b7d0(v5->f0x9c_32, v7);
    local_114 = 0;
    sub_140a61320(((struct class_146699e40 *)(VCALL(v7, 21)(v7))), (uint32_t)v11, &local_114);
    v12 = local_114;
    local_58 = 0;
    sub_1443818d0(&local_120, 0xde7ecd51, 0x275822c4, v12, ((uint64_t)(&local_58)));
    v13 = (struct s_144fb4f10_0 *)VCALL(v5, 21)(v5);
    v14 = sub_1438680e0(v5);
    sub_144fb4f10(v13, local_d8, (uint32_t)v14);
    v15 = *(uint128_t *)local_d8;
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v15));
    v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    local_68 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
    sub_144381460(&local_128, &local_68);
    sub_141c7e730(((struct s_1401737a0_0 *)(local_110)), ((struct s_141c17100_3 *)(local_c0)), &local_120, 0xde7ecd51, ((uint64_t)(&local_128)), 0);
    v19 = (void *)sub_144f97130(8);
    if (v19 != NULL) {
        sub_1458eb4a0(v9, v19, ((struct s_14016e410_3 *)(local_110)));
    }
    v20 = (void *)this->f0x98_64;
    if (v20 != NULL) {
        v21 = ((struct s_1400189b0_35 *)(*(ptr_u *)v20));
        if (v21 != NULL) {
            v22 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v21, 0)(v21, 1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 8);
    }
    this->f0x98_64 = (uint64_t)v19;
    v23 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_110[32]));
    if (v23 != NULL) {
        v23->vt->vf0(v23, 1);
    }
    v24 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_110[24]));
    if (v24 != NULL) {
        v25 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
        if (v25 == 1) {
            VCALL(v24, 0)(v24, 1);
        }
    }
    v26 = ((struct s_144c37280_40 *)(*(ptr_u *)&local_110[16]));
    if (v26 != NULL) {
        v27 = (struct s_144c37280_41 *)v26->f0x18_64;
        v28 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v26, 0)(v26, 1);
        }
        if (v27 != NULL) {
            v29 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
            if (v29 == 1) {
                VCALL(v27, 0)(v27, 1);
            }
        }
    }
    v30 = *(ptr_u *)&local_110[8];
    v31 = *(uint32_u *)local_110;
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 6);
        v33 = 0;
        do {
            v34 = ((char *)(v30)) + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v34)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v34)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v34)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v34)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v34)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v34)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v34)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v34)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v34)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v34)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v34)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v34)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v34)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v34)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v34)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v33 = v33 + 80;
        } while (v32 != v33);
        v30 = *(ptr_u *)&local_110[8];
    }
    *(uint32_u *)&local_110[4] = 0;
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    v50 = (void *)local_128;
    if (v50 != NULL) {
        VCALL(v50, 0)(v50, 1);
    }
    v51 = (void *)local_120;
    if (v51 != NULL) {
        VCALL(v51, 0)(v51, 1);
    }
    v52 = *(ptr_u *)&local_c0[80];
    v53 = *(uint32_u *)&local_c0[72];
    if (v53 != 0) {
        v54 = ((uint64_t)v53 << 4) + ((uint64_t)v53 << 6);
        v55 = 0;
        do {
            v56 = ((char *)(v52)) + v55;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v56)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v56)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v56)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v56)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v56)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v56)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v56)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v56)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v56)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v56)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v56)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v56)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v56)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v56)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v56)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v55 = v55 + 80;
        } while (v54 != v55);
        v52 = *(ptr_u *)&local_c0[80];
    }
    *(uint32_u *)&local_c0[76] = 0;
    if (v52 != NULL) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    *(uint32_u *)&local_c0[72] = 0;
    *(uint64_u *)&local_c0[80] = 0;
    v72 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_c0));
    if (v72 != NULL) {
        v73 = atomic_add32((uint64_t)&v72->f0x10_32, 0xffffffff);
        if (v73 == 1) {
            VCALL(v72, 0)(v72, 1);
        }
    }
    return;
}

void class_14670a1f0::sub_144c378d0()
{
    void *v1, *v8, *v9, *v14;
    struct s_144c378d0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v10, v12, v17;
    struct s_144c378d0_34 *v5;
    struct s_144fb4f10_0 *v11;
    uint128_t v13, v15, v16;
    uint8_t local_48[16];
    uint64_t local_30;
    uint128_t local_28;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v1))) == 0) {
        return;
    }
    sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    sub_1402499a0(((struct class_1463cd830 *)(local_30)), local_48, *(uint32_u *)(this->f0x8_64 + 64), 1, 0);
    v2 = ((struct s_14023f840_35 *)(*(ptr_u *)local_48));
    if (v2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 3) {
        return;
    }
    v3 = v2->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
        if (*(uint8_t *)(((char *)(v9)) + 48) == 2) {
            v10 = sub_143c43eb0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
            if ((uint8_t)sub_144dc4070(*(uint32_u *)(((char *)(v9)) + 156), ((void *)(v10))) != 0) {
                v11 = (struct s_144fb4f10_0 *)VCALL(v9, 21)(v9, v10);
                v12 = sub_1438680e0(((struct s_14000a690_32 *)(v9)));
                sub_144fb4f10(v11, local_48, (uint32_t)v12);
                v13 = *(uint128_t *)local_48;
                v14 = (void *)this->f0x98_64;
                v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v13));
                v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
                local_28 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
                sub_14437fed0(v14, &local_28);
            }
        }
    }
    return;
}

uint64_t class_14670a1f0::sub_144c37a80()
{
    void *v1, *v2, *v3, *v5, *v6;
    struct s_144c37a80_34 *v4;
    struct s_144c37a80_37 *v7;
    uint64_t v8;
    uint64_t local_20;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v1)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 3) == 0) {
        v3 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20);
        v3 = (void *)local_20;
    }
    v1 = (void *)sub_143c43eb0(((struct s_1403805c0_0 *)(v2)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)VCALL(v3, 76)(v3, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(((char *)(v1)) + 2576);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_144c37a80_34 *)(*(ptr_u *)(((char *)(v1)) + 1984)));
    v1 = *(ptr_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v1 + 1520) + 80);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = ((char *)(v1)) + (uint64_t)*(uint32_u *)(((char *)(v1)) + 288) * 48 + 296;
    v6 = (void *)this->f0x98_64;
    v7 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + 8) + 1808)));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0xc_32;
    }
    return sub_140cb1870(v6, ((struct s_14003bdc0_0 *)(v5)), v8);
}

void class_14670a1f0::dtor()
{
    void *v1;
    struct s_144c37b70_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_14670a1f0_vtbl *)((void *)&g_14670a1f0));
    v1 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
    }
    v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
