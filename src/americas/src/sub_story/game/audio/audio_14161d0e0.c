#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161d0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/animation/animation_1413c3c10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457910b0.h"
#include "americas/src/sub_story/game/animation/animation_145ebc4d0.h"

void sub_14161d0e0(struct s_14161d0e0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14161d0e0_32 *v1;

    v1 = (struct s_14161d0e0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(v1->f0x48_64, v1->f0x228_64, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
        return;
    }
    sub_14161d140(a1->f0x8_64, a1->f0x0_64);
    sub_14161d310(a1, a2); return;
}

__regs_t sub_14161d140(struct s_14161d140_0 *a1, struct s_14161d140_1 *a2)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_14161d140_32 *v1;
    uint64_t v2, v12, v13, v15;
    bool v3, v7;
    void *v4;
    uint8_t v5, v11, v16, v17;
    float v6;
    struct s_145ebc4d0_0 *v8;
    uint32_t v9;
    struct s_14161d140_33 *v10;
    struct s_14161d140_34 *v14;

    v1 = (struct s_14161d140_32 *)a2->f0x228_64;
    if (v1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    v3 = v2 == 0;
    if (v3) {
        if ((a1->f0x8_8 & 2) == 0) {
            rax = v2;
            return __regs(  rax,   xmm0);
        }
        v4 = (void *)a1 + 8;
    } else {
        v5 = a1->f0x8_8;
        rax = (v2 & 0xffffffffffffff00) | v5;
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 149) & 2) != 0), 1)) {
            v4 = (void *)a1 + 8;
        } else {
            if ((v5 & 2) == 0 && (*(uint8_t *)(v2 + 289) & 2) == 0) {
                return __regs(  rax,   xmm0);
            }
            v4 = (void *)a1 + 8;
        }
    }
    rax = sub_1413c3c10(a2);
    if ((uint8_t)rax == 0) {
        return __regs(  rax,   xmm0);
    }
    v6 = a1->f0x10_f32;
    if (!(v6 > 0.0f)) {
        if (!(a2->f0x1f8_f32 > 0.0f)) {
            xmm0 = (uint128_t)as_u32(v6);
            goto L_b12;
        }
    }
    sub_145ebc4d0(sub_140353470(), 1);
    xmm0 = a1->f0x10_32;
L_b12:
    v7 = f32_unordered(as_f32((uint32_t)xmm0), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)xmm0), 0.0f) && !v7 && (*(uint8_t *)v4 & 4) != 0), 0)) {
        v8 = (struct s_145ebc4d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_140353470)(  &xmm0);
        sub_145ebc4d0(v8, 16);
    }
    v9 = v1->f0x9c_32;
    v10 = (struct s_14161d140_33 *)sub_144db7b80(v9);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (uint8_t)sub_1401781c0(v10->f0x14_32);
    }
    v12 = sub_144e71090(v9);
    v13 = sub_144eb1320(v9);
    v14 = (struct s_14161d140_34 *)sub_144fab120(v9);
    if (v14 == NULL) {
        rax = 0;
    } else if ((uint8_t)sub_14062de20(*(uint32_u *)v14->f0x1a0_64) == 0) {
        rax = 0;
    } else {
        v15 = ((int8_t (*)(FD_ANYARGS))sub_14534c8f0)(v1,   &xmm0);
        if ((((uint8_t)v15 ^ 1) | v3) != 0) {
            rax = 0;
        } else if ((*(uint8_t *)(v2 + 152) & 2) != 0) {
            rax = 0;
        } else {
            rax = (v15 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v2 + 292) & 2) == 0);
        }
    }
    if ((a1->f0xc_8 & 0x40) != 0) {
        v16 = 4;
    } else {
        if (v11 == 0) {
            v17 = (uint8_t)rax | (uint8_t)v12 | ((uint8_t)v13 | ((*(uint8_t *)v4 & 0x10) >> 4));
            if (__builtin_expect(!!(v17 == 0), 1)) {
                rax = (rax & 0xffffffffffffff00) | v17;
                return __regs(  rax,   xmm0);
            }
        } else if ((uint8_t)rax == 0) {
            return __regs(  rax,   xmm0);
        }
        v16 = 2;
    }
    return __tailcall(sub_145ebc4d0(sub_140353470(), v16));
}

void sub_14161d310(void *a1, void *a2)
{
    uint64_t r15;
    struct s_14161d310_32 *v1, *v29;
    uint16_t v2;
    float v3;
    uint64_t v4, v28;
    struct s_14161d310_34 *v5;
    uint32_t v6, v11, v15, v16, v17, v19, v24, v27;
    struct s_14161d310_36 *v7;
    struct s_14161d310_41 *v8;
    uint8_t v9, v10, v12, v25;
    struct s_14161d310_42 *v13;
    struct s_14161d310_43 *v14;
    struct s_14161d310_35 *v18;
    struct s_14161d310_37 *v20;
    struct s_14161d310_38 *v21;
    struct s_14161d310_39 *v22;
    struct s_14161d310_40 *v23;
    struct s_14161d310_33 *v26;
    struct s_1452e2b10_0 *v30;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[96];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x1e0_64;
    if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
        v3 = v1->f0x1f8_f32;
        if (__builtin_expect(!!(1.0f >= v3), 0)) {
            v4 = v1->f0x228_64;
            local_e0 = (uint64_t)a1;
            local_e8 = (uint64_t)a2;
            if (v4 != 0) {
                v5 = (struct s_14161d310_34 *)v1->f0x48_64;
                if (v5 != NULL) {
                    v6 = v5->f0x9c_32;
                    v7 = (struct s_14161d310_36 *)sub_144e59150(v6);
                    if (__builtin_expect(!!(v7 != NULL && (v7->f0x2b_8 & 2) != 0), 0)) {
                        v8 = (struct s_14161d310_41 *)sub_144da10f0(v6);
                        if (v8 == NULL) {
                            *(uint32_u *)local_ec = 0;
                            v9 = 0;
                            v10 = 0;
                            v11 = 0;
                            v12 = 0;
                            goto L_b19;
                        }
                        v13 = (struct s_14161d310_42 *)sub_1452f0240(v8->f0x650_64);
                        if (v13 == NULL) {
                            *(uint32_u *)local_ec = 0;
                            v9 = 0;
                            v10 = 0;
                            v11 = 0;
                            v12 = 0;
                            goto L_b19;
                        }
                        v14 = (struct s_14161d310_43 *)v13->f0x128_64;
                        if (v14 == NULL) {
                            *(uint32_u *)local_ec = 0;
                            v9 = 0;
                            v10 = 0;
                            v11 = 0;
                            v12 = 0;
                            goto L_b19;
                        }
                        v15 = v14->f0x78_32;
                        v16 = v14->f0x80_32;
                        *(uint32_u *)local_ec = 0;
                        v17 = v15 & 0x20;
                        v9 = (((v16 & 4) | v17) != 0) | ((int32_t)v14->f0x7c_32 < 0);
                        v10 = 0;
                        v11 = 0;
                        v12 = v17 >> 5;
                        a1 = (void *)local_e0;
                        a2 = (void *)local_e8;
                        goto L_b5;
                    }
                }
            }
            v18 = (struct s_14161d310_35 *)v1->f0x228_64;
            if (v18 == NULL) {
                *(uint32_u *)local_ec = 0;
                v9 = 0;
                v10 = 0;
                v11 = 0;
                v12 = 0;
            } else {
                v19 = v18->f0x9c_32;
                v20 = (struct s_14161d310_37 *)sub_144e59150(v19);
                if (v20 == NULL) {
                    *(uint32_u *)local_ec = 0;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                } else {
                    if (__builtin_expect(!!((v20->f0x2b_8 & 2) != 0), 1)) {
                        v21 = (struct s_14161d310_38 *)sub_144da10f0(v19);
                        *(uint32_u *)local_ec = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        if (v21 == NULL) {
                            v11 = 0;
                            v10 = 0;
                            v9 = (uint8_t)v11 | *(uint8_t *)local_ec | v10;
                            v12 = 0;
                        } else {
                            v22 = (struct s_14161d310_39 *)sub_1452f0240(v21->f0x650_64);
                            if (v22 == NULL) {
                                v11 = 0;
                                v10 = 0;
                            } else {
                                v23 = (struct s_14161d310_40 *)v22->f0x128_64;
                                if (v23 == NULL) {
                                    v11 = 0;
                                    v10 = 0;
                                } else {
                                    v24 = v23->f0x80_32;
                                    *(uint32_u *)local_ec = (v24 & 2) >> 1;
                                    v11 = (r15 & 0xffffffffffffff00) | ((v23->f0x78_8 & 0x10) >> 4);
                                    v10 = (v24 & 8) >> 3;
                                }
                            }
                            v9 = (uint8_t)v11 | *(uint8_t *)local_ec | v10;
                            v12 = 0;
                        }
                        a1 = (void *)local_e0;
                        a2 = (void *)local_e8;
                        goto L_b5;
                    }
                    *(uint32_u *)local_ec = 0;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                }
            }
        L_b19:
            a1 = (void *)local_e0;
            a2 = (void *)local_e8;
        } else {
            *(uint32_u *)local_ec = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
        }
    L_b5:
        if (!(v3 > 1.0f) && !((v2 >> 8) & 1)) {
            v25 = 1;
            if ((v9 & 1) == 0) {
                return;
            }
            v9 = v25;
        }
    } else {
        if (__builtin_expect(!!(!((v2 >> 8) & 1)), 0)) {
            return;
        }
        *(uint32_u *)local_ec = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
    }
    v26 = (struct s_14161d310_33 *)sub_1452f7180(v1->f0x194_32);
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = v26->f0x20_32;
    }
    v28 = sub_14161d610(v1->f0x1c8_64);
    v29 = *(ptr_u *)a1;
    sub_14161d770(local_d8, a2, v29->f0x48_64, v29->f0x228_64, v29->f0x1f8_32, v12, (uint8_t)v11, (uint8_t)*(uint32_u *)local_ec, v10, v9 & 1, (uint8_t)v28, v27, v29->f0x1e0_64);
    sub_1457910b0(local_d8);
    v30 = *(ptr_u *)&local_d8[88];
    if (v30 == NULL) {
        return;
    }
    sub_1452e2b10(v30, *(uint16_u *)&local_d8[80]);
    return;
}

void sub_14161d5f0(struct s_14161d5f0_0 *a1, struct s_14574bca0_1 *a2)
{
    sub_14574bca0((void *)a1 + 16, a2);
    a1->f0x339_8 = a1->f0x339_8 | 4;
    return;
}

int8_t sub_14161d610(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v9, v10, v12;
    struct s_14161d610_32 *v5;
    struct s_14161d610_34 *v6;
    uint16_t v7, v15;
    struct class_14651c7e0 *v8;
    struct class_14651c7e0 *v11;
    struct s_14161d610_35 *v13;
    struct s_14161d610_37 *v14;

    v1 = a1 >> 48;
    v2 = (uint32_t)(uint16_t)a1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v7 == 0xffff) {
                        v4 = 0;
                        goto L_b10;
                    }
                    if (v7 >= v6->f0x9a_16) {
                        v4 = 0;
                        goto L_b10;
                    }
                    v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v6 == NULL) {
                        v4 = 0;
                        goto L_b10;
                    }
                }
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            }
        }
    }
L_b10:
    v8 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v8->vt->vf13)(v8, v4, 0x9f385242)   != 0), 0)) {
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(a1 >> 16)) {
            v10 = 0;
            v11 = *(ptr_u *)&g_14a9b33c0;
            v12 = v11->vt->vf13(v11, v10, 0xf534a97e);
            return (uint8_t)v12 ^ 1;
        }
        v13 = *(ptr_u *)v9;
        if (v13 == NULL) {
            v10 = 0;
            v11 = *(ptr_u *)&g_14a9b33c0;
            v12 = v11->vt->vf13(v11, v10, 0xf534a97e);
            return (uint8_t)v12 ^ 1;
        }
        v14 = *(ptr_u *)(v13->f0x8_64 + 32);
        if (v14 == NULL) {
            v10 = 0;
            v11 = *(ptr_u *)&g_14a9b33c0;
            v12 = v11->vt->vf13(v11, v10, 0xf534a97e);
            return (uint8_t)v12 ^ 1;
        }
        if ((uint16_t)(a1 >> 32) != 0xfffe && v14->f0x10_8 == 6) {
            v15 = (uint16_t)sub_1403dc2f0(v13, (uint16_t)(uint32_t)(a1 >> 32));
            if (v15 == 0xffff || v15 >= v14->f0x9a_16) {
                v10 = 0;
                v11 = *(ptr_u *)&g_14a9b33c0;
                v12 = v11->vt->vf13(v11, v10, 0xf534a97e);
                return (uint8_t)v12 ^ 1;
            }
            v14 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)v15 << 3));
            if (v14 == NULL) {
                v10 = 0;
                v11 = *(ptr_u *)&g_14a9b33c0;
                v12 = v11->vt->vf13(v11, v10, 0xf534a97e);
                return (uint8_t)v12 ^ 1;
            }
        }
        VCALL(v14, 9)(v14, v1 != 0xffff ? v1 : 0,   &v10);
        v11 = *(ptr_u *)&g_14a9b33c0;
        v12 = v11->vt->vf13(v11, v10, 0xf534a97e);
        return (uint8_t)v12 ^ 1;
    }
    return 0;
}

struct s_14161d770_0 *sub_14161d770(struct s_14161d770_0 *a1, void *a2, struct s_14161d770_2 *a3, struct s_14161d770_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12, uint64_t a13)
{
    uint8_t v1, v2, v16, v30, v31, v32, v33;
    uint32_t v3, v4, v35, v36, v37;
    float v5;
    uint128_t v6, v7, v8, v10, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28;
    uint64_t v9;
    void *v11, *v12, *v13, *v14;
    bool v15;
    struct s_14161d770_33 *v22;
    struct s_14161d770_34 *v23;
    struct s_14161d770_35 *v29;
    struct s_14161d770_36 *v34;

    v1 = a10;
    v2 = a11;
    v3 = a12;
    v4 = a13;
    v5 = as_f32(a5);
    v6 = insert128(insert128(insert128((uint128_t)(uint32_t)(((uint64_t)a3 & 0xffffffffffffff00) | a6), a7, 32, 8), a8, 64, 8), a9, 96, 8);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), 0));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_fmul32x4(v8, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v9 << 64) | v9, 0, 1, -1, 4);
    v11 = (void *)a1 + 16;
    *(uint128_t *)v11 = v10;
    v12 = (void *)a1 + 32;
    *(uint64_u *)v12 = 0x3f80000000000000;
    *(uint64_u *)(v12 + 8) = 0;
    v13 = (void *)a1 + 48;
    *(uint128_t *)v13 = v10;
    v14 = (void *)a1 + 64;
    *(uint64_u *)v14 = 0x3f80000000000000;
    *(uint64_u *)(v14 + 8) = 0;
    a1->f0x58_64 = (uint64_t)a4;
    v15 = a4 == NULL;
    if (!v15) {
        a1->f0x50_16 = (uint16_t)sub_1450caf90(a4, (void *)a1 + 88);
    }
    a1->f0x60_32 = v3;
    a1->f0x68_32 = 0;
    a1->f0x64_f32 = v5;
    a1->f0x6c_8 = 0;
    a1->f0x6d_32 = pshufb(v6, 0xc080400) & u128(0x101010101010101, 0x101010101010101);
    a1->f0x71_8 = v2;
    if (__builtin_expect(!!(((v5 > 1.0f) & (uint8_t)((v4 & 2) >> 1)) == 0 && (!((v4 >> 8) & 1) & (v1 ^ 1)) != 0), 0)) {
        return a1;
    }
    v16 = (uint8_t)(v4 >> 8) & 1;
    a1->f0x6a_8 = v16;
    if (a3 != NULL) {
        *(uint128_t *)v11 = *(uint128_t *)((void *)a3 + 112);
        v17 = *(uint128_t *)((void *)a3 + 80);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        *(uint128_t *)v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        a1->f0x68_8 = (uint8_t)sub_144da28f0(a3->f0x9c_32);
        v22 = (struct s_14161d770_33 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(a3->f0x9c_32) + 1616));
        if (v22 != NULL) {
            v23 = (struct s_14161d770_34 *)v22->f0x128_64;
            if (v23 != NULL) {
                a1->f0x6c_8 = (uint8_t)(v23->f0xb4_32 >> 19) & 1;
            }
        }
    }
    if (v15) {
        return a1;
    }
    *(uint128_t *)v13 = *(uint128_t *)((void *)a4 + 112);
    v24 = *(uint128_t *)((void *)a4 + 80);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    *(uint128_t *)v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    if (a4->f0x30_8 != 3) {
        return a1;
    }
    a1->f0x69_8 = (uint8_t)sub_144da28f0(a4->f0x9c_32);
    v29 = (struct s_14161d770_35 *)sub_144db7b80(a4->f0x9c_32);
    if (v29 == NULL) {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
    } else {
        v34 = (struct s_14161d770_36 *)v29->f0x20_64;
        if (v34 == NULL) {
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = 0;
        } else {
            v35 = v34->f0xa8_32;
            v36 = *(uint32_u *)&g_14abbef40 - v34->f0xac_32;
            v30 = v35 - 3 < 4;
            v31 = v36 < 2;
            v32 = v35 == 3;
            v33 = v35 == 4;
        }
    }
    a1->f0x6b_8 = v30;
    v37 = v31;
    a1->f0x6a_8 = (uint8_t)(v33 != 0 ? v37 : (v32 != 0 ? v37 : 0)) | v16;
    return a1;
}
