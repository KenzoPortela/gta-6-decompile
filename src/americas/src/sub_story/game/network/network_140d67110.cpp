#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140079220.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14192b070.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc6c0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd2d0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/network/network_14522d050.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"

int32_t class_146411980::vf29()
{
    struct s_140d67110_32 *v1;
    uint32_t v2, v4, v6, v8, v12, v15, v24, v34;
    struct s_140d67110_33 *v3;
    struct s_140d67110_36 *v5, *v29, *v31;
    struct s_140d67110_39 *v7;
    struct s_140d67110_40 *v9;
    void *v10;
    struct s_140d67110_41 *v11;
    uint128_t v13, v16, v19, v35;
    struct s_140d67110_42 *v14;
    float v17, v18, v20, v21, v22, v23;
    struct s_140d67110_34 *v25;
    uint8_t v26, v30;
    uint64_t v27;
    struct s_140d67110_43 *v28;
    struct s_140d67110_38 *v32;
    struct s_140d67110_44 *v33;
    struct s_140d67110_37 *v36;
    uint8_t local_e8[16];
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140d67110_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d67110_33 *)sub_144fa1860(v2);
    if (sub_144d9f7c0(v2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140d67aa0(v1) != 0), 0)) {
            v3->f0xe64_8 = v3->f0xe64_8 | 8;
        }
    }
    v4 = this->f0xd0_32;
    if (__builtin_expect(!!((v4 & 0x1fc0000) == 0x80000), 0)) {
        v5 = (struct s_140d67110_36 *)this->f0x20_64;
        if (((v5 == NULL) | (this->f0x68_32 == 0)) == 0) {
            if ((v5->f0xd0_32 & 0x7ff) == 199) {
                sub_144ecf9b0();
                return 0;
            }
        }
        v6 = v1->f0x9c_32;
        v7 = (struct s_140d67110_39 *)sub_144da6540(v6);
        if (v7 == NULL) {
            v8 = v4;
        } else {
            v9 = (struct s_140d67110_40 *)sub_1446b27b0(((struct s_14003aff0_32 *)(v7->f0xb00_64)));
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v8 = v4;
            } else {
                v10 = (void *)sub_144d9f7c0(v6);
                v11 = (struct s_140d67110_41 *)sub_145033e90(v10);
                local_98 = *(uint128_t *)v11;
                v12 = v11->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v12, 1,   &v13);
                v14 = (struct s_140d67110_42 *)sub_144ecfea0(v10);
                local_a8 = *(uint128_t *)v14;
                v15 = v14->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v15, 1,   &v16);
                v17 = as_f32((uint32_t)v13) - as_f32((uint32_t)v16);
                v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v19 = fmodf(v18 + v17, 6.2831855f);
                v20 = as_f32((uint32_t)v19) - v18;
                v21 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32)));
                v9->f0x4_f32 = v21;
                v22 = f32_fma(v21, v9->f0xc_f32, v9->f0x8_f32 * v9->f0x0_f32);
                *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
                v23 = v22 + as_f32((uint32_t)v16);
                *(uint128_t *)local_d8 = 0;
                *(uint8_t *)&local_d8[24] = 2;
                sub_144e2d0f0(local_d8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v23), (uint128_t)as_u32(v23), (uint128_t)as_u32(v23 + 6.2831855f)), (uint128_t)as_u32(v23 + -6.2831855f)));
                sub_144e2c700(v10, ((struct s_144e2c710_1 *)(local_d8)));
                v9->f0x1c_f32 = v22;
                v8 = this->f0xd0_32;
            }
        }
    } else {
        v8 = v4;
    }
    if (__builtin_expect(!!((v8 & 0x1fc0000) == 0x300000), 0)) {
        sub_140df47b0(this);
        sub_140bf8e50(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    }
    v24 = v1->f0x9c_32;
    v25 = (struct s_140d67110_34 *)sub_144d9f7c0(v24);
    if (v25 != NULL) {
        if ((uint8_t)sub_1450b4630(v24) != 0) {
            v26 = 0;
        } else {
            v26 = (uint8_t)sub_140d67820(((struct s_140d67820_0 *)(((char *)((void *)this)) + 464)), v1);
        }
        v27 = sub_140d67d30(v25, ((struct class_146400d50 *)(((char *)((void *)this)) + 1344)));
        if ((uint8_t)sub_1450a1410(v25) == 0 && (this->f0xd0_32 & 0x1fc0000) != 0x100000) {
            if ((uint8_t)sub_140d67740(this, __noarg, __noarg)   == 0) {
                if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3693) & 0x40) == 0) {
                    if ((uint8_t)sub_140d67640(v1) == 0) {
                        *(uint64_u *)local_e8 = this->f0x108_64;
                        *(uint64_u *)&local_e8[8] = this->f0x110_64;
                        if (__builtin_expect(!!((v25->f0x176_8 & 0x40) != 0), 0)) {
                            v28 = (struct s_140d67110_43 *)sub_144edcaf0(v25);
                            *(uint64_u *)local_e8 = v28->f0x0_64;
                            *(uint64_u *)&local_e8[8] = v28->f0x8_64;
                        }
                        v29 = (struct s_140d67110_36 *)this->f0x20_64;
                        v30 = (v29 == NULL) | (this->f0x68_32 == 0);
                        if (v30 == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 47))(v29, v30)   != 0) {
                                v31 = (struct s_140d67110_36 *)this->f0x20_64;
                                v32 = (struct s_140d67110_38 *)VCALL(v31, 51)(v31);
                                if (v32 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 138))(v32)   != 0) {
                                        sub_140e76d90(v32, ((struct s_14055a920_0 *)(local_d8)));
                                        *(uint128_u *)local_e8 = *(uint128_u *)local_d8;
                                    }
                                }
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_140d677a0(v1) != 0), 0)) {
                            v33 = (struct s_140d67110_44 *)sub_144ecfea0(v25);
                            local_b8 = *(uint128_t *)v33;
                            v34 = v33->f0x10_32;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v34, 1,   &v35);
                            *(uint128_t *)local_d8 = 0;
                            *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
                            *(uint8_t *)&local_d8[24] = 2;
                            sub_144e2d0f0(local_d8, v35);
                            sub_144e2c700(v25, ((struct s_144e2c710_1 *)(local_d8)));
                        }
                        v36 = (struct s_140d67110_37 *)sub_145033e90(v25);
                        *(uint128_t *)local_d8 = *(uint128_t *)v36;
                        *(uint64_u *)&local_d8[16] = v36->f0x10_64;
                        *(uint8_t *)&local_d8[24] = v36->f0x18_8;
                        sub_140d67630(((struct s_140327920_32 *)(local_d8)));
                        if ((v26 | (uint8_t)v27) != 0 || (v25->f0x173_8 & 0x20) != 0) {
                            sub_1409180d0(v25, ((struct s_144e2c710_1 *)(local_d8)), ((struct s_140030e90_1 *)(sub_144e2c880(v25))), ((struct s_140906eb0_1 *)(local_e8)), 1);
                        } else {
                            sub_140d67670(v25, ((struct s_144e2c710_1 *)(local_d8)), ((struct s_140906eb0_1 *)(local_e8)));
                        }
                    }
                }
            }
        }
    }
    sub_140d676e0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_1409628c0(((struct s_1409622f0_0 *)(this)), ((struct s_140196350_32 *)(local_d8)));
    this->f0x230_64 = *(uint64_u *)local_d8;
    sub_144ecf9b0();
    return 0;
}

void sub_140d67630(struct s_140d67630_0 *a1)
{
    a1->f0x18_8 = 2;
    a1->f0x14_32 = 0x3f000000;
    return;
}

int32_t sub_140d67640(struct s_144eadac0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144eadac0(a1, 0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_144eadc30(((struct class_1462e6510 *)(a1)));
}

void sub_140d67670(struct s_140d67670_0 *a1, struct s_144e2c710_1 *a2, struct s_140d67670_2 *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x173_8 = a1->f0x173_8 & 0xdf;
    if (__builtin_expect(!!(a1->f0xec4_32 == 1), 0)) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 3760)));
    }
    v1 = a3->f0x0_64;
    local_38 = a3->f0x8_64;
    local_28 = v1;
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)a1)) + 5296)), &local_28, &local_38);
    sub_144e2c700(a1, a2); return;
}

void sub_140d676e0(uint32_t a1)
{
    struct s_140d676e0_32 *v1;
    struct s_140d676e0_33 *v2;
    struct s_140d676e0_34 *v3;
    struct s_140d676e0_35 *v4;
    struct s_14361bc50_0 *v5;

    v1 = (struct s_140d676e0_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d676e0_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d676e0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d676e0_35 *)sub_14073f790(((struct s_140001140_16 *)(v3->f0x18_64)));
    if (v4 != NULL && v4->f0x130_32 == 0x7e13be39) {
        v5 = (struct s_14361bc50_0 *)v4->f0x0_64;
        if (v5 != NULL) {
            sub_14361bc50(v5); return;
        }
    }
    return;
}

uint64_t sub_140d67740(struct s_140d67740_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v5;
    uint8_t v2;

    v1 = (void *)a1->f0x20_64;
    v2 = (v1 == NULL) | (a1->f0x68_32 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(ptr_u *)v1;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v3, 47))(v1, v3, v2)   != 0) {
            v4 = (void *)a1->f0x20_64;
            v5 = (void *)VCALL(v4, 52)(v4);
            return VCALL(v5, 139)(v5);
        }
    }
    return 0;
}

int32_t sub_140d677a0(struct s_140d677a0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140066b50)(sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32)))), 0x7d6555d5, 0)   != 0) {
        if ((uint8_t)sub_145304df0(((struct class_1462e6510 *)(a1)), 0, 100) != 0) {
            return 1;
        }
        if ((uint8_t)sub_1401e84d0(a1, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140d67820(struct s_140d67820_0 *a1, struct s_140d67820_1 *a2)
{
    uint32_t v1, v11;
    uint64_t v2, v6, v8, v14, v15, v18;
    struct s_140066b50_0 *v3;
    struct s_140d67820_32 *v4;
    uint8_t v5, v7, v9, v12, v13, v16, v17, v19;
    bool v10;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = (struct s_140d67820_32 *)sub_144d9f7c0(v1);
    v5 = (uint8_t)sub_140d67fd0(a2, v4);
    a1->f0x8_8 = (a1->f0x8_8 & 0xfe) | v5;
    local_31 = v5;
    sub_140264ac0(v3, 0x26f943e9, &local_31, 0x8000);
    v6 = sub_140d679e0(((struct s_140d679e0_0 *)(v3)));
    v7 = a1->f0x0_8;
    if (__builtin_expect(!!((a1->f0x8_8 & 1) != 0), 0)) {
        v8 = sub_140066b50(v3, 0x85f13c30);
        a1->f0x0_8 = ((uint8_t)sub_140066b50(v3, 0x50a7be76) | (uint8_t)v8) + 1;
        v6 = sub_1432003f0(a1, a2);
        v9 = a1->f0x0_8;
    } else {
        a1->f0x0_8 = 0;
        v9 = 0;
    }
    v10 = v9 != v7;
    if (__builtin_expect(!!(v10), 0)) {
        sub_14192b070(a1, a2);
        v11 = *(uint32_u *)&g_14abbef40;
        a1->f0x4_32 = v11;
    }
    if (v4 == NULL) {
        v12 = a1->f0x0_8;
    } else {
        sub_140d68440(a1, a2, ((struct s_140d67fd0_34 *)(v4->f0x1eb0_64)), v10);
        v13 = a1->f0x0_8;
        v12 = v13;
        if (v13 == 1) goto L_140d67926;
        a1->f0x10_32 = a1->f0xc_32;
    }
    if (__builtin_expect(!!(v12 == 2), 0)) {
        ((void (*)(FD_ANYARGS))sub_143200e00)(a1, a2,   &v14);
        v15 = 0;
        v16 = a1->f0x8_8;
        a1->f0x8_8 = (v16 & 0xfd) | ((uint8_t)(((v14 & 0xffffffffffffff00) | v16) << 1) & 2);
        return v15;
    }
    if (__builtin_expect(!!(v12 != 1), 1)) {
        v14 = v12;
        v15 = 0;
        v16 = a1->f0x8_8;
        a1->f0x8_8 = (v16 & 0xfd) | ((uint8_t)(((v14 & 0xffffffffffffff00) | v16) << 1) & 2);
        return v15;
    }
L_140d67926:
    local_32 = 0;
    local_33 = 0;
    sub_1432005b0(a1, a2, &local_32, &local_33);
    v17 = local_32;
    v15 = ((uint64_t)&local_32 & 0xffffffffffffff00) | v17;
    ((void (*)(FD_ANYARGS))sub_143200d00)(a1, a2->f0x9c_32, v17, local_33,   &v18);
    v19 = (a1->f0x8_8 & 0xfb) | (uint8_t)(v15 << 2);
    a1->f0x8_8 = v19;
    v14 = (v18 & 0xffffffffffffff00) | v19;
    v16 = a1->f0x8_8;
    a1->f0x8_8 = (v16 & 0xfd) | ((uint8_t)(((v14 & 0xffffffffffffff00) | v16) << 1) & 2);
    return v15;
}

uint64_t sub_140d679e0(struct s_140d679e0_0 *a1)
{
    struct s_140d679e0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_14044d3a0(((struct s_14004d4a0_0 *)(a1)), 0xbb2f1bdc) == 0), 0)) {
        sub_140264ac0(((struct s_14004d4a0_0 *)(a1)), 0xbb2f1bdc, ((void *)(&g_1463d5c30)), 0x8000);
    }
    local_14 = 0;
    sub_140140130(((struct s_14004d4a0_0 *)(a1)), 0x15d8971a, &local_14);
    local_18 = 0x2f7405b4;
    v1 = (struct s_140d679e0_32 *)a1->f0x13c0_64;
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        v2 = 0x2f7405b4;
    } else {
        v3 = v1->f0xa0_32;
        v1 = (struct s_140d679e0_32 *)sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        if ((uint8_t)(uint64_t)v1 != 0) {
            local_18 = 0x3665c381;
            v2 = 0x3665c381;
        } else {
            v2 = 0x2f7405b4;
        }
    }
    if (v2 != local_14) {
        v1 = (struct s_140d679e0_32 *)sub_1404b8950(((struct s_14004d4a0_0 *)(a1)), 0x15d8971a, &local_18, 0x8000);
    }
    return (uint64_t)v1;
}

int32_t sub_140d67aa0(struct s_140d67aa0_0 *a1)
{
    uint64_t r15;
    uint32_t v1, v11, v12, v21;
    struct s_140d67aa0_32 *v2;
    struct s_140d67aa0_33 *v3;
    uint128_t v4;
    uint8_t v5, v6, v14, v18;
    struct s_140d67aa0_34 *v7;
    struct s_140d67aa0_35 *v8;
    struct s_140d67aa0_36 *v9;
    struct s_140d67aa0_37 *v10;
    uint64_t v13, v17, v25;
    struct s_140d67aa0_39 *v15;
    struct s_140d67aa0_40 *v16;
    struct s_140d67aa0_41 *v19;
    struct s_140d67aa0_42 *v20;
    struct s_140d67aa0_43 *v22;
    uint16_t v23;
    struct s_140d67aa0_44 *v24;
    uint8_t local_4d;
    uint32_t local_4c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140d67aa0_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140d67aa0_33 *)v2->f0x90_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_140d67aa0_34 *)v3->f0x20_64;
        if (v7 == NULL) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v8 = (struct s_140d67aa0_35 *)v7->f0x28_64;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
            } else {
                v9 = (struct s_140d67aa0_36 *)v8->f0x10_64;
                v4 = v_zext32to64x2((uint64_t)~v_eq32x4((uint128_t)v9->f0x348_64 & 0x800800010, 0));
                v5 = (int8_t)v9->f0x351_8 > -1;
                v6 = (v9->f0x362_8 & 0x20) >> 5;
            }
        }
    }
    v10 = (struct s_140d67aa0_37 *)sub_144fa1860(v1);
    v11 = v10->f0xe58_64;
    if ((v10->f0xe40_8 & 0x24) != 0) {
        v12 = v1;
    } else {
        v13 = sub_1401e84d0(a1, 0);
        v12 = a1->f0x9c_32;
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            goto L_b12;
        }
        r15 = 0;
    }
    v15 = (struct s_140d67aa0_39 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v12) + 1640))), 61);
    v14 = 1;
    if (v15 != NULL) {
        v16 = (struct s_140d67aa0_40 *)v15->f0x498_64;
        if (v16 != NULL) {
            v14 = v16->f0x40_32 - 3 < 0xfffffffe;
        }
    }
L_b12:
    local_4d = 0;
    v17 = sub_144e6ea40(v12);
    if (v17 != 0) {
        sub_14004d4a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v17))))), 0x236875684, &local_4d);
    }
    if (__builtin_expect(!!(((v5 | (uint8_t)v4) & 1) != 0), 0)) {
        v18 = 0;
    } else {
        local_4c = 0;
        if ((uint8_t)sub_142ffc6c0(a1, &local_4c) == 0) {
            v18 = 0;
        } else {
            v19 = (struct s_140d67aa0_41 *)sub_1411ffe60(local_4c);
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v20 = (struct s_140d67aa0_42 *)v19->f0x10_64;
                v18 = (v20->f0x348_32 & 0x800010) != 0;
            }
        }
    }
    if ((((uint8_t)v4 | (v6 | (v14 | v18) | (uint8_t)(v4 >> 64)) | (uint8_t)((v11 >> 19) & 1)) & 1) == 0 && local_4d != 1) {
        return 0;
    }
    if (0.3f > (float)*(int32_u *)&g_14a9450f0 * *(float_u *)&g_14a94511c) {
        v21 = (uint32_t)sub_143628600(a1);
        return v21;
    }
    v22 = (struct s_140d67aa0_43 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v22 != NULL), 1)) {
        v23 = v22->f0x10_32;
        if ((((uint8_t)v23 & 0x20) != 0 && v22->f0x898_64 != 0) || ((v23 >> 11) & 1 && v22->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v21 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | 1;
    v24 = (struct s_140d67aa0_44 *)sub_1450718b0(a1, 1);
    if (v24 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1452dd6a0(v24->f0x3844_32) == 0), 0)) {
            return v21;
        }
    }
    if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632))), 14) != 0), 0)) {
        if (((uint8_t)(v4 >> 64) & 1) != 0) {
            if ((uint8_t)sub_14097d600(a1) != 0) {
                return 0;
            }
        }
        v25 = sub_14097d480(a1);
        return ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
    }
    return 0;
}

int32_t sub_140d67d30(struct s_140d67d30_0 *a1, struct s_140d67d30_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;
    struct s_14004d4a0_0 *v4;
    struct s_140d67d30_32 *v5;
    struct s_140d67d30_34 *v6;
    struct s_140d67d30_33 *v7;
    uint32_t v8, v10, v11;
    uint128_t v9;
    uint8_t local_98[16];
    uint8_t local_88[25];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a1->f0x40_8;
    if (__builtin_expect(!!((((v1 ^ 1) & (a1->f0x14_32 == 1)) | ((a1->f0x18_32 == 1) & v1)) == 1), 0)) {
        if (a1->f0x1d14_8 != 0) {
            v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            v3 = ((char *)(v2)) + 156;
            v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v3))));
            if ((uint8_t)sub_14522d050(v4) == 0) {
                if ((uint8_t)sub_140079220(a1, 0) != 0) {
                    if ((uint8_t)sub_140066b50(v4, 0xbe5d3e0d) == 0) goto L_b2;
                }
                if ((uint8_t)sub_141445f30(((struct s_140030170_0 *)(((char *)((void *)a1)) + 8144))) != 0) {
                    if ((uint8_t)sub_144eea750(a1, 0) != 0) goto L_b2;
                }
                if ((uint8_t)sub_140066b50(v4, 0x3f33ec53) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144edcbf0(((struct s_1400016d0_33 *)(v2))) == 0), 1)) {
                        v5 = (struct s_140d67d30_32 *)sub_144da6540(*(uint32_u *)v3);
                        if (v5 == NULL) {
                            v6 = (struct s_140d67d30_34 *)sub_1450718b0(((struct s_1400016d0_33 *)(v2)), 1);
                        } else {
                            v7 = (struct s_140d67d30_33 *)v5->f0x10a8_64;
                            v6 = (struct s_140d67d30_34 *)sub_1450718b0(((struct s_1400016d0_33 *)(v2)), 1);
                            if (v7 != NULL) {
                                if (v7->f0xcb2_8 > 63) goto L_b21;
                                if ((uint8_t)sub_14089e730(v7, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) goto L_b21;
                            }
                        }
                        if (v6 == NULL) goto L_b2;
                        sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_88, v6->f0x2b20_16, v6->f0x2b22_8);
                        v8 = *(uint32_u *)&g_14a9b3f50;
                        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), 0, 0.5f, v8) == 0) goto L_b2;
                    }
                L_b21:
                    sub_140bdfe80(((struct s_1400016d0_33 *)(v2)), local_58, local_68);
                    v9 = atan2f(*(uint128_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_68[4]);
                    if ((*(uint8_t *)(sub_144eb9b00() + 36) & 2) == 0) {
                        v10 = 0;
                    } else {
                        v10 = 0x40490fdb;
                    }
                    *(uint128_t *)local_88 = 0;
                    *(uint32_u *)&local_88[16] = v10;
                    *(uint32_u *)&local_88[20] = 0x3f800000;
                    *(uint8_t *)&local_88[24] = 2;
                    sub_144e2d0f0(local_88, v9);
                    v11 = ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
                    sub_144fb8210(((struct s_140030e40_0 *)(local_88)), local_98, 1);
                    sub_1404dde70(a2, ((uint64_t)(local_98)), 0x66e75c72, ((struct s_1400016d0_33 *)(v2)));
                    return v11;
                }
            }
        }
    }
L_b2:
    if (__builtin_expect(!!(a2->f0x14_32 == 1), 0)) {
        sub_140d83a90(a2);
    }
    return 0;
}

int32_t sub_140d67fd0(struct s_140d67fd0_0 *a1, struct s_140d67fd0_1 *a2)
{
    struct s_140d67fd0_32 *v1;
    struct s_140d67fd0_35 *v2;
    void *v3, *v7, *v10, *v18, *v25, *v35, *v36, *v41;
    bool v4;
    uint8_t v5, v16, v31, v37;
    int32_t v6, v9, v11, v14, v15, v17, v19, v22, v23, v24, v26, v29, v30, v32, v40, v42, v45, v46;
    uint64_t v8, v12, v13, v20, v21, v27, v28, v38, v39, v43, v44;
    struct s_140d67fd0_33 *v33;
    struct s_140d67fd0_34 *v34;
    uint32_t local_5c;
    uint8_t local_58[16];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d68410(a2->f0x14_32, ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0xf45_8) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140d67fd0_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_14522d010(a1) != 0), 0)) {
        if (v1 != NULL) {
            v2 = (struct s_140d67fd0_35 *)v1->f0x660_64;
            if (v2 != NULL) {
                v3 = (void *)v2->f0x28_64;
                v4 = v3 == NULL;
                if (v4) {
                    v5 = 0;
                } else {
                    v5 = *(uint32_u *)(((char *)(v3)) + 4) == 18;
                }
                v6 = a1->f0x9c_32;
                v7 = (void *)v2->f0x10_64;
                if (__builtin_expect(!!((uint8_t)sub_145269790(v6) == 0), 1)) {
                    if ((uint8_t)sub_1451540e0(v6, 1) == 0) goto L_b57;
                }
                v8 = sub_1450aae20(v2->f0xc4_32);
                if ((uint8_t)v8 == 0) {
                    if (v4) goto L_b58;
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v3)) + 4) != 2), 0)) {
                        return 0;
                    }
                    v9 = *(uint32_u *)&g_149fefaf8;
                    local_5c = 0xfc2df478;
                    if (v9 == 0) goto L_b58;
                    v10 = *(ptr_u *)&g_149fefb00;
                    v11 = v9 - 1;
                    v12 = v11 & 0xfc2df478;
                    for (;;) {
                        v13 = v12 << 3;
                        v14 = *(uint32_u *)(((char *)(v10)) + v13);
                        if (v14 == 0xfc2df478) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                            v15 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v15 < 0) goto L_b58;
                            if ((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v15 >> 5) << 2) + 24) >> (v15 & 0x1f)) & 1) {
                                return 0;
                            }
                            goto L_b58;
                        }
                        if (v14 == 0) goto L_b58;
                        v12 = (uint32_t)((v13 + 8) >> 3) & v11;
                    }
                }
                if (v7 != NULL) {
                    if (*(uint32_u *)(((char *)(v7)) + 4) != 2) {
                        v16 = 1;
                    } else {
                        v17 = *(uint32_u *)&g_149fefaf8;
                        local_5c = 0xfc2df478;
                        if (v17 != 0) {
                            v18 = *(ptr_u *)&g_149fefb00;
                            v19 = v17 - 1;
                            v20 = v19 & 0xfc2df478;
                            for (;;) {
                                v21 = v20 << 3;
                                v22 = *(uint32_u *)(((char *)(v18)) + v21);
                                if (__builtin_expect(!!(v22 == 0xfc2df478), 1)) {
                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                                    v23 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                    if ((int32_t)v23 < 0) break;
                                    v16 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)(v23 >> 5) << 2) + 24) >> (v23 & 0x1f)) & 1;
                                    goto L_b49;
                                }
                                if (v22 == 0) break;
                                v20 = (uint32_t)((v21 + 8) >> 3) & v19;
                            }
                        }
                        v16 = 0;
                    }
                L_b49:
                    v5 = v5 | v16;
                }
                if (!v4) {
                    if (*(uint32_u *)(((char *)(v3)) + 4) != 2) {
                        return 0;
                    }
                    v24 = *(uint32_u *)&g_149fefaf8;
                    local_5c = 0xfc2df478;
                    if (v24 != 0) {
                        v25 = *(ptr_u *)&g_149fefb00;
                        v26 = v24 - 1;
                        v27 = v26 & 0xfc2df478;
                        for (;;) {
                            v28 = v27 << 3;
                            v29 = *(uint32_u *)(((char *)(v25)) + v28);
                            if (v29 == 0xfc2df478) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                                v30 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                if ((int32_t)v30 < 0) break;
                                v31 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v30 >> 5) << 2) + 24) >> (v30 & 0x1f)) & 1;
                                goto L_b66;
                            }
                            if (v29 == 0) break;
                            v27 = (uint32_t)((v28 + 8) >> 3) & v26;
                        }
                    }
                    v31 = 0;
                L_b66:
                    if ((v5 | v31) == 0) goto L_b58;
                    return 0;
                }
            L_b57:
                if (v5 != 0) {
                    return 0;
                }
            }
        }
    L_b58:
        if ((uint8_t)sub_140d110c0(a1, 3) != 0) {
            return 0;
        }
    }
    v32 = a1->f0x9c_32;
    if ((uint8_t)sub_1450aa1a0(v32, 1) != 0) {
        return sub_144edd2d0(v32);
    }
    if (v1 == NULL) {
        return 0;
    }
    v33 = (struct s_140d67fd0_33 *)sub_144f3a100(v1, 0, 0);
    if (v33 == NULL) {
        return 0;
    }
    v34 = (struct s_140d67fd0_34 *)a2->f0x1eb0_64;
    if (v34 != NULL) {
        v35 = (void *)v34->f0x20_64;
        v36 = (void *)v34->f0x78_64;
        if (v35 == NULL) {
            v37 = 0;
        } else {
            v37 = (uint8_t)sub_145272f60(((char *)(v35)) + 24, 1, 3);
        }
        if (__builtin_expect(!!(v36 == NULL), 1)) {
            v38 = 0;
        } else {
            v36 = ((char *)(v36)) + 24;
            v38 = sub_145272f60(v36, 1, 3);
        }
        if ((v37 | (uint8_t)v38) != 0) {
            return ((uint64_t)v36 & 0xffffffffffffff00) | 1;
        }
    }
    v39 = v33->f0x28_64;
    v40 = *(uint32_u *)&g_149fefaf8;
    local_5c = 0xa352dbfd;
    if (v40 == 0) {
        return 0;
    }
    v41 = *(ptr_u *)&g_149fefb00;
    v42 = v40 - 1;
    v43 = v42 & 0xa352dbfd;
    for (;;) {
        v44 = v43 << 3;
        v45 = *(uint32_u *)(((char *)(v41)) + v44);
        if (v45 == 0xa352dbfd) break;
        if (v45 == 0) {
            return 0;
        }
        v43 = (uint32_t)((v44 + 8) >> 3) & v42;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
    v46 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
    if ((int32_t)v46 >= 0) {
        return (v39 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v39 + ((uint64_t)(v46 >> 5) << 2) + 24) >> (v46 & 0x1f)) & 1);
    }
    return 0;
}

int8_t sub_140d68410(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f14c70(a1, 2);
    v2 = (uint8_t)sub_144f87190(a2, 0) | (uint8_t)v1;
    return v2;
}

void sub_140d68440(struct s_140d68440_0 *a1, struct s_140d68440_1 *a2, struct s_140d68440_2 *a3, uint8_t a4)
{
    uint32_t v1, v47;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;
    float v4;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[20];

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x9c_32;
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    ((void (*)(FD_ANYARGS))sub_140d68950)(&local_f8, v1,   &v2);
    *(uint128_t *)local_168 = v2;
    if (a4 != 0) {
        v3 = *(uint128_t *)local_168;
    } else {
        v4 = as_f32((uint32_t)sub_14088a1c0(a2, *(uint32_u *)&g_14abbef4c, 0)) * -14.285714f;
        *(uint128_t *)local_158 = as_u128(exp2f(v4));
        v5 = a1->f0xc_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fcmp_olt32x4(v6, 0);
        v8 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v6, v_select32x4(v7, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v6);
        v9 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v10 & u128(0x100000001, 0x100000001);
        v17 = v_select32x4(v_eq32x4(v16, 0), v14, v15);
        v18 = v_select32x4(v_sub32x4(0, v16), v14, v15);
        v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_shuffle32x4(v19, v20, -1, 1, -1, 5);
        v22 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 0, 4, 1, 5), v19, 5, -1, -1, 3));
        v23 = v_fmuladd32x4(v22, 0x3f800000, v_fmul32x4(v21, u128(0x3f800000, 0x0)));
        v24 = v_fadd32x4(v23, v23);
        v25 = *(uint32_u *)local_168;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_fcmp_olt32x4(v26, 0);
        v28 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v26, v_select32x4(v27, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v26);
        v29 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v28);
        v30 = v_ftosi_rtz32x4(v_fadd32x4((v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v29));
        v31 = v_sitof32x4(v30);
        v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v36 = v30 & u128(0x100000001, 0x100000001);
        v37 = v_select32x4(v_eq32x4(v36, 0), v35, v34);
        v38 = v_select32x4(v_sub32x4(0, v36), v35, v34);
        v39 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_shuffle32x4(v39, v40, -1, 1, -1, 5);
        v42 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v39, 5, -1, -1, 3));
        v43 = v_fmuladd32x4(v42, 0x3f800000, v_fmul32x4(v41, u128(0x3f800000, 0x0)));
        v44 = v_fadd32x4(v43, v43);
        v45 = *(uint32_u *)local_158;
        local_108 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        local_118 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
        local_128 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)), v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 1, 1, 5, 5), 0x3f80000000000000));
        sub_145180510(&local_e8, &local_108, &local_118, &local_128);
        v46 = local_e8;
        *(uint128_t *)local_d8 = 0;
        *(uint32_u *)&local_d8[16] = 0;
        local_138 = v46;
        sub_1452444e0(local_d8, &local_138);
        v47 = *(uint32_u *)&local_d8[16];
        local_148 = *(uint128_t *)local_d8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v47, 1,   &v3);
    }
    a1->f0xc_32 = v3;
    return;
}

void sub_140d68950(void *a1, uint32_t a2)
{
    uint128_t v1, v6, v7, v8, v10, v14, v15;
    struct s_140d68950_32 *v2;
    struct s_140d68950_33 *v3;
    uint32_t v4;
    uint64_t v5, v9, v13;
    struct s_140d68950_34 *v11;
    struct s_140d68950_35 *v12;
    uint8_t local_f8[20];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_140d68950_32 *)sub_144da6540(a2);
    if (v2 != NULL) {
        v3 = (struct s_140d68950_33 *)v2->f0x10c8_64;
        if (v3 != NULL) {
            v4 = v3->f0xfc0_32;
            if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v4, v3->f0x1010_8) != 0), 0)) {
                v5 = sub_144de7c70(v4);
                if (v5 != 0) {
                    local_68 = *(uint128_t *)(v5 + 112);
                    sub_144dc3790(&local_68, local_f8);
                    local_78 = v1;
                    sub_144dc3790(&local_78, &local_48);
                    *(uint32_u *)&local_f8[16] = 0;
                    v6 = *(uint128_t *)local_f8;
                    v7 = v_fsub32x4(v6, local_48);
                    *(uint128_t *)local_f8 = 0;
                    local_88 = v_shuffle32x4(v7, 0, 0, 1, 6, 3);
                    sub_1452444e0(local_f8, &local_88);
                    v8 = *(uint128_t *)local_f8;
                    v9 = (uint64_t)local_98;
                    v10 = *(uint32_u *)&local_f8[16];
                    goto L_b9;
                }
            }
        }
    }
    v11 = (struct s_140d68950_34 *)sub_144da6540(a2);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        return;
    }
    v12 = (struct s_140d68950_35 *)v11->f0x10b0_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return;
    }
    v13 = ((uint64_t)(sub_1452cd380(((struct s_1400016d0_33 *)(v12->f0x4e0_64)))));
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    local_a8 = *(uint128_t *)(v13 + 112);
    sub_144dc3790(&local_a8, local_f8);
    local_b8 = v1;
    sub_144dc3790(&local_b8, &local_58);
    v14 = *(uint128_t *)local_f8;
    *(uint32_u *)&local_f8[16] = 0;
    v15 = v_fsub32x4(v14, local_58);
    *(uint128_t *)local_f8 = 0;
    local_c8 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
    sub_1452444e0(local_f8, &local_c8);
    v8 = *(uint128_t *)local_f8;
    v9 = (uint64_t)local_d8;
    v10 = *(uint32_u *)&local_f8[16];
L_b9:
    *(uint128_t *)v9 = v8;
    sub_144edcc50(((void *)(v9)), v10, 1);
    return;
}
