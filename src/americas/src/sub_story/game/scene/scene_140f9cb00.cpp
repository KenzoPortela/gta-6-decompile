#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140f9cb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

uint64_t class_14662f420::vf4()
{
    uint64_t v1;
    struct s_140f9cb00_32 *v2;

    sub_140f9cb60(this);
    v1 = sub_140f9cf50(this);
    v2 = (struct s_140f9cb00_32 *)this->f0x40_64;
    if (v2->f0xa2_16 == 0xffff) {
        return v1;
    }
    sub_144ebeeb0(v2, 0xd694f54, this->f0x397c_32);
    return sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x86cf7104, this->f0x3980_32);
}

void sub_140f9cb60(struct class_14662f420 *a1)
{
    uint128_t v1, v2, v3, v19, v20, v41;
    uint32_t v4, v5, v6, v7, v9, v10, v14, v22, v25, v30, v33, v38;
    float v8, v21;
    void *v11, *v17, *v18, *v24;
    struct s_140f9cb60_32 *v12;
    uint16_t v13, v29, v37;
    bool v15, v31;
    uint8_t v16, v32, v39, v40;
    uint64_t v23, v26, v34;
    struct s_140f9d420_1 *v27;
    struct s_140f9cb60_34 *v28;
    struct s_140f9d420_1 *v35;
    struct s_140f9cb60_35 *v36;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[116];

    if ((v_fcmp_olt32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x34f0), (uint128_t)a1->f0x8f0_32, 0, 4, 2, 3), (uint128_t)a1->f0x13f0_32, 0, 1, 4, 3), (uint128_t)a1->f0x1ef0_32, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (!(a1->f0x29f0_f32 > 0.0f)) {
            a1->f0x3978_32 = 0;
            return;
        }
    }
    local_118 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_118, &local_128);
    sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (__builtin_expect(!!(a1->f0x3910_16 != 0xffff), 0)) {
        v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3920), local_128);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 400.0f)), 0)) {
            v4 = a1->f0x3910_32;
            v5 = v4 & 0xffff;
            if (v5 != 0xffff) {
                v6 = v5;
                v7 = v4;
                goto L_b7;
            }
            a1->f0x3910_32 = 0xffffffff;
            v8 = 1.0f;
            a1->f0x3978_32 = as_u32(v8);
            return;
        }
        a1->f0x3910_32 = 0xffffffff;
    }
    local_108 = local_128;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_f8)), &local_108, 40.0f);
    *(uint8_t *)&local_f8[89] = *(uint8_t *)&local_f8[89] | 8;
    sub_14513b900(((struct s_14513b900_0 *)(local_f8)));
    v9 = *(uint32_u *)&local_f8[112];
    a1->f0x3910_32 = v9;
    v10 = v9 & 0xffff;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3920) = local_128;
    if (v10 == 0xffff) {
        v8 = 1.0f;
        a1->f0x3978_32 = as_u32(v8);
        return;
    }
    v6 = v10;
    v7 = v9;
L_b7:
    v11 = *(ptr_u *)&g_14a9e88c0;
    if (v6 > 4799) {
        a1->f0x3910_32 = 0xffffffff;
        v8 = 1.0f;
        a1->f0x3978_32 = as_u32(v8);
        return;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v6 << 3) + 3120)));
    if (v12 == NULL) {
        a1->f0x3910_32 = 0xffffffff;
        v8 = 1.0f;
        a1->f0x3978_32 = as_u32(v8);
        return;
    }
    v13 = v12->f0x8_16;
    v14 = v7 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        a1->f0x3910_32 = 0xffffffff;
        v8 = 1.0f;
        a1->f0x3978_32 = as_u32(v8);
        return;
    }
    if ((v15 | v16) == 0) {
        a1->f0x3910_32 = 0xffffffff;
        v8 = 1.0f;
        a1->f0x3978_32 = as_u32(v8);
        return;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        a1->f0x3910_32 = 0xffffffff;
        v8 = 1.0f;
        a1->f0x3978_32 = as_u32(v8);
        return;
    }
    v18 = ((char *)(v17)) + (uint64_t)v14 * 52;
    ((__regs_t (*)(FD_ANYARGS))sub_140f9d420)(v11, v18, __noarg, __noarg, 0x3f800000, 1,   &v19);
    if (*(uint8_t *)(((char *)(v18)) + 44) != 2) {
        v20 = 0x3f800000;
        v21 = 1.0f;
    } else {
        v22 = *(int16_u *)(((char *)(v18)) + 38);
        v23 = v22 + 1;
        v24 = *(ptr_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(((char *)(v18)) + 20) << 3) + 3120) + 16);
        v25 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v22 << 5) + 4);
        v26 = (uint64_t)v25 & 0xffff;
        if (v26 == 0xffff) {
            v27 = NULL;
        } else if ((uint32_t)v26 > 4799) {
            v27 = NULL;
        } else {
            v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v26 << 3) + 3120)));
            if (v28 == NULL) {
                v27 = NULL;
            } else {
                v29 = v28->f0x8_16;
                v30 = v25 >> 16;
                v31 = v29 != 0;
                v32 = v28->f0x48_16 != 0;
                if (v30 >= v29 || (v31 | v32) == 0) {
                    v27 = NULL;
                } else {
                    v27 = (struct s_140f9d420_1 *)((uint64_t)v30 * 52 + v28->f0x0_64);
                }
            }
        }
        v33 = *(uint32_u *)(((char *)(v24)) + (v23 << 5) + 4);
        v34 = (uint64_t)v33 & 0xffff;
        if (v34 == 0xffff) {
            v35 = NULL;
        } else if ((uint32_t)v34 > 4799) {
            v35 = NULL;
        } else {
            v36 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v34 << 3) + 3120)));
            if (v36 == NULL) {
                v35 = NULL;
            } else {
                v37 = v36->f0x8_16;
                v38 = v33 >> 16;
                v39 = v37 != 0;
                v40 = v36->f0x48_16 != 0;
                if (__builtin_expect(!!(v38 >= v37), 1)) {
                    v35 = NULL;
                } else if ((v39 | v40) == 0) {
                    v35 = NULL;
                } else {
                    v35 = (struct s_140f9d420_1 *)((uint64_t)v38 * 52 + v36->f0x0_64);
                }
            }
        }
        if (v27 == NULL) {
            v21 = 1.0f;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140f9d420)(v11, v27, __noarg, __noarg, 0x3f800000, 1,   &v41);
            v21 = as_f32((uint32_t)v41);
        }
        if (v35 == NULL) {
            v20 = 0x3f800000;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140f9d420)(v11, v35, __noarg, __noarg, 0x3f800000, 1,   &v20);
        }
    }
    v8 = (as_f32((uint32_t)v20) + v21 + as_f32((uint32_t)v19)) * 0.33f;
    a1->f0x3978_32 = as_u32(v8);
    return;
}

uint64_t sub_140f9cf50(struct class_14662f420 *a1)
{
    struct s_140f9cf50_32 *v1;
    void *v2, *v16, *v18;
    uint128_t v3, v4, v5, v6, v7, v10, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46;
    float v8, v42, v43;
    struct s_140f9cf50_33 *v9;
    uint32_t v11, v15;
    uint64_t v12, v30;
    struct s_140f9cf50_34 *v13;
    uint16_t v14;
    uint128_t local_158;
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[25];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[36];

    v1 = (struct s_140f9cf50_32 *)a1->f0x40_64;
    if (__builtin_expect(!!((v1->f0x120_8 & 1) != 0), 0)) {
        a1->f0x3980_32 = (uint32_t)sub_140f9d5e0(((struct s_140001440_32 *)(sub_144da3240(v1))));
        v2 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        VCALL(v2, 39)(v2, &local_b8);
        local_128 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_128, &local_c8);
        v3 = v_fsub32x4(local_c8, local_b8);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
        local_138 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_138, &local_158);
        sub_1402c1010(((struct s_1400095e0_35 *)(local_f8)));
        *(uint128_t *)local_f8 = local_158;
        *(uint8_t *)&local_f8[24] = *(uint8_t *)&local_f8[24] | 8;
        v9 = (struct s_140f9cf50_33 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        if ((uint8_t)sub_140f9d3b0(v9->f0x30_8, v9->f0x9c_32) != 0) {
            if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_f8))) != 0) {
                sub_1402c1230(((struct s_1400095e0_35 *)(local_a8)));
                v10 = local_158;
                *(uint8_t *)&local_f8[24] = *(uint8_t *)&local_f8[24] | 8;
                *(uint128_t *)local_a8 = v10;
                *(uint32_u *)&local_a8[16] = 0x41200000;
                if ((uint8_t)sub_1411d4d00(((struct s_1402c1290_1 *)(local_a8))) != 0) {
                    v11 = *(uint32_u *)&local_a8[32];
                    v12 = (uint64_t)v11 & 0xffff;
                    if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
                        v13 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120)));
                        if (v13 != NULL) {
                            v14 = v13->f0x48_16;
                            if (((v14 != 0) | (v13->f0x8_16 != 0)) == 1) {
                                v15 = v11 >> 16;
                                if (v15 < v14) {
                                    v16 = (void *)v13->f0x40_64;
                                    if (v16 != NULL) {
                                        v17 = local_158;
                                        v18 = ((char *)(v16)) + (uint64_t)v15 * 44;
                                        v19 = *(uint128_u *)v18;
                                        v20 = *(uint128_u *)(((char *)(v18)) + 12);
                                        *(uint64_u *)local_144 = 0;
                                        *(uint32_u *)&local_144[8] = 0;
                                        v21 = v_fsub32x4(v20, v19);
                                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                        v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v17, v19), v21), 0, 0, 1, 2, 7);
                                        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                        v27 = rcpps(v26);
                                        v28 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19);
                                        local_118 = v28;
                                        sub_14506c580(&local_108, ((struct s_14506a200_1 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), &local_118, ((struct s_14001b020_1 *)(local_144)));
                                        v29 = local_108;
                                        v30 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                                        v31 = *(uint128_t *)(v30 + 112);
                                        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v33 = v_fadd32x4(v29, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v31)));
                                        v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(v30 + 64)), 0, 0, 1, 2, 7);
                                        v35 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(v30 + 80)), 0, 0, 1, 2, 7);
                                        v36 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(v30 + 96)), 0, 0, 1, 2, 7);
                                        v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
                                        v38 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
                                        v39 = v_fsub32x4(v17, v_shuffle32x4(v28, v17, 0, 1, 6, 3));
                                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                                        v43 = as_f32(rsqrtss(as_u32(v42)));
                                        a1->f0x397c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32);
                                        v44 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                                        goto L_b13;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        a1->f0x397c_f32 = f32_min_x86(10.0f, v8 + a1->f0x397c_f32);
        v44 = 0;
    L_b13:
        if (__builtin_expect(!!(a1->f0x3504_32 != 0), 0)) {
            v45 = *(uint128_t *)(((char *)((void *)a1)) + 0x3930);
            v46 = (uint128_t)as_u32(f32_min_x86(1.0f, v8 * 0.1f));
            v44 = v_fmuladd32x4(v_fsub32x4(v44, v45), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v45);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 0x3930) = v44;
        v1 = (struct s_140f9cf50_32 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    } else {
        a1->f0x397c_32 = 0x41200000;
    }
    return (uint64_t)v1;
}

int8_t sub_140f9d3b0(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v5, v7;
    struct s_140f9d3b0_32 *v6;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    local_1c = 0;
    local_20 = 0;
    sub_144dc20d0(v1, &local_1c, &local_20, 0);
    v2 = local_1c;
    v3 = local_20;
    if (v2 > v3) {
        return 0;
    }
    v4 = v3 + 1;
    v5 = v2;
    for (;;) {
        v6 = (struct s_140f9d3b0_32 *)sub_144eb7050(v1, v5);
        if (v6 != NULL && v6->f0x2b_8 <= 4) break;
        v7 = v5 + 1;
        if (v4 == v7) {
            return 0;
        }
        v5 = v7;
    }
    return 1;
}

__regs_t sub_140f9d420(void *a1, struct s_140f9d420_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint128_t xmm2;
    uint128_t xmm3;
    uint64_t rax;
    int8_t v1;
    uint128_t v2, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint16_t v3;
    void *v4, *v5, *v7, *v10, *v11;
    uint32_t v6, v9;
    uint64_t v8;

    v1 = a6;
    v2 = a5;
    if (a2->f0x2c_8 != 2) {
        return __regs(  rax,   v2);
    }
    v3 = a2->f0x26_16;
    v4 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v5 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 5);
    v6 = *(uint32_u *)(((char *)(v5)) + 4);
    v7 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v6 << 3) + 3120);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint64_t)(v6 >> 16) * 52 + *(uint64_u *)v7;
    }
    v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)((int64_t)v3 + 1) << 5) + 4);
    v10 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v9 << 3) + 3120);
    if (v10 == NULL || v8 == 0) {
        rax = v3;
        return __regs(  rax,   v2);
    }
    v11 = *(ptr_u *)v10;
    if (v11 == NULL) {
        rax = v3;
        return __regs(  rax,   v2);
    }
    if ((*(uint8_t *)(((char *)(v5)) + 20) & 4) != 0) {
        rax = v3;
        return __regs(  rax,   v2);
    }
    rax = (uint64_t)(uint32_t)((int32_t)v3 + 1) << 5;
    if ((*(uint8_t *)(((char *)(v4)) + rax + 20) & 4) != 0) {
        return __regs(  rax,   v2);
    }
    v12 = *(uint128_u *)v8;
    v13 = *(uint128_u *)a2;
    rax = (rax & 0xffffffffffffff00) | v1;
    v14 = *(uint128_u *)(((char *)(v11)) + (uint64_t)(v9 >> 16) * 52);
    if (__builtin_expect(!!(((uint8_t)(v12 >> 96) & 0x10) != 0), 1)) {
        v15 = v_fsub32x4(v13, v14);
    } else if (((uint8_t)(v14 >> 96) & 0x10) != 0) {
        v15 = v_fsub32x4(v13, v12);
    } else {
        v15 = v_fsub32x4(v14, v12);
    }
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(xmm2, xmm3, 0, 4, -1, -1);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15));
    v2 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (v1 != 0) {
        v26 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v2))), 0, 32);
    }
    return __regs(  rax,   v2);
}

uint128_t sub_140f9d5e0(struct s_140f9d5e0_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v8, v13, v30;
    struct s_140f9d5e0_32 *v2;
    void *v3, *v10, *v16, *v17;
    struct s_140f9d5e0_33 *v4;
    int16_t v5, v29;
    struct s_140f9d5e0_34 *v6;
    uint8_t v7, v21, v22;
    uint64_t v9, v28;
    struct s_140f9d5e0_36 *v11;
    uint16_t v12;
    bool v14, v15;
    int8_t v18;
    uint128_t v19, v27, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v47, v48, v49, v51, v52, v53,
        v54, v55, v56;
    float v20, v24, v25, v26, v43, v45, v50, v57, v58;
    int32_t v23;
    struct s_140f9d5e0_37 *v31, *v32, *v33, *v34;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f9d5e0_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 4288;
    v4 = (struct s_140f9d5e0_33 *)sub_144f85630(v1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if ((uint8_t)sub_144eb5740(v4->f0x0_16, v4->f0x8_16) != 0) {
            v5 = v4->f0x118_16;
            if (v5 >= 1) {
                v6 = (struct s_140f9d5e0_34 *)sub_14509acd0(v4, (uint32_t)((int32_t)v5 - 1));
                v7 = 1;
                goto L_b5;
            }
        }
    }
    v8 = v2->f0x125c_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff) {
        return 0;
    }
    if ((uint8_t)sub_140072c40(v3, 0.0f) == 0 || (uint32_t)v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)&g_14a9e88c0;
    v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v10)) + (v9 << 3) + 3120)));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_16;
    v13 = v8 >> 16;
    v14 = v12 != 0;
    v15 = v11->f0x48_16 != 0;
    if (v13 >= v12 || (v14 | v15) == 0) {
        return 0;
    }
    v16 = (void *)v11->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = ((char *)(v16)) + (uint64_t)v13 * 52;
    v6 = (struct s_140f9d5e0_34 *)(((uint64_t)(uint32_t)*(int16_u *)(((char *)(v17)) + 38) << 5) + *(uint64_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint16_u *)(((char *)(v17)) + 20) << 3) + 3120) + 16));
    v7 = 0;
L_b5:
    if (v6 == NULL) {
        return 0;
    }
    v18 = v6->f0x14_32;
    if ((v18 & 0x20) != 0) {
        v19 = (uint128_t)as_u32(v6->f0x8_f32 * 0.5f);
    } else {
        v21 = v6->f0x1b_8;
        v22 = v6->f0x1a_8;
        v20 = v6->f0x8_f32;
        if (v21 == 0) {
            v23 = v22;
        } else {
            if (v22 != 0) {
                v24 = v6->f0xc_f32 * 0.5f;
                v25 = f32_fma(v20, (float)(int32_t)(uint32_t)v22, v24);
                v19 = insert128(xmm4, as_u32(f32_fma(v20, (float)(int32_t)(uint32_t)v21, v24)), 0, 32);
                goto L_b21;
            }
            v23 = v21;
        }
        v19 = insert128(xmm0, as_u32((float)v23 * 0.5f * v20), 0, 32);
    }
    v25 = as_f32((uint32_t)v19);
L_b21:
    if (v18 < 0) {
        v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) + 2.0f), 0, 32);
        v25 = v25 + 2.0f;
    }
    v26 = as_f32((uint32_t)v19) + v25;
    v27 = insert128(v19, as_u32(v26), 0, 32);
    if (v7 == 0) {
        return v27;
    }
    v28 = sub_140072c40(v3, 0.0f);
    v29 = v4->f0x118_16;
    v30 = (int32_t)v29 - 1;
    v31 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, v30);
    v32 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, (uint32_t)v29);
    if (__builtin_expect(!!(v31 == NULL || v32 == NULL), 0)) {
        if ((uint8_t)v28 != 0) {
            return v27;
        }
        return 0;
    }
    if (__builtin_expect(!!(v29 < 2 || (v32->f0xc_32 & 0x80000016) == 0), 1)) {
        if (__builtin_expect(!!((int32_t)((uint32_t)sub_144eb6c10(v4) - 1) > v29 && (v31->f0xc_32 & 0x80000016) != 0), 0)) {
            v33 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, (uint32_t)((int32_t)v29 + 1));
            v31 = v32;
            v32 = v33;
        }
    } else {
        v34 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, (uint32_t)((int32_t)v29 - 2));
        v32 = v31;
        v31 = v34;
    }
    if (__builtin_expect(!!(v31 == NULL || v32 == NULL), 1)) {
        if ((uint8_t)v28 != 0) {
            return v27;
        }
        return 0;
    }
    v35 = *(uint128_u *)v32;
    v36 = *(uint128_u *)v31;
    v37 = v_shuffle32x4(v_fsub32x4(v35, v36), 0, 0, 1, 6, 3);
    v38 = v_fmul32x4(v_fadd32x4(v35, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), v37);
    v42 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), 0x3f800000));
    sub_1403781b0(((struct s_1403781b0_0 *)(local_d8)));
    *(uint128_t *)local_d8 = v38;
    *(uint128_t *)&local_d8[16] = v42;
    *(uint32_u *)&local_d8[32] = 0x42200000;
    *(uint8_t *)&local_d8[44] = 1;
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_d8[36] | 5;
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_d8))) == 0) {
        if ((*(uint32_u *)(sub_144eb7050(v4, v30) + 12) & 0x80000016) == 0) {
            if ((*(uint32_u *)(sub_144eb7050(v4, (uint32_t)v29) + 12) & 0x80000016) == 0) {
                if ((uint8_t)v28 != 0) {
                    return v27;
                }
                return 0;
            }
        }
        v43 = v26 + 5.0f;
        v44 = insert128(v19, as_u32(v43), 0, 32);
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_e8, &local_108);
        v45 = v43 * v43;
        v46 = v_fsub32x4(local_108, v38);
        v47 = v_fmul32x4(v46, v46);
        if ((uint8_t)v28 == 0) {
            v27 = 0;
        }
        return v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v45 < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))), 0, 32), v27, v44);
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    v48 = *(uint128_t *)&local_d8[96];
    v49 = v_fmul32x4(v42, v_fsub32x4(local_108, v38));
    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    v51 = *(uint128_t *)&local_d8[80];
    if (0.0f > v50) {
        v52 = v48;
    } else {
        v52 = v51;
    }
    v53 = v_fsub32x4(v52, v38);
    v54 = v_fmul32x4(v53, v53);
    if (!(v50 * v50 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))) {
        v55 = v_fsub32x4(v48, v51);
        v56 = v_fmul32x4(v55, v55);
        v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
        v58 = as_f32(rsqrtss(as_u32(v57)));
        return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v57), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57), 0, 32);
    }
    if ((uint8_t)v28 == 0) {
        v27 = 0;
    }
    return v27;
}
