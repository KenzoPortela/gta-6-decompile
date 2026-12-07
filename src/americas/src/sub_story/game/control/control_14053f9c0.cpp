#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/camera/camera_140494860.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451edce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/peds/peds_1452da520.h"
#include "americas/src/sub_story/game/network/network_1452f6e80.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14053f9c0(struct s_14053f9c0_0 *a1)
{
    return ((uint64_t)(sub_14053fa00(((struct s_14053fa00_0 *)(a1->f0x0_64)), ((struct s_14053fa00_1 *)(a1->f0x8_64)))));
}

uint64_t sub_14053f9d0(struct s_14053f9d0_0 *a1)
{
    return ((uint64_t)(sub_140541da0(((struct s_140541da0_0 *)(a1->f0x0_64)), ((struct s_140541da0_1 *)(a1->f0x8_64)))));
}

int32_t class_1466e2430__vf10(uint64_t a1, struct s_14053f9e0_1 *a2, struct s_140541530_1 *a3)
{
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    return sub_140541530(((struct s_1400016d0_33 *)(a2)), a3);
}

struct s_14053fa00_0 *sub_14053fa00(struct s_14053fa00_0 *a1, struct s_14053fa00_1 *a2)
{
    v256_t v1, v8, v9, v19, v20;
    uint32_t v2, v11;
    struct s_145105fd0_1 *v3, *v6;
    struct class_146334660 *v4, *v7;
    uint64_t v5, v13, v15, v16;
    void *v10, *v12, *v14, *v17, *v18;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)a1 = v1;
    a1->f0x40_64 = 150;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        if (__builtin_expect(!!(v2 > 150), 0)) {
            a1->f0x40_32 = v2;
        }
        v3 = ((struct s_1404184a0_37 *)(((char *)((void *)a2)) + 72));
        v4 = ((struct class_146334660 *)(((char *)((void *)a1)) + 72));
        v5 = (uint64_t)v2 << 5;
        do {
            v6 = ((struct s_1404184a0_37 *)(((char *)((void *)v3)) + 32));
            v7 = ((struct class_146334660 *)(((char *)((void *)v4)) + 32));
            ((struct class_146334660 *)(v4))->ctor_3(v3);
            v3 = v6;
            v4 = v7;
            v5 = v5 - 32;
        } while (v5 != 0);
        a1->f0x44_32 = v2;
    }
    v8 = *(v256_u *)(((char *)((void *)a2)) + 4880);
    v9 = *(v256_u *)(((char *)((void *)a2)) + 4912);
    v10 = ((char *)((void *)a1)) + 5008;
    *(v256_u *)(((char *)((void *)a1)) + 4928) = *(v256_u *)(((char *)((void *)a2)) + 4928);
    *(v256_u *)(((char *)((void *)a1)) + 4912) = v9;
    *(v256_u *)(((char *)((void *)a1)) + 4880) = v8;
    a1->f0x1360_32 = a2->f0x1360_32;
    a1->f0x1380_64 = (uint64_t)v10;
    a1->f0x1370_64 = 10;
    v11 = a2->f0x1374_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (void *)a2->f0x1380_64;
        v13 = (uint64_t)v11 * 48;
        if (__builtin_expect(!!(v11 > 10), 0)) {
            v14 = (void *)sub_144d9c140(16, ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5));
            if (v14 == NULL) {
                v14 = v10;
            }
            a1->f0x1380_64 = (uint64_t)v14;
            a1->f0x1370_32 = v11;
            v10 = v14;
        }
        v15 = v13 + (uint64_t)v12;
        v16 = 0;
        do {
            v17 = ((char *)(v12)) + v16;
            v18 = ((char *)(v10)) + v16;
            *(uint64_u *)v18 = *(uint64_u *)v17;
            *(uint128_t *)(((char *)(v18)) + 16) = *(uint128_t *)(((char *)(v17)) + 16);
            *(uint128_t *)(((char *)(v18)) + 32) = *(uint128_t *)(((char *)(v17)) + 32);
            v16 = v16 + 48;
        } while ((uint64_t)v17 + 48 != v15);
        a1->f0x1374_32 = v11;
    }
    v19 = *(v256_u *)(((char *)((void *)a2)) + 5488);
    v20 = *(v256_u *)(((char *)((void *)a2)) + 5520);
    *(v256_u *)(((char *)((void *)a1)) + 5536) = *(v256_u *)(((char *)((void *)a2)) + 5536);
    *(v256_u *)(((char *)((void *)a1)) + 5520) = v20;
    *(v256_u *)(((char *)((void *)a1)) + 5488) = v19;
    a1->f0x15c0_64 = a2->f0x15c0_64;
    ((struct class_146334660 *)((struct class_146334660 *)((uint64_t)a1 + 5576)))->ctor_3(((struct s_1404184a0_37 *)(((char *)((void *)a2)) + 5576)));
    a1->f0x15e8_16 = a2->f0x15e8_16;
    a1->f0x15ea_8 = a2->f0x15ea_8;
    return a1;
}

void *sub_14053fbe0(struct s_14053fbe0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v12;
    uint8_t local_d8[60];

    sub_1452f6e80(a1, ((struct s_140118050_0 *)(local_d8)));
    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)local_d8;
    v3 = *(uint32_u *)&local_d8[56];
    v4 = *(uint128_t *)(((char *)(v1)) + 128);
    v5 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 96), 4, 5, 6, 3);
    v6 = *(uint128_t *)(((char *)(v1)) + 80);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v4);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v11 = v_fround_rtz32x4(v_fmul32x4(v8, v10));
    v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = ((uint128_t)v12 << 64) | v12;
    v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 112), 4, 5, 6, 3);
    v15 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v13, 0, 1, 2, 4);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18);
    v21 = rcpps(v20);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = v_fmul32x4(v22, *(uint128_u *)&local_d8[16]);
    v24 = v_fmul32x4(v22, *(uint128_u *)&local_d8[32]);
    v25 = v_fmul32x4(v22, v2);
    v26 = (uint32_t)v25;
    v27 = (uint32_t)v23;
    *(uint128_t *)a2 = v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v6)));
    v28 = (uint32_t)v24;
    v29 = *(uint32_u *)&local_d8[52];
    v30 = *(uint32_u *)&local_d8[48];
    v31 = v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v32 = v_fmuladd32x4(v14, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v6))), v31, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v6))), v31, 0, 1, 2, 6);
    v33 = v_shuffle32x4(v32, v13, 0, 1, 2, 4);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v10));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    return v1;
}

uint64_t sub_14053fe80(struct s_14053fe80_0 *a1, void *a2)
{
    void *v1;
    struct s_14053fe80_32 *v2, *v5;
    uint128_t v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57,
        v59, v60, v61;
    struct s_14053fe80_34 *v4;
    uint64_t v6, v7, v10, v33, v34, v36, v37, v44, v53, v58, v63;
    uint16_t v8, v9;
    uint32_t v11, v62;
    struct s_14053fe80_37 *v35, *v38;
    struct s_14053fe80_38 *v39;
    struct s_14053fe80_39 *v54;
    uint8_t local_128[64];

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct s_14053fe80_32 *)a1->f0x10_64;
        v1 = (void *)sub_144e25940(((struct s_140007c20_0 *)(v2->f0x170_64)), v2->f0x1a0_64);
        if (v1 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_14053fe80_34 *)sub_140266500(((struct class_146699e40 *)(v1)), *(uint32_u *)(a1->f0x8_64 + 4));
            *(uint128_t *)a2 = 0;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            sub_1452f6f00(a1, ((struct s_140118050_0 *)(local_128)));
            v1 = (void *)a1->f0x8_64;
            if (*(uint8_t *)(((char *)(v1)) + 80) == 1) {
                v1 = (void *)sub_144e25cf0(((struct class_146208640 *)(a1->f0x10_64)), v4->f0x48_16);
                if ((uint16_t)(uint64_t)v1 == 0xffff) {
                    return (uint64_t)v1;
                }
                v5 = (struct s_14053fe80_32 *)a1->f0x10_64;
                v6 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v5->f0x170_64)), (uint16_t)(uint64_t)v1) << 2;
                v7 = (int64_t)(int16_t)(uint64_t)v1 * 112 + *(uint64_u *)(v5->f0x1a8_64 + 32);
                v8 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_1466c7130 + v6) << 1) + 26);
                v9 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_146161460 + v6) << 1) + 26);
                if (v8 >= v9) {
                    v10 = v8;
                } else {
                    v10 = v8;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v5, 129))(v5, (uint32_t)v10)   != 0xffff) break;
                        v11 = (uint32_t)v10 + 1;
                        if (v9 == (uint16_t)v11) {
                            v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v1 = (void *)a1->f0x8_64;
                            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v12, v13), *(uint128_u *)(((char *)(v1)) + 64), v_fadd32x4(v12, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            return (uint64_t)v1;
                        }
                        v10 = v11;
                    }
                }
                if ((uint16_t)v10 >= v9) {
                    v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v1 = (void *)a1->f0x8_64;
                    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v12, v13), *(uint128_u *)(((char *)(v1)) + 64), v_fadd32x4(v12, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    return (uint64_t)v1;
                }
                v14 = *(uint128_t *)local_128;
                v15 = *(uint128_t *)&local_128[16];
                v16 = *(uint128_t *)&local_128[32];
                v17 = *(uint128_t *)&local_128[48];
                v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v23 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v21), v20, v_fmul32x4(v18, v19));
                v25 = v_fmuladd32x4(v_fneg32x4(v18), v22, v_fmul32x4(v20, v23));
                v26 = v_fmuladd32x4(v_fneg32x4(v23), v19, v_fmul32x4(v21, v22));
                v27 = v_shuffle32x4(v_fmul32x4(v24, v16), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
                v29 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
                v30 = v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
                v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                for (;;) {
                    v33 = (uint32_t)v10;
                    v34 = VCALL(v5, 129)(v5, v33);
                    v35 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
                    v36 = VCALL(v5, 129)(v5, v33);
                    v37 = (uint32_t)(uint16_t)v34 << 6;
                    v38 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
                    v39 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)(v35->f0x70_64 + ((uint64_t)(uint16_t)v36 << 3))));
                    v40 = v39->f0x30_32;
                    v41 = v39->f0x34_32;
                    v42 = v39->f0x38_32;
                    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                    v44 = v38->f0x78_64 + v37;
                    v45 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = rcpps(v46);
                    v48 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
                    v49 = v_fmul32x4(v48, v_fsub32x4(v_fmuladd32x4(v43, *(uint128_u *)(v44 + 32), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v44 + 16), v_fmuladd32x4(*(uint128_t *)v44, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(v44 + 48)))), v17));
                    v50 = (uint32_t)v49;
                    v51 = v_shuffle32x4(v49, v49, 1, 1, 5, 5);
                    v52 = v_fmuladd32x4(v30, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v32, v51, v_fmul32x4(v31, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
                    v53 = VCALL(v5, 129)(v5, v33, v51, v43);
                    v54 = ((struct s_1404f4210_35 *)(*(ptr_u *)(v38->f0x70_64 + ((uint64_t)(uint16_t)v53 << 3))));
                    v55 = v54->f0x20_32;
                    v56 = v54->f0x24_32;
                    v57 = v54->f0x28_32;
                    v58 = *(uint64_u *)(*(uint64_u *)(v5->f0x8_64 + 32) + 120) + v37;
                    v59 = v_fmul32x4(v48, v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)(v58 + 32), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)(v58 + 16), v_fmuladd32x4(*(uint128_t *)v58, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)(v58 + 48)))), v17));
                    v60 = (uint32_t)v59;
                    v61 = v_fmuladd32x4(v30, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                    v13 = v_fmin_x86_32x4(v61, v_fmin_x86_32x4(v52, v13));
                    v12 = v_fmax_x86_32x4(v61, v_fmax_x86_32x4(v52, v12));
                    do {
                        v62 = v10 + 1;
                        if ((uint16_t)v62 >= v9) {
                            v1 = (void *)a1->f0x8_64;
                            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v12, v13), *(uint128_u *)(((char *)(v1)) + 64), v_fadd32x4(v12, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            return (uint64_t)v1;
                        }
                        v63 = VCALL(v5, 129)(v5, v62);
                        v10 = (uint32_t)v10 + 1;
                    } while ((uint16_t)v63 == 0xffff);
                }
            }
            v3 = *(uint128_t *)(((char *)(v1)) + 64);
        }
    } else {
        v3 = *(uint128_t *)(((char *)(v1)) + 224);
    }
    *(uint128_t *)a2 = v3;
    return (uint64_t)v1;
}

struct s_1405402c0_0 *sub_1405402c0(struct s_1405402c0_0 *a1, struct s_1405402c0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    *(uint64_u *)a1 = 1000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 123;
    a1->f0x1fc_32 = 0x1ffff;
    a1->f0x200_64 = 0;
    a1->f0x208_64 = 0x100000000;
    a1->f0x210_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x214_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x218_32 = 0;
    }
    a1->f0x21c_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x220_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    if (__builtin_expect(!!((void *)a2 != a1), 0)) {
        a1->f0xc_32 = 0;
        v3 = a2->f0xc_32;
        if (v3 != 0) {
            if (a1->f0x8_32 < v3) {
                a1->f0x8_32 = v3;
            }
            if (v3 != 1) {
                memcpy(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16, (uint64_t)v3 << 2);
            } else {
                a1->f0x10_32 = a2->f0x10_32;
            }
            a1->f0xc_32 = v3;
        }
    }
    a1->f0x1fc_32 = a2->f0x1fc_32;
    a1->f0x200_64 = a2->f0x200_64;
    a1->f0x208_32 = a2->f0x208_32;
    a1->f0x20c_32 = a2->f0x20c_32;
    a1->f0x210_32 = a2->f0x210_32;
    a1->f0x214_32 = a2->f0x214_32;
    a1->f0x21c_8 = a2->f0x21c_8;
    return a1;
}

int32_t class_1463437d0::vf10(struct s_1405404d0_1 *a2)
{
    int32_t v1, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;
    struct s_1405404d0_33 *v3;
    struct s_1405404d0_34 *v4;

    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf10(a2);
    v1 = *(uint32_u *)(this->f0x8_64 + 156);
    v2 = sub_14501cdb0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_1405404d0_33 *)a2->f0x10_64;
    v4 = (struct s_1405404d0_34 *)a2->f0x20_64;
    v5 = a2->f0x0_32;
    if (v5 == 2) {
        v6 = v4->f0x4_32;
        if (v6 <= 13 && ((uint32_t)0x3080 >> (v6 & 0x1f)) & 1) {
            sub_140540cd0(((struct s_140540cd0_0 *)(sub_14526f780(v1) + 6016)));
            sub_1404e8b90(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, __noarg, __noarg);
        }
        if (v3 != NULL) {
            v7 = v3->f0x4_32;
            if (__builtin_expect(!!(v7 == 8), 0)) {
                if (v4->f0x4_32 != 1) goto L_1405405b8;
                sub_1404e9040(((struct class_1463438f0 *)(this)), 0);
                v8 = v3->f0x4_32;
            } else {
                v8 = v7;
            }
            if (v8 <= 13 && ((uint32_t)0x3080 >> (v8 & 0x1f)) & 1 && v4->f0x4_32 == 1) {
                this->f0xae_8 = 0;
            }
        }
    L_1405405b8:
        v2 = a2->f0x0_32;
    } else {
        v2 = v5;
    }
    if (__builtin_expect(!!((uint32_t)v2 == 1), 1)) {
        if (v4->f0x4_32 != 8) {
            return v2;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        if ((uint32_t)v2 != 2 && (uint32_t)v2 != 4) {
            return v2;
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if (v3->f0x4_32 == 1) {
                v9 = v4->f0x4_32;
                if (v9 == 7 || v9 - 12 <= 1) {
                    this->f0xae_8 = 1;
                }
            }
        }
        v10 = v4->f0x4_32;
        if (v10 == 7) {
            v11 = *(uint32_u *)&g_14abbef40;
            this->f0x68_32 = v11;
            v12 = v11;
            v2 = 0;
        } else {
            if (v10 != 8) {
                v2 = 0;
                this->f0xad_8 = v2;
                return v2;
            }
            v12 = *(uint32_u *)&g_14abbef40;
            v2 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
        this->f0x74_32 = v12;
    }
    this->f0xad_8 = v2;
    return v2;
}

int8_t sub_140540620(struct s_140540620_0 *a1, struct s_140540620_1 *a2)
{
    struct s_140540620_32 *v1;
    uint32_t v2, v7, v8, v10, v12, v13, v14, v15, v17, v18;
    uint8_t v3, v9, v21;
    struct s_140540620_33 *v4;
    bool v5;
    float v6;
    struct s_140540620_35 *v11;
    struct s_140540620_34 *v16;
    void *v19, *v20;

    v1 = (struct s_140540620_32 *)sub_144db7b80(a1->f0x9c_32);
    v2 = a2->f0x1814_32;
    if (((v1 == NULL) | (uint8_t)((v2 & 8) >> 3)) == 0) {
        v3 = v1->f0x2b0_8;
        if ((((~v3 & 6) == 0) & v3) != 0) {
            return 0;
        }
    }
    v4 = (struct s_140540620_33 *)sub_1452c83d0(a2->f0x15f0_8);
    v5 = (uint8_t)(uint64_t)v4 == 0;
    if (v5 || (a2->f0x15ea_8 & 8) == 0 || a2->f0x15ad_8 == 0) {
        v6 = a2->f0x1800_f32;
        if (v6 > 0.0f) {
            if (0.001f > v6) {
                return 0;
            }
        }
    }
    v7 = a2->f0x180c_32;
    v8 = v7 - 10;
    if (v8 <= 7) {
        if (((uint32_t)249 >> (v8 & 0x1f)) & 1) {
            return 0;
        }
    }
    if (!v5) {
        v9 = a2->f0x15e8_8;
        if (v9 != 2) {
            v4 = (struct s_140540620_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v9);
        } else {
            v4 = ((struct s_140540620_33 *)(*(ptr_u *)&g_14a9b33c0));
            if (a2->f0x38_16 == v4->f0x328_64) {
                return 0;
            }
        }
        if (__builtin_expect(!!((a2->f0x15ea_8 & 2) != 0), 0)) {
            v10 = a2->f0x1340_32;
            v4 = (struct s_140540620_33 *)((uint64_t)v10 & 0x1ffff);
            if ((uint64_t)v4 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v4 << 2));
                    if (((v12 >> 17) & 0x3ff) == v10 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13) {
                            v4 = (struct s_140540620_33 *)((uint32_t)(uint64_t)v4 * v11->f0x8_32 + v11->f0x0_64);
                            if ((void *)v4 == a1 && a2->f0x1810_32 != 0xecd46048) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint8_t)v2 & 8) != 0) {
        v14 = v7;
    } else {
        v4 = (struct s_140540620_33 *)sub_140540890(a1, a2);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return 0;
        }
        v14 = a2->f0x180c_32;
    }
    if (v14 != 9) {
        return 1;
    }
    v15 = a2->f0x17fc_32;
    v4 = (struct s_140540620_33 *)((uint64_t)v15 & 0x1ffff);
    if ((uint64_t)v4 == 0x1ffff) {
        return 1;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return 1;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v4 << 2));
    if (((v17 >> 17) & 0x3ff) != v15 >> 22) {
        return 1;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return 1;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return 1;
    }
    v20 = ((char *)(v19)) + (uint32_t)(uint64_t)v4 * v16->f0x8_32;
    v21 = *(uint8_t *)(((char *)(v20)) + 48);
    if (__builtin_expect(!!(v21 != 2), 0)) {
        if (v21 != 3) {
            v4 = (struct s_140540620_33 *)(uint64_t)v21;
        } else {
            v4 = (struct s_140540620_33 *)sub_144e63d10(*(uint32_u *)(((char *)(v20)) + 156));
            if (v4 != NULL) {
                return sub_143cae7d0(v4->f0x8_64, (uint8_t)v4->f0x224_32);
            }
        }
    } else {
        if ((uint8_t)sub_1404949a0(a1->f0x9c_32, ((struct s_1400016d0_33 *)(v20))) != 0) {
            return 0;
        }
        v4 = (struct s_140540620_33 *)sub_1404949a0(*(uint32_u *)(((char *)(v20)) + 156), a1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

void *sub_140540890(void *a1, struct s_140540890_1 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v13, v17;
    uint64_t v2, v8, v14;
    struct s_140540890_32 *v3;
    void *v5, *v9, *v12, *v19;
    uint8_t v11;
    struct s_140540890_34 *v15;
    struct s_140540890_35 *v16;
    struct s_140540890_33 *v18;
    uint32_t local_44;
    uint8_t local_40[8];
    uint8_t local_38[16];

    v1 = a2->f0x17fc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            sub_140540a90(a2, &local_44);
            v4 = local_44;
            v5 = NULL;
        } else {
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
                sub_140540a90(a2, &local_44);
                v4 = local_44;
                v5 = NULL;
            } else {
                v7 = v3->f0x30_32;
                if ((v6 & v7) != v7) {
                    sub_140540a90(a2, &local_44);
                    v4 = local_44;
                    v5 = NULL;
                } else {
                    v8 = (uint32_t)v2 * v3->f0x8_32;
                    v9 = (void *)v3->f0x0_64;
                    sub_140540a90(a2, &local_44);
                    v10 = local_44;
                    if (v9 == NULL) {
                        v4 = v10;
                        v5 = NULL;
                    } else {
                        v5 = ((char *)(v9)) + v8;
                        v11 = *(uint8_t *)(((char *)(v5)) + 48);
                        if (__builtin_expect(!!(v11 != 3), 0)) {
                            if (v11 != 4) {
                                v4 = v10;
                            } else {
                                if ((uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v5)) + 258)) != 0) {
                                    return NULL;
                                }
                                v4 = v10;
                            }
                        } else {
                            v12 = ((char *)(v5)) + 156;
                            v13 = *(uint32_u *)v12;
                            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v13) != 0), 0)) {
                                v14 = ((uint64_t)(sub_144de6230(v13)));
                                if (v10 != 0 && v14 == (uint64_t)a1) {
                                    v15 = (struct s_140540890_34 *)sub_1401a1810(v10);
                                    if (v15 != NULL) {
                                        if (v15->f0x118_16 == 0) {
                                            return NULL;
                                        }
                                        v16 = ((struct s_140540890_35 *)(*(ptr_u *)v15->f0x110_64));
                                        if (v16 == NULL) {
                                            return NULL;
                                        }
                                        v17 = *(uint32_u *)(v16->f0x10_64 + 28);
                                        if (v17 > 8) {
                                            return NULL;
                                        }
                                        if (!(((uint32_t)400 >> (v17 & 0x1f)) & 1)) {
                                            return NULL;
                                        }
                                    }
                                }
                            }
                            v18 = (struct s_140540890_33 *)sub_144eda820(*(uint32_u *)v12);
                            if (__builtin_expect(!!(v18 != NULL && (v18->f0x15_8 & 0x40) != 0), 0)) {
                                return NULL;
                            }
                            v4 = v10;
                        }
                    }
                }
            }
        }
    } else {
        sub_140540a90(a2, &local_44);
        v4 = local_44;
        v5 = NULL;
    }
    *(uint32_u *)local_40 = 0;
    *(uint32_u *)&local_40[4] = v4;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
    v19 = (void *)VCALL(a1, 113)(a1, v5, local_40, 0, 0, 0);
    return v19;
}

int8_t class_1462e6510::vf113(struct s_1400016d0_33 *a2, struct s_140001830_35 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = a5;
    v2 = a6;
    *(uint64_u *)&local_28[16] = a3->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a3;
    return sub_140540b00(this, a2, ((struct s_14003be70_32 *)(local_28)), a4, v1, v2);
}

uint64_t sub_140540a90(struct s_140540a90_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x15f0_8;
    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v1) == 0 || (a1->f0x15ea_8 & 1) == 0), 0)) {
        v2 = sub_1400c71d0(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0 && (a1->f0x6b0_8 & 2) != 0), 1)) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(a1->f0x1d4_32, a2)));
        }
        *(uint32_u *)a2 = 0;
    } else {
        v3 = a1->f0x1328_32;
        *(uint32_u *)a2 = v3;
        v2 = v3;
    }
    return   v2;
}

int8_t sub_140540b00(struct class_1462e6510 *a1, struct s_140540b00_1 *a2, struct s_140540b00_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v2, v8, v10;
    uint32_t v3, v11, v12;
    uint64_t v4, v7;
    struct s_1405419a0_0 *v5;
    void *v6;
    struct s_140540b00_32 *v9;
    struct s_145234b10_0 *v13;
    struct s_140540b00_33 *v14;
    uint8_t local_48[24];

    v1 = a1->f0x30_8;
    v2 = v1;
    v3 = a1->f0x9c_32;
    if (v1 == 4) {
        v4 = ((uint64_t)(sub_144fa4a90(v3)));
        if (__builtin_expect(!!(v4 != 0), 0)) {
            if ((*(uint8_t *)(v4 + 40) & 1) != 0) {
                if ((uint8_t)sub_144dd11b0(v3) != 0 && (*(uint8_t *)(v4 + 376) & 1) == 0) {
                    return 0;
                }
            }
        }
    }
    v5 = (struct s_1405419a0_0 *)sub_1452f71a0(v3);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (void *)a6;
        *(uint64_u *)&local_48[16] = a3->f0x10_64;
        *(uint128_t *)local_48 = *(uint128_u *)a3;
        if (__builtin_expect(!!((uint8_t)sub_1405419a0(v5, a2, ((struct s_140005030_32 *)(local_48)), v6) == 0), 1)) {
            return 0;
        }
        v2 = a1->f0x30_8;
    }
    v7 = sub_1452f70d0(a3->f0x0_32, a3->f0x4_32, 0, 0);
    v8 = v2 == 2;
    if (__builtin_expect(!!(((a2 == NULL) | v8) != 0), 0)) {
        v9 = (struct s_140540b00_32 *)((v7 & 0xffffffffffffff00) | v8);
        if (((a5 ^ 1) | ((void *)a2 != a1)) == 0) {
            v10 = ((uint32_t)v7 != 2) & ((uint32_t)v7 != 7);
        } else {
            v10 = 1;
        }
        return v10;
    }
    v11 = a2->f0x30_32;
    if (!(((uint32_t)28 >> (v11 & 0x1f)) & 1)) {
        v9 = (struct s_140540b00_32 *)28;
        if (((a5 ^ 1) | ((void *)a2 != a1)) == 0) {
            v10 = ((uint32_t)v7 != 2) & ((uint32_t)v7 != 7);
        } else {
            v10 = 1;
        }
        return v10;
    }
    v12 = a2->f0x9c_32;
    v9 = (struct s_140540b00_32 *)sub_144de6230(v12);
    if ((uint32_t)v7 - 9 > 0xfffffffd || (void *)v9 != a1) {
        if (((a5 ^ 1) | ((void *)a2 != a1)) == 0) {
            v10 = ((uint32_t)v7 != 2) & ((uint32_t)v7 != 7);
        } else {
            v10 = 1;
        }
        return v10;
    }
    v13 = (struct s_145234b10_0 *)sub_144dd7540(v12);
    if (v13 != NULL) {
        v9 = (struct s_140540b00_32 *)sub_145234b10(v13);
        if ((void *)v9 == a1) {
            if (((a5 ^ 1) | ((void *)a2 != a1)) == 0) {
                v10 = ((uint32_t)v7 != 2) & ((uint32_t)v7 != 7);
            } else {
                v10 = 1;
            }
            return v10;
        }
    }
    if (__builtin_expect(!!(((v2 ^ 3) | ((uint8_t)v11 ^ 3)) != 0), 0)) {
        return 0;
    }
    v14 = (struct s_140540b00_33 *)sub_144eda700(a1->f0x9c_32);
    v9 = (struct s_140540b00_32 *)sub_144eda700(v12);
    if (v9 == NULL || v9->f0x5f0_64 != (uint64_t)a1) {
        if (v14 == NULL || v14->f0x5f0_64 != (uint64_t)a2) {
            return 0;
        }
    }
    if (((a5 ^ 1) | ((void *)a2 != a1)) == 0) {
        v10 = ((uint32_t)v7 != 2) & ((uint32_t)v7 != 7);
    } else {
        v10 = 1;
    }
    return v10;
}

int32_t sub_140540ca0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(*(uint64_u *)(((char *)(a1)) + (v1 << 3)) + 32) != a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

void sub_140540cd0(struct s_140540cd0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4, v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a1->f0x28_64;
        if (v2 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1, v2)   == 0) {
                v3 = (void *)a1->f0x10_64;
                if (v3 == NULL) {
                    return;
                }
                VCALL(v3, 13)(v3, a1->f0x28_64); return;
            }
        }
    }
    v4 = a1->f0x50_32;
    v5 = *(uint32_u *)&g_14abbef40;
    if (v4 != v5) {
        if (__builtin_expect(!!((uint8_t)sub_144f98300(v4, v5) == 0), 0)) {
            a1->f0x34_32 = a1->f0x34_32 + *(uint32_u *)&g_147c26090;
        }
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 13)(v3, a1->f0x28_64); return;
}

uint64_t class_1461fa540::vf14(struct s_1404e9210_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a2, 0)(a2, 0x51873c31);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v2, 14)(v2, a2->f0x18_64);
}

uint64_t class_1461fa540::vf13(struct s_1404e9210_1 *a2)
{
    uint64_t v1;
    void *v2;

    class_1461fc560__vf13(((uint64_t)((struct class_1461fc560 *)__noarg)), ((struct s_140004330_32 *)(a2)));
    v1 = VCALL(a2, 0)(a2, 0x51873c31);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v2, 13)(v2, a2->f0x18_64);
}

int32_t class_1461fa450::vf14(struct s_1404e9260_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    float v3;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        v3 = this->f0x30_f32;
        if (v3 > as_f32((uint32_t)sub_1404e92f0(v3, ((void *)(this->f0x38_64)), a2))) {
            v2 = 0;
        }
    }
    return v2;
}

void class_1463438f0::vf10(struct s_1405404d0_1 *a2)
{
    struct s_140540e40_32 *v1;
    struct s_140540e40_33 *v2;
    uint32_t v3, v4, v5, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v25, v26, v27,
        v28, v29, v31, v32;
    uint8_t v6;
    struct s_140540e40_34 *v8;
    struct s_140540e40_35 *v9;
    struct s_1401ea7b0_1 *v10;
    bool v21;
    struct s_140540e40_37 *v24;
    struct s_1404e96f0_0 *v30;
    uint64_t v33;

    v1 = (struct s_140540e40_32 *)a2->f0x10_64;
    v2 = (struct s_140540e40_33 *)a2->f0x20_64;
    v3 = a2->f0x0_32;
    if (v3 == 1) {
        v4 = v1->f0x4_32;
        v5 = v4 & 0xfffffffe;
        if (__builtin_expect(!!(v5 == 12), 0)) {
            v6 = 1;
        } else {
            v7 = v2->f0x4_32 & 0xfffffffe;
            v6 = v7 == 12;
        }
        this->f0x32_8 = v6;
        v8 = (struct s_140540e40_34 *)sub_1450aa6c0(this->f0x10_32);
        if (v8 != NULL) {
            v9 = (struct s_140540e40_35 *)v8->f0x28_64;
            v10 = (struct s_1401ea7b0_1 *)v9->f0x28_64;
            v11 = *(uint32_u *)(v9->f0x10_64 + 64);
            if (__builtin_expect(!!((uint32_t)sub_1401ea7b0(v11, v10) != 0), 0)) {
                v12 = v2->f0x4_32;
                if (__builtin_expect(!!(v12 != 7), 0)) {
                    if (((v12 ^ 1) | (v4 ^ 7)) != 0) {
                        this->f0x3c_64 = 0;
                    }
                } else if (this->f0x3c_32 == 0 && (v8->f0x11cb_8 & 2) != 0) {
                    v13 = v8->f0x338_32;
                    v14 = *(uint32_u *)((v13 < v8->f0x330_16 ? (uint64_t)v13 * 20 + v8->f0x328_64 : 0) + 12);
                    if ((int32_t)v14 >= 1) {
                        v15 = (uint32_t)sub_1401ea7b0(v11, v10);
                        this->f0x3c_32 = v15 < v14 ? v15 : v14;
                    }
                }
            }
        }
        v16 = v2->f0x4_32;
        if (__builtin_expect(!!(v16 == 6), 0)) {
            sub_1404e9020(this, 0);
            v18 = v2->f0x4_32;
            v17 = v1->f0x4_32;
        } else {
            v17 = v4;
            v18 = v16;
        }
        if (__builtin_expect(!!(v17 == 8), 1)) {
            if (v18 == 8) goto L_b13;
        } else {
            if (v18 != 8) goto L_b13;
            sub_1404e9020(this, 0);
        }
        sub_1404e9040(this, 0);
    L_b13:
        v19 = a2->f0x0_32;
    } else {
        v19 = v3;
    }
    if (v19 == 2) {
        v20 = v2->f0x4_32;
        v21 = (v20 & 0xfffffffe) == 12;
        this->f0x32_8 = v21;
        if (v21) {
            this->f0x44_32 = *(uint32_u *)&g_14abbef40;
            sub_1404e9040(this, 0);
            v22 = v2->f0x4_32;
            if (v22 == 13) {
                this->f0x38_32 = this->f0x38_32 + 1;
                goto L_b16;
            }
            this->f0x38_32 = 0;
            v23 = v22;
        } else {
            v23 = v20;
        }
        if (v23 == 7) {
            v24 = (struct s_140540e40_37 *)sub_1450aa6c0(this->f0x10_32);
            if (__builtin_expect(!!(v24 != NULL && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v24->f0x28_64 + 40) + 16) + 856) & 0x40) != 0), 0)) {
                sub_1404e9020(this, 0);
            }
            this->f0x48_32 = *(uint32_u *)&g_14abbef40;
            v25 = this->f0x3c_32;
            v26 = this->f0x40_32;
            if (__builtin_expect(!!(v25 != 0 && v26 < v25), 1)) {
                v27 = v26 + 1;
                this->f0x40_32 = v27;
                v28 = v27;
            } else {
                v28 = v26;
            }
            if (v28 <= 1) {
                sub_1404e9040(this, 0);
            }
        }
    L_b16:
        if (v2->f0x4_32 != 1) {
            return;
        }
        v29 = v1->f0x4_32;
        if (v29 == 17) {
            v30 = (struct s_1404e96f0_0 *)sub_1451cada0(*(uint32_u *)(this->f0x8_64 + 156));
            if (v30 == NULL) {
                return;
            }
            sub_1404e96f0(v30);
            v31 = v1->f0x4_32;
        } else {
            v31 = v29;
        }
        if (v31 == 7) {
            v32 = this->f0x3c_32;
            if (v32 != 0 && this->f0x40_32 >= v32) {
                this->f0x3c_64 = 0;
            }
        }
    } else if (v19 == 5) {
        v33 = ((uint64_t)(sub_1411d3c30(((struct s_1411d3c30_0 *)(a2)))));
        if (v33 != 0 && *(uint32_u *)v33 == 2) {
            sub_1404e9020(this, 0); return;
        }
    }
    return;
}

struct s_140541120_0 *sub_140541120(struct s_140541120_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v24, v26, v32;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54;
    struct s_140541120_33 *v11;
    struct s_140541120_35 *v19;
    int16_t v25;

    v1 = a5;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = v_fround_rtz32x4(v_fmul32x4(v3, 0));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    a1->f0x30_64 = a2;
    a1->f0x38_64 = v1;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
        v7 = 0;
        v8 = 0x3f800000;
        v9 = 0x3f80000000000000;
        v10 = u128(0x3f800000, 0x0);
    } else {
        v11 = ((struct s_140541120_33 *)(*(ptr_u *)v6));
        if (v11 == NULL) {
            v7 = 0;
            v8 = 0x3f800000;
            v9 = 0x3f80000000000000;
            v10 = u128(0x3f800000, 0x0);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)a3);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
            return a1;
        }
        v19 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
        if (v19 == NULL) {
            v20 = 0x3f800000;
            v21 = 0x3f80000000000000;
            v22 = u128(0x3f800000, 0x0);
            v23 = 0;
        } else {
            v24 = a2 >> 32;
            if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v19->f0x10_8 != 6)) == 0) {
                v25 = (uint16_t)sub_1403dc2f0(v11, v24);
                if (v25 == 0xffff) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else if (v25 >= v19->f0x9a_16) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else {
                    v26 = v19->f0x78_64 + ((uint32_t)v25 << 6);
                    v20 = *(uint128_t *)v26;
                    v21 = *(uint128_t *)(v26 + 16);
                    v22 = *(uint128_t *)(v26 + 32);
                    v23 = *(uint128_t *)(v26 + 48);
                }
            } else {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            }
        }
        v27 = *(uint128_t *)(((char *)((void *)v11)) + 128);
        v28 = *(uint128_t *)(((char *)((void *)v11)) + 80);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
        v31 = v_fround_rtz32x4(v_fmul32x4(v3, v30));
        v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = ((uint128_t)v32 << 64) | v32;
        v34 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v33, 0, 1, 2, 4);
        v35 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 96), 4, 5, 6, 3);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37);
        v41 = rcpps(v40);
        v42 = v_select32x4(v_fcmp_oeq32x4(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
        v43 = v_fmul32x4(v20, v42);
        v44 = v_fmul32x4(v21, v42);
        v45 = v_fmul32x4(v22, v42);
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v44;
        v48 = (uint32_t)v45;
        v49 = (uint32_t)v23;
        v50 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 112), 4, 5, 6, 3);
        v51 = v_fmuladd32x4(v50, v_shuffle32x4(v23, v23, 2, 2, 2, 2), v_fmuladd32x4(v39, v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fmuladd32x4(v28, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34)));
        v52 = v_shuffle32x4(v51, v33, 0, 1, 2, 4);
        v53 = v_fround_rtz32x4(v_fmul32x4(v3, v52));
        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
        v7 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v34), 0, 1, 2, 7);
        v8 = v_fmuladd32x4(v50, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v28)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
    }
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)a3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    return a1;
}

int32_t sub_140541530(struct s_140541530_0 *a1, struct s_140541530_1 *a2)
{
    uint64_t rbx;
    struct s_140541530_32 *v1;
    uint32_t v2, v6;
    uint8_t v3;
    float v4;
    uint64_t v5;
    uint32_t local_24;

    v1 = (struct s_140541530_32 *)sub_144db7b80(a1->f0x9c_32);
    v2 = a2->f0x1814_32;
    if (v1 != NULL) {
        if ((v2 & 8) == 0) {
            v3 = v1->f0x2b0_8;
            if (__builtin_expect(!!((((~v3 & 6) == 0) & v3) != 0), 0)) {
                return 0;
            }
        }
    }
    v4 = a2->f0x1800_f32;
    if (__builtin_expect(!!(v4 > 0.0f && 0.001f > v4), 0)) {
        return 0;
    }
    v5 = sub_1400c71d0(a2->f0x15f0_8);
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 == 0 || (a2->f0x6b0_8 & 2) == 0) {
        return v6;
    }
    sub_140019da0(a2->f0x1d4_32, &local_24);
    if (((uint8_t)v2 & 8) != 0) {
        return v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405415f0(a1, ((void *)(a2->f0x80_64)), local_24) == 0), 0)) {
        v6 = 0;
    }
    return v6;
}

int8_t sub_1405415f0(struct s_1405415f0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144fb8950_0 *v2;
    struct s_1405415f0_32 *v3;
    uint64_t v4;
    struct s_1405415f0_33 *v5;
    struct s_1405415f0_34 *v6;

    if (sub_1401a1810(a3) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (((a2 == NULL) | (uint8_t)sub_144da28f0(v1)) == 0) {
        if (*(uint8_t *)(((char *)(a2)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(a2)) + 250) - 9) <= 2) {
            v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
            if (v2 != NULL) {
                if ((uint8_t)sub_144eadaa0(v2) != 0) {
                    return 0;
                }
            }
        }
    }
    v3 = (struct s_1405415f0_32 *)sub_14504fd40(a1);
    if (v3 == NULL) {
        v4 = sub_144e59120(v1);
        return (uint8_t)v4 ^ 1;
    }
    v5 = (struct s_1405415f0_33 *)v3->f0x70_64;
    if (v5 != NULL && (v5->f0xa9_8 & 2) != 0) {
        v6 = (struct s_1405415f0_34 *)v5->f0x60_64;
        if (v6 != NULL && (v6->f0xd8_8 & 8) != 0) {
            return 0;
        }
    }
    v4 = sub_144e59120(v1);
    return (uint8_t)v4 ^ 1;
}

uint64_t class_1461fa450::vf13(struct s_1405416a0_1 *a2)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2, v6, v7, v11, v12;
    float v3;
    bool v10;
    uint8_t local_11;

    class_1461fc560__vf13(((uint64_t)((struct class_1461fc560 *)__noarg)), ((struct s_140004330_32 *)(a2)));
    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a2->f0x90_8 == 1) {
        v2 = a2->f0x88_32;
        if (v2 != -1) {
            v3 = this->f0x30_f32;
            v4 = sub_140541830(v3, a2->f0x8c_32, *(float_u *)(*(uint64_u *)(this->f0x38_64 + ((uint64_t)v2 << 3)) + 12) / v3);
            a2->f0x7c_32 = *(uint32_u *)&g_14abbef40 - (uint32_t)v4;
        }
    }
    a2->f0x90_8 = 0;
    v5 = sub_140541880(this, ((struct s_1400525e0_33 *)(a2)));
    if (__builtin_expect(!!((uint32_t)v5 != -1), 0)) {
        if ((uint32_t)v5 == a2->f0x88_32) {
            v6 = (uint32_t)sub_1412f76b0(((void *)(this->f0x38_64)), this->f0x40_16, (uint32_t)v5);
            a2->f0x88_32 = v6;
            if (v6 != -1) {
                a2->f0x90_8 = 1;
            }
            sub_1412f71d0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad);
            goto L_b6;
        }
    }
    local_11 = 1;
    sub_1408819c0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad, &local_11, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
L_b6:
    v7 = a2->f0x84_32;
    if (v7 == 0) {
        v1 = 0;
    } else {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = a2->f0x13_8 != 0;
        v11 = *(uint32_u *)(v10 ? (uint64_t)&g_147c260a8 : (uint64_t)&g_147c260a0);
        v12 = *(uint32_u *)(v10 ? (uint64_t)&g_147c260a4 : (uint64_t)&g_147c2609c);
        *(uint64_u *)&g_146df5b88 = v9;
        v1 = v7 + v12 + f32_to_i32_trunc((float)(int32_t)(v11 - v12) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + *(uint32_u *)&g_14abbef40;
    }
    a2->f0x80_32 = v1;
    return v1;
}

void class_1461fc560__vf13(uint64_t a1, struct s_140541820_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x11_8 = 1;
    }
    return;
}

uint64_t sub_140541830(uint128_t a1, uint128_t a2, uint128_t a3)
{
    float v1;

    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)a3)), 1)) {
        return 0;
    }
    if (as_f32((uint32_t)a3) >= 1.0f) {
        v1 = as_f32((uint32_t)a1) * 1000.0f;
    } else {
        v1 = as_f32((uint32_t)a1) * 1000.0f * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 1.0f), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) / as_f32((uint32_t)a2)), 0, 32), a3));
    }
    return f32_to_i64_trunc(v1);
}

int32_t sub_140541880(struct class_1461fa450 *a1, struct s_140541880_1 *a2)
{
    uint64_t v1, v3, v7, v9, v11;
    void *v2;
    struct s_140541880_32 *v4;
    float v5;
    int32_t v6, v10;
    uint32_t v8;

    v1 = sub_1452da520(a1, 0, ((struct s_1404e9260_1 *)(a2)));
    if ((uint32_t)v1 == -1) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint32_t)v1;
    v4 = ((struct s_140541880_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
    v5 = v4->f0x10_f32;
    if (__builtin_expect(!!(v5 > 0.0f), 0)) {
        if (!(as_f32((uint32_t)sub_1404e92f0(a1->f0x30_32, v2, ((struct s_1404e9260_1 *)(a2)))) > v5)) {
            return 0xffffffff;
        }
    } else if (v4->f0x14_8 >= 2) {
        v6 = (uint32_t)sub_140541960(a2, (uint32_t)v1);
        if (v6 != -1) {
            v7 = (uint64_t)a2 + ((uint64_t)(uint32_t)v6 << 3) + 60;
            v8 = *(uint32_u *)v7 + 1;
            *(uint32_u *)v7 = v8;
            if (v8 >= v4->f0x14_8) {
                v9 = (uint64_t)a2 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 24;
                *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
                v10 = a2->f0x78_32;
                a2->f0x78_32 = v10 - 1;
                *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 56) = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v10 << 3) + 48);
            } else {
                v3 = 0xffffffff;
            }
            return v3;
        }
    }
    v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 24;
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    return v3;
}

uint64_t sub_140541960(struct s_140541960_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x78_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + (v2 << 3) + 56) == a2) {
                return v2;
            }
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
        if (v1 == 8) {
            return 0xffffffff;
        }
    }
    a1->f0x78_32 = v1 + 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 56) = a2;
    return a1->f0x78_32 - 1;
}

int8_t sub_1405419a0(struct s_1405419a0_0 *a1, struct s_1405419a0_1 *a2, struct s_1405419a0_2 *a3, void *a4)
{
    uint32_t v1, v3, v4, v21, v22;
    uint16_t v2;
    int32_t v5;
    uint8_t v6, v14, v15, v16, v19;
    struct s_1405419a0_34 *v7;
    uint64_t v8, v12, v13, v18;
    void *v9;
    struct s_1405419a0_35 *v10;
    struct s_1405419a0_36 *v11;
    struct s_140f31190_1 *v17;
    struct s_140f31190_1 *v20;
    uint32_t local_40;
    uint32_t local_3c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x14_32 | a1->f0x10_32;
    if (a4 == NULL) {
        v2 = v1;
    } else {
        v2 = ~*(uint32_u *)a4 & v1;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0), 1)) {
        return 0;
    }
    v3 = a3->f0x4_32;
    sub_140019da0(v3, &local_3c);
    v4 = local_3c;
    if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0 && (v4 == 0xcef2385b || v4 == 0x2335d2e1 || v4 == 0x4c9ef866)), 1)) {
        return 0;
    }
    v5 = (uint32_t)sub_1452f70d0(a3->f0x0_32, v3, 0, 0);
    if (((uint8_t)v2 & 0x20) != 0) {
        if (v4 == 0xa4360175 || v4 == 0xa7c6fe59 || v4 == 0xf9f74865) goto L_140541aa7;
        if (((v4 == 0x402a95e0) | (uint8_t)sub_140c75890(v4)) == 0) {
            if (a2 == NULL) {
                return 0;
            }
            v6 = a2->f0x30_8;
            if (__builtin_expect(!!(v6 == 2), 1)) {
                v7 = (struct s_1405419a0_34 *)sub_144eb37f0(((void *)(sub_144eb3780(a2->f0x9c_32) + 64)));
                if (v7 == NULL) {
                    return 0;
                }
                v8 = sub_144e238f0(v7->f0x9c_32);
            } else {
                if (__builtin_expect(!!(v6 != 3), 1)) {
                    v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
                        return 0;
                    }
                    v10 = (struct s_1405419a0_35 *)sub_144dd7510(*(uint32_u *)(((char *)(v9)) + 156));
                    if (v10 == NULL) {
                        return 0;
                    }
                    v11 = (struct s_1405419a0_36 *)sub_144eb3780(v10->f0x9c_32);
                    v12 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v11)) + 64)), v9);
                    if ((uint8_t)sub_1451edeb0(v11->f0x8_64, (uint32_t)v12) == 0) {
                        return 0;
                    }
                    v13 = sub_1451edce0(((struct s_1400016d0_33 *)(v10)), (uint32_t)v12);
                    v14 = 1;
                    if ((uint8_t)v13 == 0) {
                        return 0;
                    }
                    return v14;
                }
                v8 = sub_1450db1b0(a2->f0x9c_32);
            }
            if ((uint8_t)v8 == 0) {
                return 0;
            }
        }
    }
    if (v4 != 0xa4360175 && v4 != 0xa7c6fe59 && v4 != 0xf9f74865) {
        if ((uint8_t)sub_140c75890(v4) == 0) {
            if (__builtin_expect(!!(v4 == 0x27f25c0e), 0)) {
                v15 = (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) & 0xfe) == 2;
            } else if (v4 == 0x402a95e0) {
                if ((*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) & 0xfe) == 2) goto L_140541aa7;
                v15 = 0;
            } else {
                v15 = 0;
            }
            if (__builtin_expect(!!(v15 == 0 && a1->f0x18_32 == 2), 0)) {
                if (a2 == NULL) {
                    return 0;
                }
                v16 = a2->f0x30_8;
                if (__builtin_expect(!!(v16 == 2), 1)) {
                    v17 = (struct s_140f31190_1 *)sub_144eb37f0(((void *)(sub_144eb3780(a2->f0x9c_32) + 64)));
                    if (__builtin_expect(!!(v17 == NULL), 1)) {
                        return 0;
                    }
                    sub_140f31190(&local_40, v17);
                    v18 = (uint64_t)&local_40;
                } else {
                    if (v16 != 3) {
                        return 0;
                    }
                    sub_140f31190(&local_40, a2);
                    v18 = (uint64_t)&local_40;
                }
                if (*(uint32_u *)v18 != a1->f0x1c_32) {
                    return 0;
                }
            }
            if (((a2 == NULL) | v15 | (a1->f0x18_32 != 1)) == 0) {
                v19 = a2->f0x30_8;
                if (v19 == 2) {
                    v20 = (struct s_140f31190_1 *)sub_144eb37f0(((void *)(sub_144eb3780(a2->f0x9c_32) + 64)));
                    if (v20 == NULL) goto L_140541aa7;
                    sub_140f31190(&local_40, v20);
                    v21 = local_40;
                } else {
                    if (v19 != 3) goto L_140541aa7;
                    sub_140f31190(&local_40, a2);
                    v21 = local_40;
                }
                if (v21 == a1->f0x1c_32) {
                    return 0;
                }
            }
        }
    }
L_140541aa7:
    v22 = v5 - 3;
    if (v22 > 3) {
        if (v5 > 6) {
            if (__builtin_expect(!!(v5 == 7), 0)) {
                if (((uint8_t)v2 & 0x40) != 0) {
                    return 0;
                }
            } else if (v5 == 8) {
                if (((uint8_t)v2 & 2) != 0) {
                    return 0;
                }
            } else if (v5 == 15 && (v2 >> 9) & 1) {
                return 0;
            }
        } else if (v5 == 2 && ((uint8_t)v2 & 8) != 0) {
            return 0;
        }
    } else if (((uint8_t)v2 & 1) != 0) {
        return 0;
    }
    return 1;
}

struct s_140541da0_0 *sub_140541da0(struct s_140541da0_0 *a1, struct s_140541da0_1 *a2)
{
    v256_t v1, v2, v3, v8, v9, v10;
    void *v4;
    int32_t v5;
    uint64_t v6, v7;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)a1 = v1;
    sub_1405420d0(((struct s_1405420d0_0 *)(((char *)((void *)a1)) + 64)), ((struct s_1405420d0_1 *)(((char *)((void *)a2)) + 64)));
    a1->f0x560_64 = (uint64_t)&g_1461c0200;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 1384);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 1416);
    *(v256_u *)(((char *)((void *)a1)) + 1436) = *(v256_u *)(((char *)((void *)a2)) + 1436);
    *(v256_u *)(((char *)((void *)a1)) + 1416) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 1384) = v2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x5c0_64 = 0;
    }
    a1->f0x5c0_64 = a2->f0x5c0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 1480) = *(uint128_u *)(((char *)((void *)a2)) + 1480);
    a1->f0x5d8_32 = a2->f0x5d8_32;
    v4 = ((char *)((void *)a1)) + 1500;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v5 = a2->f0x5fc_32;
    a1->f0x5fc_32 = v5;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (int64_t)v5 << 2;
        v7 = 0;
        for (;;) {
            *(uint32_u *)(((char *)(v4)) + v7) = *(uint32_u *)(((char *)((void *)a2)) + v7 + 1500);
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    }
    a1->f0x660_32 = a2->f0x660_32;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 1536);
    v9 = *(v256_u *)(((char *)((void *)a2)) + 1568);
    *(v256_u *)(((char *)((void *)a1)) + 1600) = *(v256_u *)(((char *)((void *)a2)) + 1600);
    *(v256_u *)(((char *)((void *)a1)) + 1568) = v9;
    *(v256_u *)(((char *)((void *)a1)) + 1536) = v8;
    a1->f0x664_32 = a2->f0x664_32;
    a1->f0x6a8_64 = a2->f0x6a8_64;
    v10 = *(v256_u *)(((char *)((void *)a2)) + 1640);
    *(v256_u *)(((char *)((void *)a1)) + 1672) = *(v256_u *)(((char *)((void *)a2)) + 1672);
    *(v256_u *)(((char *)((void *)a1)) + 1640) = v10;
    a1->f0x6b0_8 = a2->f0x6b0_8;
    return a1;
}

int32_t sub_140541f60(struct s_140541f60_0 *a1, struct s_140541f60_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t v5;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = a2->f0x4_32;
    v4 = v2;
    v5 = (uint64_t)v1 << 7;
    do {
        if (v3 == *(uint32_u *)(((char *)(v4)) + 100)) {
            return (uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 7);
        }
        v4 = ((char *)(v4)) + 128;
        v5 = v5 - 128;
    } while (v5 != 0);
    return 0xffffffff;
}

uint64_t class_1461fc470::vf13(struct s_140541fa0_1 *a2)
{
    struct s_140264ac0_0 *v1;
    int32_t v2, v9, v11;
    uint32_t v3, v5, v6, v8;
    uint128_t v4;
    uint64_t v7, v10, v12;
    uint8_t local_11;

    class_1461fc560__vf13(((uint64_t)((struct class_1461fc560 *)__noarg)), ((struct s_140004330_32 *)(a2)));
    v1 = (struct s_140264ac0_0 *)VCALL(a2, 0)(a2, 0x4cfe483);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x1c_32;
    if (v2 != -1) {
        v3 = v2 > 1 ? v2 - 1 : 0;
        a2->f0x1c_32 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad)));
        }
    }
    v4 = this->vt->vf6__purecall(this);
    v5 = a2->f0x28_32;
    v6 = f32_to_i64_trunc(as_f32((uint32_t)v4) * 1000.0f);
    if (__builtin_expect(!!(v5 > v6), 0)) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = *(uint32_u *)&g_147c2609c;
        v9 = *(uint32_u *)&g_147c260a0 - v8;
        v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v11 = (uint32_t)v10 & 0x7fff;
        v6 = v5 + v8 + f32_to_i32_trunc((float)v9 * 3.0517578e-5f * (float)v11);
        v12 = (uint32_t)v11;
    } else {
        v12 = __clobbered_r9;
    }
    a2->f0x24_32 = v6 + *(uint32_u *)&g_14abbef40;
    local_11 = 1;
    v1 = (struct s_140264ac0_0 *)sub_1408819c0(((struct s_1400016d0_33 *)(a2->f0x8_64)), 0xe52258ad, &local_11, (v12 & 0xffffffffffff0000) | 0x8000);
    return (uint64_t)v1;
}
