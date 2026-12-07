#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402338e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/stats/stats_142086090.h"
#include "americas/src/sub_story/game/stats/stats_1420860e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142086130.h"
#include "americas/src/sub_story/game/peds/peds_1430a4880.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/peds/peds_144ebca30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/script/script_145bfbd40.h"

int8_t class_1463c6ea0::vf21()
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint8_t v5;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf21((uint64_t)(&v1));
    if (__builtin_expect(!!(this->f0x280_64 == 0), 0)) {
        return 1;
    }
    v2 = this->f0xd0_32 & 0x1fc0000;
    if (v2 != 0x40000) {
        v1 = v2;
        if (this->f0x8fa_8 != 0 || this->f0x8fb_8 != 0) {
            return 0;
        }
        return 1;
    }
    v1 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156))));
    if ((*(uint8_t *)(v1 + 99) & 2) == 0) {
        ((void (*)(FD_ANYARGS))sub_140f1d790)(this,   &v3);
        if (__builtin_expect(!!(this->f0x8fa_8 != 0 || this->f0x8fb_8 == 1), 0)) {
            if (this->f0x434_8 != 1) {
                v1 = (uint64_t)v3;
            } else {
                v4 = (void *)(v1 + 98);
                v5 = atomic_xchg8((uint64_t)v4, 1);
                v1 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
            }
        } else {
            v1 = (uint64_t)v3;
        }
    }
    if (this->f0x8fa_8 != 0 || this->f0x8fb_8 != 0) {
        return 0;
    }
    return 1;
}

void sub_140f1d790(struct class_1463c6ea0 *a1)
{
    sub_140f1d7b0(a1);
    sub_140f1d850(a1); return;
}

void sub_140f1d7b0(struct class_1463c6ea0 *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint8_t local_38[25];

    if (__builtin_expect(!!(a1->f0x8d9_8 == 0 && a1->f0x8e8_8 != 0), 0)) {
        if ((uint8_t)sub_140611b10(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))) == 0) {
            v1 = ((char *)((void *)a1)) + 2144;
            sub_145127250(((struct s_1406046d0_16 *)(v1)));
            v2 = *(uint128_t *)v1;
            *(uint64_u *)&local_38[16] = 0x3f00000000000000;
            *(uint8_t *)&local_38[24] = 2;
            local_48 = v2;
            sub_145244870(local_38, &local_48);
            sub_140f1e260(a1, ((struct s_140030e40_0 *)(local_38)), 1);
            if (a1->f0x8d8_8 == 1) {
                a1->f0x8d9_8 = 1;
            }
        }
    }
    return;
}

void sub_140f1d850(struct class_1463c6ea0 *a1)
{
    struct s_140f1d850_33 *v1;
    struct s_140f1dc70_2 *v2;
    struct s_140f1d850_34 *v3;
    uint32_t v4;
    uint8_t local_1c[4];

    if (a1->f0x8fc_8 != 0) {
        return;
    }
    v1 = (struct s_140f1d850_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_140f1dc70_2 *)sub_145033e90(v1);
    v3 = (struct s_140f1d850_34 *)sub_144edcaf0(v1);
    v4 = v3->f0xc_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (__builtin_expect(!!(v4 - 1 <= 3), 1)) {
            a1->f0x8fc_8 = 1;
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a422f0(sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_1c, 0, 0)) != 0), 0)) {
            a1->f0x8fc_8 = 1;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140f1dc70(a1, ((struct s_140f1dc70_1 *)(v1)), v2) != 0), 0)) {
        sub_140f1e260(a1, v2, 0); return;
    }
    return;
}

int8_t class_1463c2af0::vf21(uint64_t x1)
{
    struct s_140f1d900_32 *rax;
    uint8_t v1, v8, v9;
    uint64_t v2;
    uint32_t v3, v4, v6;
    struct s_140f1d900_34 *v5;
    void *v7;

    v1 = this->f0x43e_8;
    if (__builtin_expect(!!(v1 != 0 || this->f0x42e_8 == 1), 0)) {
        v2 = this->f0x10_64 + 156;
        rax = (struct s_140f1d900_32 *)sub_144e371c0(*(uint32_u *)v2);
        if (__builtin_expect(!!(rax == NULL || (rax->f0x63_8 & 2) == 0), 0)) {
            if (v1 != 0) {
                v3 = this->f0x2b4_32;
                sub_1402338e0(v3, ((void *)(this->f0x2b8_64)));
                ((void (*)(FD_ANYARGS))sub_1402338e0)(this->f0x2e4_32, this->f0x2e8_64,   &rax);
            }
            if (this->f0x42e_8 == 1) {
                if (this->f0x434_8 == 0) {
                    this->f0x42e_8 = 0;
                } else {
                    v4 = *(uint32_u *)v2;
                    rax = (struct s_140f1d900_32 *)sub_144f874e0(v4);
                    if ((uint8_t)(uint64_t)rax != 0) {
                        rax = (struct s_140f1d900_32 *)sub_140faa560(v4);
                        if ((uint32_t)(uint64_t)rax != 3) {
                            ((void (*)(FD_ANYARGS))sub_140f1e9f0)(this->f0x10_64,   &rax);
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(this->f0x43d_8 == 1), 0)) {
        if (__builtin_expect(!!((this->f0x421_8 & 0x10) == 0 && (this->f0x708_8 & 1) != 0), 0)) {
            v5 = (struct s_140f1d900_34 *)this->f0x290_64;
            if (v5 != NULL) {
                rax = (struct s_140f1d900_32 *)v5->f0x88_64;
                if (rax != NULL) {
                    v6 = this->f0x704_32;
                    if (__builtin_expect(!!((int32_t)v6 > -1), 0)) {
                        if (v6 < rax->f0x8_16) {
                            rax = (struct s_140f1d900_32 *)rax->f0x0_64;
                            if (*(float_u *)(((char *)((void *)rax)) + (int64_t)(int32_t)v6 * 80 + 16) > 0.0f) goto L_b9;
                        }
                    }
                    v7 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 8144);
                    if (__builtin_expect(!!(this->f0x42d_8 != 1), 0)) {
                        ((void (*)(FD_ANYARGS))sub_140f5ce10)(v7, (uint32_t)(int8_t)v5->f0x1c0_8,   &rax);
                    } else {
                        ((void (*)(FD_ANYARGS))sub_140f1dae0)(v7,   &rax);
                    }
                }
            }
        }
    L_b9:
        v8 = (this->f0x421_8 >> 4) & 1;
        this->f0x708_8 = v8;
        rax = (struct s_140f1d900_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v8);
    }
    this->f0x424_8 = this->f0x424_8 & 0xf1;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    v9 = 1;
    if (this->f0x43e_8 == 0 && this->f0x42e_8 == 0) {
        v9 = this->f0x708_8;
    }
    return v9;
}

void sub_140f1dae0(struct s_140f1dae0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 0x4488;
    sub_140f1db00(((struct s_140f1db00_0 *)(v1)), ((struct s_14026bba0_0 *)(a1->f0x6b8_64)), a1->f0x6f0_32); return;
}

void sub_140f1db00(struct s_140f1db00_0 *a1, struct s_140f1db00_1 *a2, uint32_t a3)
{
    struct s_140f1db00_32 *v1;
    uint64_t v2, v3, v5;
    struct s_140f1db00_33 *v4;
    uint8_t local_b0[8];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_140f1db00_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((int32_t)a3 > -1), 0)) {
        if (__builtin_expect(!!((v1->f0x10_32 & 0xfffffffe) == 6), 0)) {
            *(uint64_u *)local_b0 = 32;
            sub_14046eae0(((struct s_14046eae0_0 *)(a1)), a2, ((struct s_140005030_32 *)(local_b0)));
            if (*(uint32_u *)&local_b0[4] == 0) {
                sub_140f1e070(((struct s_140f1e000_0 *)(a1)), a2);
            }
        } else {
            sub_140f1e070(((struct s_140f1e000_0 *)(a1)), a2);
        }
        v2 = a3;
        if (v1->f0x8_16 <= a3) {
            v3 = 0;
        } else if (*(float_u *)(v1->f0x0_64 + v2 * 80 + 16) > 0.0f) {
            v3 = (uint32_t)sub_140c31070(v1, a3);
        } else {
            v3 = 0;
        }
        sub_140f1e000(((struct s_140f1e000_0 *)(a1)), a2, a3, v3);
        a1->f0x220_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x210_64 = 0;
        a1->f0x218_64 = 0xffffffff;
    } else if ((uint8_t)sub_144ebc240(v1->f0x8_16, v1->f0x10_32) != 0) {
        v4 = (struct s_140f1db00_33 *)sub_144ebca30(((struct s_14046eae0_0 *)(a1)), a2, 0, 0);
        if (v4 == NULL || (int32_t)v4->f0x8_32 >= 0) {
            sub_140f1e160(((struct s_140f1e000_0 *)(a1)), a2);
            v5 = sub_140c31070(v1, 0xffffffff);
            sub_140f1e000(((struct s_140f1e000_0 *)(a1)), a2, 0xffffffff, (uint32_t)v5); return;
        }
    }
    return;
}

int32_t sub_140f1dc70(struct class_1463c6ea0 *a1, struct s_140f1dc70_1 *a2, struct s_140f1dc70_2 *a3)
{
    float v1, v2, v3, v5, v6, v8, v14, v15, v16, v17, v19, v28, v29, v31;
    uint8_t v4;
    uint128_t v7, v9, v10, v11, v12, v13, v18, v20, v22, v25, v27, v30, v32;
    void *v21;
    uint32_t v23, v24, v26;
    struct s_140f1dc70_32 *v33;
    uint8_t local_c8[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_140611b10(a2) != 0) {
        return 0;
    }
    if (a2->f0x13fc_8 != 1) {
        return 0;
    }
    v2 = a2->f0x13b8_f32;
    v1 = a2->f0x1378_f32;
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) >= 0.08726646f), 0)) {
        sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(a2))), local_c8);
        v3 = *(float_u *)&local_c8[8];
        sub_1452448d0(a3, local_c8);
        v4 = a1->f0x3da_8;
        v5 = *(float_u *)&local_c8[8] - v3;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
        if (__builtin_expect(!!(v4 == 3), 0)) {
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32));
        } else if (v4 == 2) {
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), insert128(v9, as_u32(as_f32((uint32_t)v9) + -6.2831855f), 0, 32), v9);
        } else if (v4 == 1) {
            v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) + as_f32((uint32_t)v9)), 0, 32);
        }
        v11 = v_shuffle32x4(v9, (uint128_t)as_u32(v1), 0, 4, 2, 3);
        v12 = v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
        v13 = v_fcmp_olt32x4(u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2), v12);
        if ((v_shuffle32x4(v13, v13, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            if (a2->f0x1d14_8 != 0) {
                v14 = 0.2f;
            } else {
                v14 = 1.0f;
            }
            v15 = v1 - as_f32((uint32_t)v9);
            v16 = v14 * as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v18 = fmodf(v17 + v15, 6.2831855f);
            v19 = as_f32((uint32_t)v18) - v17;
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20)) > v16) {
                return 0;
            }
        }
    }
    v21 = ((char *)((void *)a1)) + 2144;
    sub_145127250(((struct s_1406046d0_16 *)(v21)));
    v22 = *(uint128_t *)v21;
    *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
    local_88 = v22;
    sub_145244870(local_c8, &local_88);
    v23 = a3->f0x10_32;
    v24 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    local_98 = *(uint128_t *)a3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v23, 1,   &v25);
    v26 = *(uint32_u *)&local_c8[16];
    local_a8 = *(uint128_t *)local_c8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v26, 1,   &v27);
    v28 = as_f32((uint32_t)v27) - as_f32((uint32_t)v25);
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
    if (0.04363323f >= f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32))) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x904_8 != 0 || (int8_t)a2->f0x175_8 < 0), 0)) {
        return v24;
    }
    v33 = (struct s_140f1dc70_32 *)a1->f0x290_64;
    if (v33 != NULL) {
        return ((uint64_t)a3 & 0xffffffffffffff00) | v33->f0x1e8_8;
    }
    return 0;
}

void sub_140f1e000(struct s_140f1e000_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4;
    void *v6;

    v1 = a1->f0x208_32;
    if (__builtin_expect(!!(v1 == 32), 0)) {
        v2 = a1->f0x204_32;
        a1->f0x204_32 = v2 != 31 ? v2 + 1 : 0;
        v3 = 31;
    } else {
        if (v1 > 31) {
            return;
        }
        v3 = v1;
    }
    v4 = a1->f0x200_32;
    v5 = v4 != 31 ? v4 + 1 : 0;
    v6 = ((char *)((void *)a1)) + ((int64_t)v5 << 4);
    *(ptr_u *)v6 = a2;
    *(uint32_u *)(((char *)(v6)) + 8) = a3;
    *(uint32_u *)(((char *)(v6)) + 12) = a4;
    a1->f0x200_32 = v5;
    a1->f0x208_32 = v3 + 1;
    return;
}

void sub_140f1e070(struct s_140f1e070_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v9, v13;
    uint32_t v2, v6, v10, v12, v15, v16;
    uint64_t v3, v4, v8, v11;
    uint128_t v14;

    v1 = a1->f0x208_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x204_32;
    v3 = v2 + 1;
    v4 = 0;
    v5 = v1;
    v6 = a1->f0x200_32;
    v7 = v1;
    do {
        v8 = v4 + v2;
        v9 = v8 + 1;
        v10 = v4 + 1;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v9 - ((v9 > -1 ? (uint32_t)v9 : (uint32_t)(v8 + 32)) & 0xffffffe0)) << 4)) == (uint64_t)a2), 0)) {
            if ((int32_t)v10 < v5) {
                v11 = (uint32_t)(v3 + v4);
                v12 = ~(uint32_t)v4 + v5;
                do {
                    v13 = v11 + 1;
                    v14 = *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v11 + -((v13 > -1 ? (uint32_t)v13 : (uint32_t)(v11 + 32)) & 0xffffffe0) + 1) << 4));
                    *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)((uint32_t)v11 - (((int32_t)v11 > -1 ? (uint32_t)v11 : (uint32_t)(v11 + 31)) & 0xffffffe0)) << 4)) = v14;
                    v11 = (uint32_t)v13;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            v15 = v5 - 1;
            v16 = v6 == 0 ? 31 : v6 - 1;
            a1->f0x208_32 = v15;
            a1->f0x200_32 = v16;
            v7 = v7 - 1;
            v5 = v15;
            v6 = v16;
        } else {
            v4 = v10;
        }
    } while ((int32_t)v4 < v7);
    return;
}

void sub_140f1e160(struct s_140f1e160_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v9, v14;
    uint32_t v2, v6, v10, v13, v16, v17;
    uint64_t v3, v4, v8, v12;
    void *v11;
    uint128_t v15;

    v1 = a1->f0x208_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x204_32;
    v3 = v2 + 1;
    v4 = 0;
    v5 = v1;
    v6 = a1->f0x200_32;
    v7 = v1;
    for (;;) {
        v8 = v4 + v2;
        v9 = v8 + 1;
        v10 = v4 + 1;
        v11 = ((char *)((void *)a1)) + ((int64_t)(int32_t)(v9 - ((v9 > -1 ? (uint32_t)v9 : (uint32_t)(v8 + 32)) & 0xffffffe0)) << 4);
        if (*(uint64_u *)v11 == (uint64_t)a2 && *(int32_u *)(((char *)(v11)) + 8) <= -1) {
            if ((int32_t)v10 < v5) {
                v12 = (uint32_t)(v3 + v4);
                v13 = ~(uint32_t)v4 + v5;
                do {
                    v14 = v12 + 1;
                    v15 = *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v12 + -((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v12 + 32)) & 0xffffffe0) + 1) << 4));
                    *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)((uint32_t)v12 - (((int32_t)v12 > -1 ? (uint32_t)v12 : (uint32_t)(v12 + 31)) & 0xffffffe0)) << 4)) = v15;
                    v12 = (uint32_t)v14;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            v16 = v5 - 1;
            v17 = v6 == 0 ? 31 : v6 - 1;
            a1->f0x208_32 = v16;
            a1->f0x200_32 = v17;
            v7 = v7 - 1;
            v5 = v16;
            v6 = v17;
        } else {
            v4 = v10;
        }
        if ((int32_t)v4 >= v7) break;
    }
    return;
}

void sub_140f1e260(struct s_140f1e260_0 *a1, struct s_140f1e260_1 *a2, uint8_t a3)
{
    uint8_t v1, v2;
    struct s_140f1e260_32 *v3;
    float v4, v11, v12, v14, v16;
    bool v5;
    struct s_140f1e260_34 *v6;
    uint32_t v7, v9;
    uint128_t v8, v10, v13, v15;
    uint64_t v17, v18;
    struct s_140f1e440_0 *v19;
    uint8_t local_98[25];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)local_98 = *(uint128_t *)a2;
    *(uint64_u *)&local_98[16] = a2->f0x10_64;
    *(uint8_t *)&local_98[24] = a2->f0x18_8;
    v1 = a1->f0x8d8_8;
    v2 = v1;
    if (v1 == 0) {
        v3 = (struct s_140f1e260_32 *)a1->f0x280_64;
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x22c_8 & 2) != 0), 0)) {
            sub_140f1e6a0(a1);
            a1->f0x8d8_8 = 1;
            v2 = 1;
        }
    }
    v4 = a1->f0x8dc_f32;
    v5 = f32_unordered(v4, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v4, 3.4028235e38f) || v5), 0)) {
        sub_140f1e4c0(a1, a2, ((struct s_140030e90_1 *)(local_98)));
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v6 = (struct s_140f1e260_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            v7 = *(uint32_u *)&local_98[16];
            local_58 = *(uint128_t *)local_98;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v7, 1,   &v8);
            v9 = a2->f0x10_32;
            local_68 = *(uint128_t *)a2;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v9, 1,   &v10);
            v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v13 = fmodf(v12 + v11, 6.2831855f);
            v14 = as_f32((uint32_t)v13) - v12;
            v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
            v16 = f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15));
            if (v16 >= *(float_u *)(v6->f0x28d8_64 + 80)) {
                v17 = ((uint64_t)(sub_144ecfea0(v6)));
                v18 = (uint64_t)local_78;
                v19 = ((struct s_1406046d0_16 *)(((char *)((void *)a1)) + 2144));
                goto L_b11;
            }
            if (!(v16 > 1e-6f)) {
                return;
            }
            v18 = (uint64_t)local_78;
            v17 = (uint64_t)local_98;
            v19 = ((struct s_1406046d0_16 *)(((char *)((void *)a1)) + 2144));
            goto L_b11;
        }
    }
    if (((v2 ^ 1) | a3) != 0) {
        return;
    }
    v18 = (uint64_t)local_78;
    v17 = (uint64_t)local_98;
    v19 = ((struct s_1406046d0_16 *)(((char *)((void *)a1)) + 2144));
L_b11:
    sub_144fb8210(((struct s_140030e40_0 *)(v17)), ((void *)(v18)), 1);
    sub_140f1e440(v19, ((void *)(v18)));
    return;
}

void sub_140f1e440(struct s_140f1e440_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140f1e440_32 *v3;
    struct s_1451282b0_2 *v6;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_1451282b0_2 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            sub_1451282b0(a1, a2, v6); return;
        }
    }
    v6 = NULL;
    sub_1451282b0(a1, a2, v6); return;
}

void sub_140f1e4c0(struct s_140f1e4c0_0 *a1, struct s_144fb8210_0 *a2, struct s_140f1e4c0_2 *a3)
{
    uint128_t v1, v5, v9;
    float v2, v3, v4, v6, v7, v8, v10;
    uint8_t local_e8[25];
    uint128_t local_c8;
    uint8_t local_b8[12];

    v1 = *(uint128_t *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 0x29e0);
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_e8[24] = 2;
    local_c8 = v1;
    sub_1452444e0(local_e8, &local_c8);
    sub_1452448d0(((struct s_140030e40_0 *)(local_e8)), local_b8);
    v2 = *(float_u *)&local_b8[8];
    sub_1452448d0(a2, local_e8);
    v3 = v2 - *(float_u *)&local_e8[8];
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, 0xc0490fdb));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v2 - as_f32((uint32_t)sub_140f1e7f0(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32)), a1->f0x8dc_f32 + -0.2617994f, a1->f0x8e0_f32 + 0.2617994f));
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_e8[24] = 2;
    sub_144e2d0f0(local_e8, v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
    *(uint128_t *)a3 = *(uint128_t *)local_e8;
    a3->f0x10_64 = *(uint64_u *)&local_e8[16];
    a3->f0x18_8 = *(uint8_t *)&local_e8[24];
    return;
}

void sub_140f1e6a0(struct s_140f1e6a0_0 *a1)
{
    struct s_140f1e6a0_32 *v1;
    struct s_140f1e6a0_35 *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = (struct s_140f1e6a0_32 *)sub_140c05760(((struct s_14067ec80_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v1->f0x20_64)), 0x1026ff75, &local_54, 6) == 0) {
        return;
    }
    if (*(uint64_u *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 0x2f00) == 0) {
        return;
    }
    sub_1417eafd0(((struct class_14633aab0 *)(a1->f0x280_64)), &local_50, 0xa79e42f6);
    v2 = (struct s_140f1e6a0_35 *)local_50;
    if ((uint8_t)sub_140299090(v2) != 0) {
        v3 = v2->f0xc0_64;
        if (v3 == 0 || v2->f0x18_64 != (uint64_t)v1) goto L_b8;
        VCALL(v1, 30)(v1, local_54, local_38, local_48, v3);
        a1->f0x8dc_32 = *(uint32_u *)&local_38[8];
        a1->f0x8e0_32 = *(uint32_u *)&local_48[8];
        v2 = (struct s_140f1e6a0_35 *)local_50;
    }
    if (v2 == NULL) {
        return;
    }
L_b8:
    v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    return;
}

void class_14667ed10::vf30(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140f1e7a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140f1e7a0_32 *)a5;
    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a4)) + 8) = 0xff7fffffff7fffff;
    v2 = v1->f0x8_32;
    if (v2 == -1) {
        return;
    }
    sub_14124bc10(((struct s_14124bc10_0 *)((uint64_t)v2 * 56 + this->f0x120_64)), a2, a3, a4); return;
}

uint128_t sub_140f1e7f0(float a1, uint128_t a2, uint128_t a3)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + a1, 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    if (as_f32(as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) & 0x7fffffff) > 6.2831845f) {
        return v4;
    }
    v5 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v7 = v_fadd32x4(v6, v5);
    v8 = fmodf(v7, 6.2831855f);
    v9 = v_fsub32x4(v_shuffle32x4(v8, as_u128(fmodf(v_shuffle32x4(v7, v7, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v6);
    v10 = v_select32x4(v_fcmp_ole32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v9);
    v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    if (as_f32((uint32_t)v10) > as_f32((uint32_t)v11)) {
        if ((as_f32((uint32_t)v10) >= as_f32((uint32_t)v4) && as_f32((uint32_t)v11) >= as_f32((uint32_t)v4)) || (as_f32((uint32_t)v4) >= as_f32((uint32_t)v10) && as_f32((uint32_t)v4) >= as_f32((uint32_t)v11))) {
            return v4;
        }
    } else if (as_f32((uint32_t)v4) >= as_f32((uint32_t)v10) && as_f32((uint32_t)v11) >= as_f32((uint32_t)v4)) {
        return v4;
    }
    v12 = (uint32_t)v4;
    v13 = v_fsub32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10);
    v14 = v_select32x4(v_fcmp_ole32x4(0, v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v15 = v_fadd32x4(v14, v13);
    v16 = fmodf(v15, 6.2831855f);
    v17 = v_fsub32x4(v_shuffle32x4(v16, as_u128(fmodf(v_shuffle32x4(v15, v15, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v14);
    v18 = v_select32x4(v_fcmp_ole32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))), 0, 32), v10, v11);
}

void sub_140f1e9f0(struct s_140f1e9f0_0 *a1)
{
    uint64_t v1, v4, v7, v8, v47;
    uint32_t v2, v6;
    struct s_140f1e9f0_32 *v3;
    struct s_1400b25e0_0 *v5;
    struct s_140f1e9f0_33 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v53, v55, v56;
    float v48, v49, v50, v51, v52, v54, v57, v58;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[32];

    v1 = sub_144ead8e0(a1, 0);
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v3 = (struct s_140f1e9f0_32 *)sub_144dd1230(v2);
        if (v3 == NULL || (v3->f0x10_8 & 1) == 0) {
            return;
        }
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v4)));
    *(uint8_t *)local_d8 = (uint8_t)sub_142086130(v2);
    sub_140264ac0(v5, 0xa69d1b4f, local_d8, 0x8000);
    v6 = a1->f0x9c_32;
    v7 = sub_144f874e0(v6);
    v8 = sub_1452effe0(v6, 1);
    v9 = (struct s_140f1e9f0_33 *)sub_144e371c0(a1->f0x9c_32);
    if (v9 != NULL && (v9->f0x63_8 & 2) != 0) {
        if (((uint8_t)v1 | (uint8_t)v7) != 0) {
            sub_145bfbd40(a1);
        } else if ((uint8_t)sub_1452f00f0(((struct class_1462e6510 *)(a1)), 0) != 0) {
            sub_145bfbd40(a1);
        }
    }
    if (((uint8_t)v1 | (((uint8_t)v7 | (uint8_t)v8) ^ 1)) != 0) {
        sub_1400b25e0(v5, 0x37e0bc34);
        sub_1400b25e0(v5, 0xa2c4a9fb); return;
    }
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v19 = (uint32_t)v16;
    v20 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v17, v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v27 = rcpps(v26);
    v28 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v18));
    v29 = (uint32_t)v28;
    v30 = v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
    v31 = v_fmuladd32x4(v_fneg32x4(v25), v25, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = rsqrtps(v31);
    v33 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v34 = v_fcmp_ugt32x4(v_fadd32x4(v33, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v33));
    v35 = v_select32x4(v34, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), v16, 1, 3), v_shuffle64x2(v16, v25, 1, 2), 2, 0, 6, 4), v_fmul32x4(v30, v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v36 = v_select32x4(v34, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v28, v25, 1, 3), v25, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v30));
    v37 = rcpps(v35);
    v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
    v40 = rcpps(v39);
    v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v41 & ((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v42)));
    v46 = v_select32x4(v_fcmp_oeq32x4(v35, v38), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45));
    v47 = sub_14088f330(a1);
    v48 = *(float_u *)&g_14abbef4c;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v49 = 5.0f;
    } else {
        v49 = *(float_u *)(g_14616b1a8 + ((uint64_t)((uint32_t)sub_1402648b0(v5, 0xc303d231) == 1) << 2));
    }
    local_118 = v46;
    v50 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v48 * v49), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_fma(-v49, v48, -0.0f))));
    v51 = f32_fma(v50 * v50, -0.5f, -v50);
    if ((uint8_t)sub_144eadac0(a1, 0) != 0) {
        v52 = as_f32((uint32_t)v46);
    } else {
        local_110 = 0;
        if ((uint8_t)sub_14027f120(v5, 0x37e0bc34, &local_110) == 0) {
            local_110 = v46;
        }
        if ((uint8_t)v8 != 0) {
            v53 = 0;
        } else {
            sub_1420860e0(local_f8, a1);
            v53 = sub_144fc5f20(a1, local_f8);
        }
        if ((uint8_t)v47 != 0) {
            v53 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < -0.1f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)v53))), 0, 32));
        }
        v54 = as_f32(local_110);
        v52 = f32_fma(v51, as_f32((uint32_t)v53) - v54, v54);
        local_118 = as_u32(v52);
    }
    sub_14017c310(v5, 0x37e0bc34, &local_118, 10);
    local_114 = 0;
    if ((uint8_t)sub_14027f120(v5, 0xa2c4a9fb, &local_114) == 0) {
        local_114 = (uint32_t)(v_select32x4(v34, v46, v_fmul32x4(v26, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))) >> 32);
    }
    if ((uint8_t)v8 != 0) {
        v55 = 0;
    } else {
        sub_142086090(local_108, a1);
        v56 = sub_140b8db70(a1, local_108);
        v55 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < -0.2f), 0, 32), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), insert128(0x3e4ccccd, as_u32(f32_min_x86(0.2f, as_f32((uint32_t)v56))), 0, 32));
    }
    if ((uint8_t)v47 != 0) {
        v55 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < -0.1f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)v55))), 0, 32));
    }
    v57 = as_f32(local_114);
    v58 = f32_fma(as_f32((uint32_t)v55) - v57, v51, v57);
    local_10c = as_u32(v58);
    sub_14017c310(v5, 0xa2c4a9fb, &local_10c, 10);
    *(ptr_u *)local_d8 = local_e8;
    *(ptr_u *)&local_d8[8] = (void *)sub_1430a4880;
    *(ptr_u *)local_e8 = a1;
    *(float_u *)&local_e8[8] = v52;
    *(float_u *)&local_e8[12] = v58;
    *(ptr_u *)&local_d8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
    return;
}
