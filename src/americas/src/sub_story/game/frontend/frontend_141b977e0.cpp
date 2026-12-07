#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe010.h"
#include "americas/src/sub_story/game/script/script_14154b1b0.h"
#include "americas/src/sub_story/game/audio/audio_14154e7b0.h"
#include "americas/src/sub_story/game/audio/audio_14154e7e0.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b16810.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void sub_141b977e0(struct s_141b977e0_0 *a1, struct s_141b977e0_1 *a2, struct s_141b97c00_1 *a3, struct s_141b977e0_3 *a4)
{
    uint64_t v1, v13, v24, v28;
    uint32_t v2, v4, v12, v16, v17, v22, v23;
    struct s_141b97ba0_0 *v3;
    struct s_141b977e0_32 *v5;
    struct s_141b977e0_33 *v6;
    struct s_14154e7e0_0 *v7;
    struct s_141b977e0_34 *v8;
    void *v9, *v10, *v14, *v18;
    v256_t v11, v19;
    struct s_141b977e0_35 *v15;
    uint128_t v20, v21, v25, v26, v27, v29;
    uint8_t local_c4[8];
    uint32_t local_bc;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    a1->f0xcd4_32 = 0x1ffff;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf40_off1(0, 0, 1);
    sub_14031ebd0(a2, 0);
    v1 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(4, v1, 0);
    v2 = a2->f0x9c_32;
    v3 = (struct s_141b97ba0_0 *)sub_14504f500(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_141b97c00(((struct s_140340180_0 *)(v3)), a3);
        sub_141b97ba0(v3, ((struct s_1400016d0_33 *)(a4->f0xa8_64)));
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_141b977e0_32 *)sub_144f39fd0(v4);
    if (v5 != NULL) {
        v6 = (struct s_141b977e0_33 *)v5->f0x1f08_64;
        if (v6 != NULL) {
            if (__builtin_expect(!!(*(uint8_t *)&g_1495871c8 == 0), 0)) {
                sub_143b16810(v5);
            }
            if (a1->f0x718_64 != 0) {
                v7 = (struct s_14154e7e0_0 *)a1->f0x690_64;
                if ((a1->f0x6bc_8 & 2) != 0) {
                    v6->f0x6bc_8 = v6->f0x6bc_8 | 2;
                }
            } else {
                v7 = NULL;
            }
            sub_141b97c60(((struct s_141018320_0 *)(((char *)((void *)v6)) + 848)), v7, a3);
        }
        v8 = (struct s_141b977e0_34 *)a2->f0x38_64;
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8)   != 0) {
                sub_140a0aa20(v8, 1);
            }
        }
    }
    if (a4->f0x105_8 != 0) {
        return;
    }
    v9 = (void *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v9, 23) != 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v9, 97) != 0) {
        return;
    }
    v10 = (void *)a4->f0x68_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = *(v256_u *)v10;
        *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)(v10)) + 32);
        *(v256_u *)local_b8 = v11;
    } else {
        v12 = a1->f0xcd8_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v14 = (void *)a1->f0x340_64;
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) {
                v14 = (void *)a1->f0x340_64;
            } else {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                if (((v16 >> 17) & 0x3ff) != v12 >> 22) {
                    v14 = (void *)a1->f0x340_64;
                } else {
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) != v17) {
                        v14 = (void *)a1->f0x340_64;
                    } else {
                        v18 = (void *)v15->f0x0_64;
                        if (v18 == NULL) {
                            v14 = (void *)a1->f0x340_64;
                        } else {
                            v14 = ((char *)(v18)) + (uint32_t)v13 * v15->f0x8_32;
                        }
                    }
                }
            }
        }
        v19 = *(v256_u *)(((char *)(v14)) + 64);
        *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)(v14)) + 80);
        *(v256_u *)local_b8 = v19;
        v20 = *(uint128_t *)(((char *)(v14)) + 112);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        ((struct class_146300e48 *)((struct class_146300e48 *)local_78))->ctor_3();
        if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_78))) == 0) {
            sub_14527bf10(a1, local_b8, local_b8);
        } else {
            v22 = *(uint32_u *)(*(uint64_u *)&local_78[8] + 36);
            sub_140019da0(v22, local_c4);
            if (*(uint32_u *)local_c4 == 0) {
                sub_14527bf10(a1, local_b8, local_b8);
            } else {
                sub_140019da0(v22, &local_bc);
                v23 = local_bc;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 81))(v14, &local_bc)   == 0) {
                    v24 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v14, 21)(v14))), ((struct s_14002cac0_1 *)(local_c4)), v23);
                    if (*(uint8_t *)local_c4 == 0) {
                        v24 = 0xffffffff;
                    } else {
                        v24 = *(uint32_u *)&local_c4[4];
                    }
                }
                VCALL(v14, 29)(v14, v24, local_b8);
            }
        }
    }
    v25 = *(uint128_t *)&local_b8[48];
    *(uint128_t *)local_78 = *(uint128_t *)local_b8;
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v25));
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    v29 = v_shuffle32x4(0, *(uint128_u *)&local_b8[32], 4, 5, 6, 3);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(0, *(uint128_u *)&local_b8[16], 4, 5, 6, 3);
    *(uint128_t *)&local_78[32] = v29;
    class_14633e180__vf46_off1((struct class_1462e6510 *)a2, ((struct s_140118050_0 *)(local_78)), v1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    return;
}

void sub_141b97ba0(struct s_141b97ba0_0 *a1, struct s_141b97ba0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141b97ba0_32 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x160_32 = v1;
    return;
}

void sub_141b97c00(struct s_141b97c00_0 *a1, struct s_141b97c00_1 *a2)
{
    uint32_t v1, v4;
    int8_t v2;
    struct s_141b97c00_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x2c_32 = v1;
    return;
}

void sub_141b97c60(struct s_141b97c60_0 *a1, struct s_14154e7e0_0 *a2, struct s_141b97c60_2 *a3)
{
    struct s_141b97c60_32 *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14154e7b0(a1, a2);
    }
    v1 = (struct s_141b97c60_32 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1410ab780(v1) != 0) {
            sub_14154b1b0(a1, ((struct class_1462e6510 *)(v1->f0x340_64)), ((void *)(v1->f0x348_64)));
        }
    }
    if (a3 != NULL && a3->f0x30_8 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0), 0)) {
            a1->f0x370_32 = 3;
            a1->f0xac_8 = 1;
        }
    }
    return;
}
