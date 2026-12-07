#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416dd910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/animation/animation_14521ff00.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"
#include "americas/src/sub_story/game/camera/camera_1456cc770.h"

struct s_1416dd910_1 *class_146208640::vf19(struct s_1416dd910_1 *a2, uint16_t a3, uint128_t a4)
{
    uint64_t r13;
    uint128_t xmm0;
    uint128_t xmm1;
    uint128_t xmm2;
    struct s_1416dd910_33 *v1;
    uint8_t v2;
    uint32_t v3, v4, v9, v10;
    int16_t v5, v11, v15;
    struct s_1416dd910_35 *v6;
    uint64_t v7, v8, v13, v14, v20, v21, v32;
    void *v12, *v17;
    struct s_1416dd910_37 *v16;
    uint16_t v18;
    struct s_1416dd910_40 *v19;
    int32_t v22, v23, v24;
    uint128_t v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    struct s_1416dd910_38 *v31;
    v256_t v49, v50, v51, v52, v53;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    if (__builtin_expect(!!(this->f0x170_64 != 0), 0)) {
        v1 = (struct s_1416dd910_33 *)sub_144da4a60(((struct s_14002cd70_0 *)(this)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0;
            v3 = 0xffffffff;
        } else {
            if (__builtin_expect(!!(a3 != 0xffff), 0)) {
                v4 = (uint32_t)sub_144fb1a90(((struct s_14002cd70_0 *)(this)), a3);
            } else {
                ((struct s_1456cc770_0 * (*)(FD_ANYARGS))sub_1456cc770)(local_158, this,   &xmm0);
                v5 = *(uint16_u *)&local_158[8];
                if (v5 >= *(int16_u *)&local_158[10]) {
                    v4 = 0xffffffff;
                } else {
                    v6 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_158 + 368)));
                    v7 = (uint16_t)v5;
                    do {
                        if (v6 != NULL) {
                            v7 = *(uint16_u *)(v6->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v7 * 24 + 8);
                        }
                        v8 = sub_144fb1a90(((struct s_14002cd70_0 *)(this)), v7);
                        v9 = *(uint32_u *)&local_158[8];
                        v4 = v8;
                        v10 = v9 + 1;
                        *(uint16_u *)&local_158[8] = v10;
                        v11 = *(uint16_u *)&local_158[10];
                        v6 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_158 + 368)));
                        if (v6 == NULL || (int16_t)v10 >= v11) {
                            v7 = v10;
                            continue;
                        }
                        v12 = (void *)v6->f0x158_64;
                        v13 = 1 - (uint32_t)(uint16_t)v11;
                        v7 = (int16_t)v10;
                        v14 = v9 + 2;
                        for (;;) {
                            v15 = *(uint16_u *)(((char *)(v12)) + (uint64_t)(uint32_t)v7 * 24 + 8);
                            if (v15 != -1 && *(uint16_u *)(v6->f0x180_64 + ((uint64_t)(uint32_t)v15 << 1)) != 0xffff) break;
                            *(uint16_u *)&local_158[8] = v14;
                            if ((uint16_t)(v13 + v14 + 1) == 2) goto break_b16;
                            v7 = v7 + 1;
                            v14 = (uint32_t)v14 + 1;
                        }
                    } while ((uint32_t)v8 == -1 && (int16_t)v7 < v11);
                }
            break_b16:
                v16 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_148[8]));
                if (v16 != NULL) {
                    v17 = *(ptr_u *)&local_148[16];
                    v18 = *(uint16_u *)v17;
                    *(uint16_u *)v17 = v18 - 1;
                    if (v18 == 1) {
                        r13 = v16->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v19 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            local_160 = (uint64_t)v16;
                            v19->f0x1440_8 = 1;
                            v20 = sub_1400063f0();
                            v16 = (struct s_1416dd910_37 *)local_160;
                            v19->f0x1438_64 = v20;
                        } else {
                            v20 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v20 != r13) {
                            sub_1402c59f0(v16);
                        }
                    }
                    *(uint128_u *)&local_148[8] = 0;
                    xmm0 = 0;
                }
                if (*(uint64_u *)local_148 == 0) {
                    xmm1 = __clobbered_xmm1;
                    xmm2 = __clobbered_xmm2;
                    a4 = __clobbered_xmm3;
                } else {
                    ((void (*)(FD_ANYARGS))sub_14098cf70)(local_148,   &xmm0);
                    xmm1 = __clobbered_xmm1;
                    xmm2 = __clobbered_xmm2;
                    a4 = __clobbered_xmm3;
                }
            }
            if (__builtin_expect(!!(v4 == -1), 1)) {
                v2 = 0;
                v3 = 0xffffffff;
            } else if ((int32_t)v4 >= *(int32_u *)(v1->f0x0_64 + 468)) {
                v2 = 0;
                v3 = 0xffffffff;
            } else {
                v21 = sub_144fb1a90(((struct s_14002cd70_0 *)(this)), *(uint16_u *)(this->f0x170_64 + 1300));
                v22 = (uint32_t)sub_144e2c200(((struct class_146699e40 *)(v1->f0x0_64)), v4);
                v23 = v22 <= (int32_t)v21 ? (uint32_t)v21 : (uint32_t)v22;
                v2 = v22 < (int32_t)v21;
                v24 = v23 == -1 ? v4 : (uint32_t)v23;
                sub_144f48620(v1, v4, local_b8, a4);
                sub_1416dde20(v1, v4, local_e8, __noarg);
                sub_1416dde20(v1, (uint32_t)v24, local_118, __noarg);
                v25 = *(uint128_t *)&local_b8[32];
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                xmm2 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (0.0001f > as_f32((uint32_t)xmm2)) {
                    xmm0 = 0;
                    xmm1 = 0x38d1b717;
                    a4 = __clobbered_xmm3;
                    v3 = 0xffffffff;
                } else {
                    v28 = *(uint128_t *)&local_118[32];
                    xmm2 = v_fmul32x4(v28, v28);
                    v29 = v_shuffle32x4(xmm2, 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    xmm0 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (0.0001f > as_f32((uint32_t)xmm0)) {
                        xmm1 = 0x38d1b717;
                        a4 = __clobbered_xmm3;
                        v3 = 0xffffffff;
                    } else {
                        *(uint64_u *)&local_b8[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_b8[40] = 0x3f8000003f800000;
                        *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
                        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
                        v31 = (struct s_1416dd910_38 *)v1->f0x0_64;
                        v32 = ((uint64_t)(sub_1416dddf0(((struct s_1401f1940_51 *)(v31)), v4)));
                        v33 = *(uint128_t *)v32;
                        v34 = *(uint128_t *)(v32 + 16);
                        v35 = *(uint128_t *)(v32 + 32);
                        v36 = *(uint128_t *)(v32 + 48);
                        *(uint128_t *)local_158 = v33;
                        *(uint128_t *)local_148 = v34;
                        *(uint128_t *)&local_148[16] = v35;
                        *(uint128_t *)&local_148[32] = v36;
                        sub_14521ff00(v31, (uint32_t)v21, local_158);
                        v37 = *(uint32_u *)local_158;
                        v38 = *(uint32_u *)&local_158[4];
                        v39 = *(uint32_u *)&local_158[8];
                        v40 = *(uint32_u *)&local_148[8];
                        v41 = *(uint32_u *)&local_148[24];
                        v42 = *(uint32_u *)&local_148[40];
                        v43 = *(uint32_u *)local_148;
                        v44 = *(uint32_u *)&local_148[4];
                        v45 = *(uint32_u *)&local_148[16];
                        v46 = *(uint32_u *)&local_148[20];
                        v47 = *(uint32_u *)&local_148[32];
                        v48 = *(uint32_u *)&local_148[36];
                        v3 = v4;
                        xmm0 = v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
                        xmm1 = v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
                        xmm2 = v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                        a4 = v_fmuladd32x4(v35, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v36)));
                    }
                }
            }
        }
        v49 = *(v256_u *)local_b8;
        v50 = *(v256_u *)&local_b8[16];
        a2->f0x0_32 = v3;
        a2->f0x4_32 = v3;
        v51 = *(v256_u *)&local_118[16];
        *(v256_u *)(((char *)((void *)a2)) + 32) = v50;
        *(v256_u *)(((char *)((void *)a2)) + 16) = v49;
        v52 = *(v256_u *)&local_e8[16];
        *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)local_e8;
        v53 = *(v256_u *)local_118;
        *(v256_u *)(((char *)((void *)a2)) + 80) = v52;
        *(v256_u *)(((char *)((void *)a2)) + 128) = v51;
        *(v256_u *)(((char *)((void *)a2)) + 112) = v53;
        *(uint128_t *)(((char *)((void *)a2)) + 160) = xmm0;
        *(uint128_t *)(((char *)((void *)a2)) + 176) = xmm1;
        *(uint128_t *)(((char *)((void *)a2)) + 192) = xmm2;
        *(uint128_t *)(((char *)((void *)a2)) + 208) = a4;
        a2->f0xe0_8 = v2;
    } else {
        a2->f0x0_64 = 0xffffffffffffffff;
        *(v256_u *)(((char *)((void *)a2)) + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 193) = v256(0, 0, 0, 0);
    }
    return a2;
}

void *sub_1416dddf0(struct s_1416dddf0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3;

    v1 = a1->f0x1d0_32;
    v2 = (uint32_t)a2 - v1;
    if (__builtin_expect(!!((int32_t)a2 >= v1), 0)) {
        a2 = v2;
        v3 = ((char *)((void *)a1)) + 416;
    } else {
        v3 = (void *)(a1->f0x18_64 + 48);
    }
    return (void *)(((int64_t)(int32_t)a2 << 6) + *(uint64_u *)v3);
}

uint64_t sub_1416dde20(struct s_1416dde20_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_1416ddeb0_0 *v1;
    struct s_144e2ab30_2 *v2;
    uint8_t local_48[40];

    v1 = (struct s_1416ddeb0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((uint64_t)(sub_1416ddeb0(v1, a2, a3, a4)));
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) != 0) {
        sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
        sub_1416ddeb0(((struct s_1405668f0_0 *)(local_48)), a2, a3, __noarg);
        return sub_144e2aa90(local_48);
    }
    return ((uint64_t)(sub_140797890(((struct class_146699e40 *)(a1->f0x0_64)), a2, a3)));
}

struct s_1416ddeb0_16 *sub_1416ddeb0(struct s_1416ddeb0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_1416ddeb0_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v13;
    uint128_t local_e8;
    uint8_t local_d8[48];

    sub_14525b7d0(a1, a2, local_d8, a4);
    v1 = (struct s_1416ddeb0_16 *)a1->f0x10_64;
    v2 = *(uint128_t *)&local_d8[16];
    v3 = *(uint128_t *)local_d8;
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v11 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v12 = v_fround_rtz32x4(v_fmul32x4(v10, v2));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    v15 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v16 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v20 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
    v22 = v_fadd32x4(v19, v21);
    v23 = v_fsub32x4(v19, v21);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v1->f0x28_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
    v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
    v29 = (uint32_t)v24;
    v30 = v1->f0x0_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v1->f0x14_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    local_e8 = v15;
    v34 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v26) & v_fcmp_olt32x4(v33, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v14), v16);
    v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v39 = v_fmul32x4(v16, *(uint128_u *)&local_d8[32]);
    v40 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v41 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v38));
    v42 = v_fadd32x4(v41, v41);
    v43 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v44 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v43, v42, v_fadd32x4(v37, v15)), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v38))), local_e8, 0, 1, 2, 7);
    v45 = v_fround_rtz32x4(v_fmul32x4(v44, v10));
    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    v47 = (uint32_t)v35;
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44), 0, 1, 2, 7);
    v48 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v49 = v_shuffle32x4(v48, v3, 0, 5, 2, 7);
    v50 = v_shuffle32x4(v48, v3, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v3, v48, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 3, 2, 5, 4), v_fmul32x4(v43, v3))));
    *(uint128_t *)(((char *)(a3)) + 32) = v39;
    return v1;
}
