#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146636ac0::vf23(uint8_t a2)
{
    void *v1, *v8, *v12, *v22, *v24, *v26, *v30, *v32;
    uint64_t v2, v5, v6, v7;
    struct class_14663e450 *v3, *v4, *v40, *v41;
    struct s_145159190_33 *v9;
    struct s_145159190_34 *v10;
    struct s_145159190_1 *v11, *v14;
    uint32_t v13, v36, v38, v39;
    struct s_145159190_35 *v15;
    struct s_145159190_36 *v16, *v28;
    struct s_145159190_37 *v17;
    uint8_t v18, v21;
    struct s_145159190_39 *v19;
    v256_t v20, v25, v27, v31, v33, v34, v35;
    uint16_t v23, v29;
    struct s_145159820_0 *v37;
    uint8_t local_e8[64];
    uint8_t local_a8[48];
    uint8_t local_78[48];

    v1 = ((char *)((void *)this)) + 0x5330;
    if (a2 != 0) {
        v2 = *(uint64_u *)(*(uint64_u *)this->f0x5408_64 + 72);
        if ((uint8_t)sub_145159820(((struct s_140180f00_0 *)(v1))) == 0) {
            if (__builtin_expect(!!(this->f0x5318_64 == 0), 1)) {
                if ((int8_t)this->f0x5478_8 > 0) {
                    v3 = (struct class_14663e450 *)this->f0x18_64;
                    v3->vt->vf11(v3, 1);
                    v2 = sub_145159970(((struct s_140180f00_0 *)(v1)));
                    v4 = (struct class_14663e450 *)this->f0x18_64;
                    v4->vt->vf11(v4, 0);
                    this->f0x5478_8 = this->f0x5478_8 - 1;
                    return v2;
                }
                return v2;
            }
        }
    }
    v5 = this->f0x54b8_64;
    *(ptr_u *)&local_e8[56] = v1;
    v6 = 0;
    while (v6 != v5) {
        v7 = this->f0x54b0_64 + (v6 << 5);
        v8 = (void *)(v7 + 8);
        v9 = (struct s_145159190_33 *)sub_145159650(((struct class_14663d2d0 *)(*(uint64_u *)v8)));
        v10 = (struct s_145159190_34 *)v9->f0x10_64;
        if (v10 != NULL && (v10->f0x18_32 & 0x80040181) != 0) {
            v11 = ((struct s_145159190_1 *)(*(ptr_u *)v7));
        } else {
            v12 = (void *)this->f0x90_64;
            v11 = ((struct s_145159190_1 *)(*(ptr_u *)v7));
            if (__builtin_expect(!!(v11 == NULL || v11 == v12), 0)) {
                v13 = 0;
            } else {
                v14 = v11;
                v13 = 0;
                do {
                    v15 = (struct s_145159190_35 *)v14->f0x10_64;
                    if (v15 == NULL) goto continue_1451592b6;
                    if ((v15->f0x18_32 & 0x80040181) == 0) goto continue_1451592b6;
                    if (v13 == *(uint32_u *)(v7 + 24)) goto L_b28;
                    *(uint32_u *)(v7 + 24) = v13;
                    goto L_b28;
                continue_1451592b6:
                    v14 = (struct s_145159190_1 *)v14->f0x30_64;
                    v13 = v13 + 1;
                } while (((v14 != NULL) & (v14 != v12)) != 0);
            }
            if (v13 != *(uint32_u *)(v7 + 24)) {
                *(uint32_u *)(v7 + 24) = v13;
            } else {
                v16 = (struct s_145159190_36 *)v9->f0x30_64;
                if (v16 == NULL || v16 == v12) goto continue_b23;
                for (;;) {
                    v17 = (struct s_145159190_37 *)v16->f0x10_64;
                    if (v17 != NULL && (v17->f0x18_32 & 0x80040181) != 0) break;
                    v16 = (struct s_145159190_36 *)v16->f0x30_64;
                    if (v16 == NULL) {
                        v18 = 1;
                    } else {
                        v18 = v16 == v12;
                    }
                    if (v18 != 0) goto continue_b23;
                }
            }
        }
    L_b28:
        v19 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)v8 + 96)));
        v20 = *(v256_u *)v19;
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v19)) + 16);
        *(v256_u *)local_78 = v20;
        v21 = v19->f0x30_8;
        v22 = (void *)this->f0x90_64;
        if (__builtin_expect(!!(v11 != NULL && v11 != v22), 1)) {
            do {
                v23 = *(uint16_u *)(((char *)(sub_145159620(v11))) + 10);
                v24 = (void *)sub_145159620(v11);
                if ((v23 >> 9) & 1) {
                    v25 = *(v256_u *)local_78;
                    *(v256_u *)&local_a8[16] = *(v256_u *)&local_78[16];
                    *(v256_u *)local_a8 = v25;
                    sub_140624470(local_78, ((char *)(v24)) + 16, local_a8);
                    v21 = 1;
                } else {
                    v26 = (void *)sub_144e3bfa0(v24);
                    v27 = *(v256_u *)local_78;
                    *(v256_u *)&local_a8[16] = *(v256_u *)&local_78[16];
                    *(v256_u *)local_a8 = v27;
                    sub_1451596f0(local_78, v26, local_a8);
                }
                v22 = (void *)this->f0x90_64;
                v11 = (struct s_145159190_1 *)v11->f0x30_64;
            } while (((v11 == v22) | (v11 == NULL)) == 0);
        }
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0x3f800000;
        *(uint32_u *)&local_e8[40] = 0x3f800000;
        v28 = (struct s_145159190_36 *)v9->f0x30_64;
        if (__builtin_expect(!!(v28 != NULL && v28 != v22), 0)) {
            do {
                v29 = *(uint16_u *)(((char *)(sub_145159620(v28))) + 10);
                v30 = (void *)sub_145159620(v28);
                if ((v29 >> 9) & 1) {
                    v31 = *(v256_u *)local_e8;
                    *(v256_u *)&local_a8[16] = *(v256_u *)&local_e8[16];
                    *(v256_u *)local_a8 = v31;
                    sub_140624470(local_e8, ((char *)(v30)) + 16, local_a8);
                    v21 = 1;
                } else {
                    v32 = (void *)sub_144e3bfa0(v30);
                    v33 = *(v256_u *)local_e8;
                    *(v256_u *)&local_a8[16] = *(v256_u *)&local_e8[16];
                    *(v256_u *)local_a8 = v33;
                    sub_1451596f0(local_e8, v32, local_a8);
                }
                v28 = (struct s_145159190_36 *)v28->f0x30_64;
            } while (v28 != NULL && (uint64_t)v28 != this->f0x90_64);
        }
        if (__builtin_expect(!!((v21 & 1) != 0), 1)) {
            sub_1445be050(((struct s_140a597a0_1 *)(local_e8)), ((struct s_1445be050_1 *)(local_a8)));
            v34 = *(v256_u *)local_a8;
            *(v256_u *)&local_e8[16] = *(v256_u *)&local_a8[16];
            *(v256_u *)local_e8 = v34;
            v35 = *(v256_u *)local_e8;
            *(v256_u *)&local_a8[16] = *(v256_u *)&local_e8[16];
            *(v256_u *)local_a8 = v35;
            sub_140624470(local_e8, local_a8, local_78);
            sub_14458a120(v9, local_e8);
        } else {
            *(v256_u *)local_a8 = *(v256_u *)local_e8;
            sub_140283d50(((struct s_140185980_3 *)(local_e8)), ((struct s_140283d50_1 *)(local_a8)));
            sub_14511e990(((struct s_140185980_3 *)(local_e8)), ((struct s_14455fc50_35 *)(local_78)));
            sub_145159860(v9, ((struct s_14012ea30_0 *)(local_e8)));
        }
    continue_b23:
        v6 = v6 + 1;
    }
    v36 = this->f0x52d0_32;
    v37 = ((struct s_140180f00_0 *)(*(ptr_u *)&local_e8[56]));
    if (__builtin_expect(!!((v36 >> 10) & 1), 1)) {
        v38 = v36;
        v39 = 1024;
    } else {
        v39 = (uint32_t)(uint8_t)sub_145159820(v37) << 10;
        v38 = this->f0x52d0_32;
    }
    this->f0x52d0_32 = (v38 & 0xfffffbff) | v39;
    v40 = (struct class_14663e450 *)this->f0x18_64;
    v40->vt->vf11(v40, 1);
    v2 = sub_145159970(v37);
    v41 = (struct class_14663e450 *)this->f0x18_64;
    v41->vt->vf11(v41, 0);
    this->f0x5478_8 = 1;
    return v2;
}

void *sub_145159620(void *a1)
{
    uint8_t local_10[12];

    sub_14503e110(((struct s_140004ce0_1 *)(local_10)), a1);
    return (void *)sub_14503e100(((void *)(*(uint64_u *)(*(uint64_u *)local_10 + 32))), *(uint32_u *)&local_10[8]);
}

void *sub_145159650(struct s_145159650_0 *a1)
{
    void *v1;
    struct s_145159650_33 *v2, *v3;
    uint64_t v4, v5;
    uint64_t local_18;

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    VCALL(a1, 1)(a1, &local_18, *(uint64_u *)(a1->f0x20_64 + 16) + 0x5330);
    v2 = (struct s_145159650_33 *)local_18;
    if (v2 != NULL) {
        v2->f0x18_64 = v2->f0x18_64 + 1;
    }
    v3 = (struct s_145159650_33 *)a1->f0x48_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x18_64;
        v3->f0x18_64 = v4 - 1;
        if (v4 == 1) {
            sub_1402bd1e0(v3);
            v2 = (struct s_145159650_33 *)local_18;
        }
    }
    a1->f0x48_64 = (uint64_t)v2;
    v5 = v2->f0x18_64;
    v2->f0x18_64 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_1402bd1e0(v2);
        v2 = (struct s_145159650_33 *)a1->f0x48_64;
    }
    sub_140d07d50(v2, (uint8_t)(((uint32_t)a1->f0x6a_16 >> 14) & 1));
    VCALL(a1, 2)(a1);
    return (void *)a1->f0x48_64;
}

void sub_1451596f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a2)) + 16);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)(((char *)(a3)) + 16);
    v5 = *(uint128_t *)(((char *)(a3)) + 32);
    if (__builtin_expect(!!(*(int32_u *)&g_149e30480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e30480);
        if (*(uint32_u *)&g_149e30480 == -1) {
            *(uint64_u *)&g_149e30470 = 0;
            *(uint64_u *)(((char *)((void *)&g_149e30470)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e30480);
        }
    }
    v6 = *(uint128_t *)&g_149e30470;
    v7 = (uint32_t)v2;
    v8 = (uint32_t)v1;
    *(uint128_t *)a1 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1 & v6)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2 & v6)));
    *(uint128_t *)(((char *)(a1)) + 32) = v5;
    return;
}

int8_t sub_145159820(struct s_145159820_0 *a1)
{
    uint8_t v1;
    struct s_145159820_32 *v2;
    struct s_145159820_33 *v3;
    void *v4;

    v1 = 1;
    if ((a1->f0xa1_8 & 1) == 0) {
        v2 = ((struct s_145159820_32 *)(*(ptr_u *)a1->f0xd8_64));
        v3 = (struct s_145159820_33 *)v2->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL || v3->f0x8_32 == 0), 1)) {
            v4 = ((char *)((void *)v2)) + 56;
            v1 = v2->f0x40_64 != (uint64_t)v4;
        }
    }
    return v1;
}
