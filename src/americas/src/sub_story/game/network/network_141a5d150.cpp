#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/camera/camera_140653cf0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/script/script_141070520.h"
#include "americas/src/sub_story/game/task/ai_142de5a30.h"
#include "americas/src/sub_story/game/task/ai_142de5af0.h"
#include "americas/src/sub_story/game/camera/camera_142de5b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/stats/stats_145aab2b0.h"

int8_t class_14637ca10::vf72()
{
    struct s_141a5d1c0_1 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    sub_141a5d250(this, v1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = sub_141a5d1c0(this->f0x164_8, v1);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v3 = *(uint32_u *)&g_14abbef4c;
            sub_141a5d740(this, v1, (uint32_t)v2, v3);
            return 1;
        }
    }
    v3 = 0;
    sub_141a5d740(this, v1, (uint32_t)v2, v3);
    return 1;
}

int32_t sub_141a5d1c0(uint8_t a1, struct s_141a5d1c0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_141a5d1c0_32 *v5;
    struct s_141a5d1c0_33 *v6;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = ((uint64_t)(sub_145073c10()));
        if (v2 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144f92d40(((void *)(v2)), 0, 0) != 0), 0)) {
                return 4;
            }
        }
        v3 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0))));
        v4 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint32_t)v3 != 4), 1)) {
            v1 = (uint32_t)(uint8_t)sub_1451ac320(v4) << 1;
            return v1;
        }
        v5 = (struct s_141a5d1c0_32 *)sub_144da6540(v4);
        if (v5 != NULL) {
            v6 = (struct s_141a5d1c0_33 *)v5->f0x10a8_64;
            if (v6 != NULL && (int8_t)v6->f0xcb2_8 <= -1) {
                return 3;
            }
        }
        v1 = (uint32_t)(uint8_t)sub_1451ac320(v4) << 1;
    }
    return v1;
}

void sub_141a5d250(struct class_14637ca10 *a1, struct s_141a5d250_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141a5d250_32 *v3;
    uint32_t v4;
    struct s_141a5d250_33 *v5;
    uint64_t local_30;
    uint8_t local_28[16];

    local_30 = 0x94ebd49948331772;
    if ((uint8_t)sub_140b79480(0) != 0) {
        v1 = 0;
        if (a1->f0x164_8 == 1) {
            sub_142de5fd0(a1, v1); return;
        }
        return;
    }
    if (a1->f0x164_8 == 1) {
        v1 = (uint8_t)sub_140653d70(&local_30);
    } else {
        v1 = 1;
    }
    if (__builtin_expect(!!(a2 == NULL || v1 == 0 || a1->f0x110_32 != 1), 0)) {
        if (a1->f0x164_8 == 1) {
            sub_142de5fd0(a1, v1); return;
        }
        return;
    }
    v2 = sub_141a5d370(a2, __noarg);
    v1 = 1;
    if ((uint8_t)v2 != 0) {
        if (a1->f0x164_8 == 1) {
            sub_142de5fd0(a1, v1); return;
        }
        return;
    }
    v3 = (struct s_141a5d250_32 *)sub_142de5af0(a1->f0x2c_32);
    if (v3 == NULL) {
        if (a1->f0x164_8 == 1) {
            sub_142de5fd0(a1, v1); return;
        }
        return;
    }
    if (a1->f0x164_8 == 0) {
        v4 = v3->f0x88_32;
        if ((!((v4 >> 20) & 1) | (!((v4 >> 17) & 1) & (v3->f0xd6_8 >> 7))) == 0) {
            sub_145225c60(((void *)(sub_144fa1020(a2->f0x9c_32))), local_28, 0);
            ((void (*)(FD_ANYARGS))sub_142de5b40)(a1, local_28, 0);
            return;
        }
    } else {
        v5 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14014c9a0(v5->f0xe94_32, ((void *)(v5->f0xe98_64)), 0xa3b5d413) == 0) {
            return;
        }
    }
    if (a1->f0x164_8 == 1) {
        sub_142de5fd0(a1, v1); return;
    }
    return;
}

int8_t sub_141a5d370(struct s_141a5d390_0 *a1, uint64_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_141a5d390(a1, (a2 & 0xffffffffffffff00) | 1) != 21;
    return v1;
}

int32_t sub_141a5d390(struct s_141a5d390_0 *a1, uint32_t a2)
{
    uint64_t r12;
    uint32_t v1, v9, v14, v19, v22;
    struct s_141a5d390_32 *v2;
    struct s_140394a80_0 *v3;
    uint8_t v4;
    uint64_t v5, v6, v13, v16;
    void *v7;
    struct s_141a5d390_36 *v8;
    struct s_1404f6530_0 *v10;
    struct s_141a5d390_37 *v11;
    struct s_141a5d390_38 *v12;
    struct s_141a5d390_33 *v15;
    struct s_144fc6390_0 *v17;
    bool v18;
    struct s_141a5d390_34 *v20;
    struct s_141a5d390_35 *v21;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a5d390_32 *)sub_144e58940(v1);
    if (v2 != NULL) {
        v3 = (struct s_140394a80_0 *)sub_144eb3780(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return 17;
        }
        if (((uint64_t)(sub_144eb37f0(((char *)((void *)v3)) + 64))) == (uint64_t)a1) {
            return 17;
        }
        if (v2->f0x30_8 == 2) {
            v4 = v2->f0xfa_8;
            if ((uint8_t)(((r12 & 0xffffffffffffff00) | v4) - 7) < 2) {
                return 17;
            }
            if (((v4 == 2) | (uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v2->f0x20_64)), v4)) != 0) {
                return 17;
            }
        }
        v5 = ((uint64_t)(sub_140394a60(v3, a1)));
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 49) & 0x20) != 0 || (*(uint8_t *)(v5 + 55) & 1) != 0) {
                return 20;
            }
        }
    }
    v6 = sub_144da10f0(v1);
    if (v6 == 0) {
        return 8;
    }
    v7 = (void *)(v6 + 288);
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7)), 137) != -1) {
        return 6;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7)), 105) != -1) {
        return 3;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eb1320)(v1, 105)   != 0) {
        return 3;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7)), 161) != -1) {
        return 18;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140638e80)(v1, 161)   != 0) {
        return 18;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f47530)(v1, 161)   != 0) {
        return 4;
    }
    if ((uint8_t)a2 == 0) {
        v8 = (struct s_141a5d390_36 *)sub_144da6540(v1);
        if (v8 == NULL) {
            v9 = v1;
        } else {
            v10 = (struct s_1404f6530_0 *)v8->f0x10e8_64;
            if (v10 == NULL) {
                v9 = v1;
            } else {
                if ((uint8_t)sub_1404f6530(v10, 32) != 0) {
                    return 0;
                }
                v9 = a1->f0x9c_32;
            }
        }
        v11 = (struct s_141a5d390_37 *)sub_144da6540(v9);
        if (v11 != NULL) {
            v12 = (struct s_141a5d390_38 *)v11->f0x1078_64;
            if (__builtin_expect(!!(v12 != NULL && v12->f0x1a8_32 + v12->f0x1b0_32 != 0), 0)) {
                return 0;
            }
        }
    } else {
        v9 = v1;
    }
    v13 = sub_1404c2d80(v9, 21);
    if ((uint32_t)sub_144dc06c0((uint32_t)v13) < 5000) {
        return 19;
    }
    v14 = a1->f0x9c_32;
    v15 = (struct s_141a5d390_33 *)sub_144fa1860(v14);
    if (v15 != NULL) {
        v16 = v15->f0xe40_64;
        if (((uint8_t)v16 & 0x20) != 0) {
            return 9;
        }
        if (((uint8_t)v16 & 8) != 0) {
            return 11;
        }
        if ((v16 & 0x40000000010) != 0 || (v15->f0xe49_8 & 8) != 0) {
            return 10;
        }
    }
    if ((uint8_t)sub_145aab2b0(v14) != 0) {
        return 5;
    }
    if ((uint8_t)sub_144f47310(v14, 1) != 0) {
        return 5;
    }
    v17 = (struct s_144fc6390_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v14, 1);
    if (v17 != NULL) {
        v18 = v2 != NULL;
        if (((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc6390)(v17, 1)   | v18) == 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7)), 114) == -1) {
                return 13;
            }
        }
    }
    if ((uint8_t)sub_144ead890(a1) != 0) {
        return 15;
    }
    if ((uint8_t)sub_144edcba0(a1) != 0) {
        return 15;
    }
    v19 = a1->f0x9c_32;
    v20 = (struct s_141a5d390_34 *)sub_1450f21c0(v19);
    if (v20 != NULL) {
        if ((uint8_t)sub_144ead4e0(v20->f0x8_64, ((void *)(v20->f0x28_64))) != 0) {
            return 14;
        }
    }
    v21 = (struct s_141a5d390_35 *)sub_144d9f7c0(v19);
    if (v21 != NULL) {
        if ((uint8_t)sub_144f14c70(v21->f0x14_32, 2) != 0) {
            return 2;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14537e520)(v21->f0x6e68_64, 2)   != 0) {
            return 1;
        }
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v21->f0xf45_8, 0) != 0) {
            return 12;
        }
    }
    if ((uint8_t)sub_144f874e0(v19) != 0) {
        return 16;
    }
    if ((uint8_t)sub_144ead8e0(a1, 0) != 0) {
        return 16;
    }
    v22 = sub_140c24aa0(a1) == 0 ? (uint32_t)21 : 7;
    return v22;
}

void sub_141a5d740(struct class_14637ca10 *a1, void *a2, uint32_t a3, float a4)
{
    struct s_141a5d740_32 *v1;
    void *v2, *v5, *v8, *v28, *v50;
    uint32_t v3, v9;
    uint64_t v4, v6, v7, v49;
    struct s_141a5d740_33 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v29, v30,
        v32, v33, v34, v36, v37, v38, v39, v40, v42, v43;
    struct s_141a5d740_34 *v23;
    float v31, v35, v41, v44, v45, v46, v47, v48;
    uint8_t local_78[16];

    if (__builtin_expect(!!(a1->f0x110_32 != 1), 1)) {
        return;
    }
    if (a3 != 0) {
        if (a3 == 1 && a1->f0x164_8 == 0) {
            a1->f0x118_32 = 0;
            return;
        }
        v1 = (struct s_141a5d740_32 *)a1->f0x18_64;
        if (v1 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 15)   == 0) {
            return;
        }
        v2 = (void *)v1->f0x98_64;
        v3 = (uint32_t)sub_142de5a30(v1->f0x90_32, v2, a3);
        v4 = (v3 & 0xf) * 48;
        v5 = ((char *)(v2)) + (uint64_t)(v3 >> 4) * 784;
        v6 = v4 + (uint64_t)v5;
        v7 = v3 != -1 ? v6 + 16 : 0;
        if (v3 == -1) {
            return;
        }
        v8 = (void *)(v6 + 60);
        if (!(*(float_u *)v8 > 0.0f)) {
            return;
        }
        v9 = *(uint32_u *)&g_14abbef40;
        if (v9 - a1->f0x11c_32 >= 1001) {
            a1->f0x118_32 = 0;
        }
        v10 = (struct s_141a5d740_33 *)a1->vt->vf71(a1, v5, v4);
        if (v10 == NULL) {
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v10, 0)   == 0) {
            return;
        }
        if (!(a1->f0x150_f32 > 0.0f)) {
            *(uint128_t *)local_78 = 0;
            VCALL(v10, 68)(v10, local_78);
            v11 = *(uint128_t *)local_78;
        } else {
            v12 = a1->f0x140_32;
            v13 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            v14 = a1->f0x144_32;
            v15 = a1->f0x148_32;
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 64), v13)));
            v18 = v_shuffle32x4(v17, v13, 0, 1, 2, 7);
            v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v18));
            v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13), 0, 1, 2, 7);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        }
        v23 = ((struct s_141070520_32 *)(*(ptr_u *)&g_14a94d9f0));
        if (v23 == NULL) {
            return;
        }
        v24 = a1->f0x130_32;
        v25 = a1->f0x134_32;
        v26 = a1->f0x138_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = ((char *)((void *)v23)) + 1872;
        v29 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v27), *(uint128_u *)(((char *)((void *)v10)) + 96), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 64))))), *(uint128_u *)v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > *(float_u *)(v7 + 4))) {
            return;
        }
        v31 = a1->f0x150_f32;
        if (!(v31 > 0.0f)) {
            *(uint128_t *)local_78 = 0;
            VCALL(v10, 68)(v10, local_78, v27);
            v31 = *(float_u *)&local_78[12];
        }
        if ((uint32_t)sub_1452d3170(sub_144e3bfa0(v23), v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3), v_shuffle64x2(v11, v11, 1, 2), v31, 0) != 2) {
            return;
        }
        v32 = *(uint128_t *)(((char *)((void *)v23)) + 1904);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fadd32x4(v11, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v32)));
        v35 = *(float_u *)(v6 + 28);
        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39);
        v41 = *(float_u *)(v6 + 36);
        v42 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v38) & v_fmul32x4(v34, v40), *(uint128_u *)v28), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) - v35) / (*(float_u *)(v6 + 24) - v35), 0.0f), 1.0f), *(float_u *)(v6 + 32) - v41, v41);
        if (0.0f >= v44) {
            a1->f0x118_32 = 0;
            return;
        }
        v45 = *(float_u *)(v6 + 40);
        v46 = *(float_u *)(v6 + 48);
        v47 = v44 * a4 * f32_fma(f32_min_x86(f32_max_x86((v31 * 720.0f / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)) & as_u32(as_f32((uint32_t)v40) * as_f32((uint32_t)v38))) * 6.2831855f * v23->f0x790_f32) - v45) / (*(float_u *)(v6 + 44) - v45), 0.0f), 1.0f), *(float_u *)(v6 + 52) - v46, v46);
        v48 = f32_max_x86(v47, 0.0f) + a1->f0x118_f32;
        a1->f0x118_f32 = v48;
        if (v47 > 0.0f) {
            a1->f0x11c_32 = v9;
        }
        if (v48 > *(float_u *)(v6 + 56)) {
            v49 = ((uint64_t)(sub_142de5af0(a1->f0x2c_32)));
            if (v49 != 0 && *(int8_t *)(v49 + 214) <= -1) {
                v50 = (void *)(v49 + 138);
                *(uint8_t *)v50 = *(uint8_t *)v50 | 2;
            }
        }
        if (!(v48 > *(float_u *)v8)) {
            return;
        }
        a1->vt->vf33__purecall(a1, a2, 0xd1c65c02, v44);
        return;
    }
    a1->f0x118_32 = 0;
    return;
}
