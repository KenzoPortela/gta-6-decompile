#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14067f180.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/network/network_140c2e150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_142c13f10.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/audio/audio_144e68690.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1453b9ce0.h"
#include "americas/src/sub_story/game/task/ai_1453ba3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140765e40(void *a1, uint64_t a2, uint32_t a3, struct class_146544600 *a4)
{
    struct s_140765e40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140765e40_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 18) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 288) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadb8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146544600 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544600 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 18) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140765f70(struct s_140765f70_0 *a1, uint64_t a2, struct s_140765f70_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146544600 *)((struct class_146544600 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_140765fc0(struct s_140765fc0_0 *a1, uint64_t a2)
{
    struct s_140765fc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140765fc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 195) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1552)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544600 *class_146544600::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146544600_vtbl *)((void *)&g_146544600));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    this->f0x50_64 = (uint64_t)&g_1492e1c30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    this->f0x5c_16 = 255;
    this->f0x60_64 = 0;
    this->f0x65_64 = 0;
    this->f0x70_64 = 0x3f80000000000000;
    this->f0x78_32 = 0;
    this->f0x7c_16 = 0;
    this->f0x80_8 = 0;
    this->f0x84_64 = 0;
    this->f0x8c_8 = 0;
    this->f0x90_64 = 0x3f800000bf800000;
    this->f0x98_64 = 0;
    this->f0xa0_8 = 1;
    this->f0xc4_32 = 0;
    this->f0xa4_64 = 0;
    this->f0xac_16 = 0;
    this->f0xb7_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xc8_64 = (uint64_t)this + 208;
    this->f0xc0_32 = 1;
    this->f0xf0_64 = (uint64_t)this + 248;
    this->f0xe8_64 = 1;
    return this;
}

void class_146544600::vf1()
{
    uint64_t v1, v12, v13;
    struct s_1407661a0_32 *v2;
    uint8_t v3, v7, v9, v11;
    uint32_t v4, v5, v6, v8, v10;
    uint8_t local_20[8];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_1407661a0_32 *)sub_1409f0a30(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x0_8;
    v4 = this->f0x10_32;
    if (__builtin_expect(!!((uint8_t)((v4 >> 12) & 1) != v3), 0)) {
        v5 = (v4 & 0xffffefff) | ((uint32_t)v3 << 12);
        this->f0x10_32 = v5;
        if ((this->f0x28_64 | this->f0x18_64) == 0) {
            v6 = v5;
        } else {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 12);
            v6 = this->f0x10_32;
        }
    } else {
        v6 = v4;
    }
    v7 = v2->f0x1_8;
    if ((uint8_t)((v6 >> 13) & 1) != v7) {
        v8 = (v6 & 0xffffdfff) | ((uint32_t)v7 << 13);
        this->f0x10_32 = v8;
        if (__builtin_expect(!!((this->f0x28_64 | this->f0x18_64) != 0), 0)) {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 13);
            v6 = this->f0x10_32;
        } else {
            v6 = v8;
        }
    }
    v9 = v2->f0x4_8;
    if (__builtin_expect(!!((uint8_t)((v6 >> 11) & 1) != v9), 0)) {
        v10 = (v6 & 0xfffff7ff) | ((uint32_t)v9 << 11);
        this->f0x10_32 = v10;
        if ((this->f0x28_64 | this->f0x18_64) == 0) {
            v6 = v10;
        } else {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 11);
            v6 = this->f0x10_32;
        }
    }
    v11 = v2->f0x6_8;
    if (__builtin_expect(!!((uint8_t)((v6 >> 19) & 1) != v11), 0)) {
        this->f0x10_32 = (v6 & 0xfff7ffff) | ((uint32_t)v11 << 19);
        if ((this->f0x28_64 | this->f0x18_64) != 0) {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 19);
        }
    }
    this->sub_1407663b0(v2->f0xc_32, v2->f0x5_8);
    sub_140766a30(((struct s_140766a30_0 *)(this)));
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) < 3 || v2->f0x2_8 == 1) {
        *(uint16_u *)&local_20[1] = 1;
        *(uint32_u *)&local_20[4] = 0xbf800000;
        *(uint8_t *)local_20 = v2->f0x3_8;
        *(uint8_t *)&local_20[3] = 1;
        sub_140767660(((struct s_140049600_0 *)(this)), ((struct s_140767660_1 *)(local_20)));
        if (v2->f0x3_8 == 1) {
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            this->sub_140766770((float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f);
            this->sub_140766380();
        }
    }
    return;
}

void class_146544600::sub_140766380()
{
    if ((uint8_t)(*(uint8_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 250) - 5) < 2) {
        sub_140767e60(((struct s_140049600_0 *)(this)), 1.0f); return;
    }
    return;
}

void class_146544600::sub_1407663b0(uint128_t a2, uint8_t a3)
{
    struct s_1407663b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v21, v36;
    void *v8, *v12, *v25;
    uint128_t v9, v13, v31;
    struct s_1407663b0_33 *v18;
    float v19, v32, v33;
    uint64_t v22, v23, v24, v26, v27, v29, v30, v34;
    uint8_t v28;
    struct s_140766720_0 *v35;

    v1 = (struct s_1407663b0_32 *)sub_144fe37f0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c3e830 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14076646b;
                v17 = (v11 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1), 1)) {
                    return;
                }
                v18 = ((struct s_1407663b0_33 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return;
                }
                v19 = v18->f0x8_f32;
                if (!(v19 > 0.0f)) {
                    return;
                }
                if (this->f0xc4_32 == 0) {
                    if (this->f0xc0_32 == 0) {
                        sub_143d2e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)));
                        v20 = this->f0xc4_32;
                        if (v20 == 1) goto L_b17;
                        v21 = v20;
                    } else {
                        v21 = 0;
                    }
                    v22 = this->f0xc8_64;
                    v23 = v21;
                    v24 = (v23 << 2) + (v23 << 4);
                    do {
                        v25 = (void *)(v22 + v24);
                        if (v25 != NULL) {
                            sub_140766700(((struct s_14005d3e0_42 *)(v25)));
                        }
                        v24 = v24 + 20;
                    } while (v24 != 20);
                }
            L_b17:
                this->f0xc4_32 = 1;
                sub_1407666f0(((void *)(this->f0xc8_64)), v19);
                if (!(as_f32((uint32_t)a2) >= 0.0f)) {
                    if (a3 == 0) {
                        sub_140767620(((struct s_140049ac0_35 *)(this->f0xc8_64))); return;
                    }
                    v26 = this->f0x8_64;
                    if ((uint8_t)sub_14017eb10(v26, this->f0xa0_8) == 0) {
                        sub_140767620(((struct s_140049ac0_35 *)(this->f0xc8_64))); return;
                    }
                    v27 = v26 & 0xfffffffffffffff0;
                    v28 = *(uint8_t *)(v27 + 250) - 1;
                    if (v28 > 10 || !(((uint32_t)1841 >> ((uint32_t)v28 & 0x1f)) & 1)) {
                        v29 = sub_1451bb770(*(uint32_u *)(*(uint64_u *)(v27 + 32) + 92));
                        v30 = *(uint64_u *)&g_146df5b88;
                        if ((uint8_t)v29 != 0) {
                            v31 = 0x3f800000;
                            v32 = 0.2f;
                        } else {
                            v30 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                            v33 = (float)(int32_t)((uint32_t)v30 & 0x7fff) * 3.051851e-5f;
                            if (0.1f >= v33) {
                                v31 = 0x3e800000;
                                v32 = 0.05f;
                            } else if (0.4f >= v33) {
                                v31 = 0x3f733333;
                                v32 = 0.75f;
                            } else {
                                v31 = 0x3f19999a;
                                v32 = 0.4f;
                            }
                        }
                    } else {
                        v30 = *(uint64_u *)&g_146df5b88;
                        v31 = 0x3f800000;
                        v32 = 0.75f;
                    }
                    v34 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                    *(uint64_u *)&g_146df5b88 = v34;
                    v35 = (struct s_140766720_0 *)this->f0xc8_64;
                    a2 = insert128(v31, as_u32(f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fff), (as_f32((uint32_t)v31) - v32) * 3.051851e-5f, v32)), 0, 32);
                    sub_140766720(v35, a2); return;
                }
                v35 = (struct s_140766720_0 *)this->f0xc8_64;
                sub_140766720(v35, a2); return;
            continue_14076646b:
                v36 = (v15 - 1) & v15;
                v15 = v36;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_1407666f0(void *a1, float a2)
{
    *(float_u *)a1 = f32_max_x86(a2, 1.0f);
    return;
}

struct s_140766700_0 *sub_140766700(struct s_140766700_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 1;
    return a1;
}

void sub_140766720(struct s_140766720_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x0_f32;
    sub_14004a980(a1, (v1 - as_f32((uint32_t)sub_144e68690(v1))) * a2); return;
}

void class_146544600::sub_140766770(float a2)
{
    uint128_t v1, v3, v9;
    int32_t v2;
    int64_t v4, v6, v11, v15, v16, v18, v20, v21;
    float v5;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12;
    uint128_t local_98;
    uint8_t local_88[16];

    local_98 = *(uint128_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_98, local_88);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_88, 1,   &v1);
    v2 = this->f0xec_32;
    if (v2 == 0) {
        return;
    }
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v4 = (uint64_t)v2 * 288 - 288;
    v5 = f32_fma(120.0f - as_f32((uint32_t)v1), a2, as_f32((uint32_t)v1));
    v6 = (v4 / 288 + 8) & 0xfffffffffffffff8;
    v7 = zext256_64(mulhi_u64(v4, 0xe38e38e38e38e38f));
    v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 8);
    v9 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
    v10 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(this->f0xf0_64 + 2120);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v3);
        if (((uint8_t)v16 & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 2016) = v5;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 1728) = v5;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v18 & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 1440) = v5;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 1152) = v5;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v3);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 864) = v5;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 576) = v5;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 288) = v5;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(float_u *)v12 = v5;
        }
        v11 = v11 + 8;
        v12 = ((char *)(v12)) + 2304;
    } while (v6 != v11);
    return;
}

void sub_140766a30(struct s_140766a30_0 *a1)
{
    uint128_t xmm5;
    void *v1, *v11, *v15, *v22, *v28, *v40, *v41, *v52, *v57, *v62, *v69, *v73, *v84, *v90, *v91;
    struct s_140766a30_32 *v2;
    bool v3;
    struct s_140766a30_34 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v23, v32, v35, v43, v45, v49,
        v50, v55, v58, v59, v60, v63, v64, v65, v66, v67, v68, v71, v72, v75, v76, v77, v78, v79, v81,
        v93, v95;
    uint128_t v12, v16, v44, v70, v74, v86, v97, v100, v104, v106, v108, v109, v110, v114;
    struct s_140c2e150_0 *v24, *v30, *v34, *v36, *v48, *v56, *v61, *v96;
    uint64_t v25, v26, v31, v37, v39, v46, v47, v53, v54, v80, v83, v85, v94, v98, v101, v107, v111, v112,
        v116, v117, v118;
    float v27, v29, v87, v88, v99;
    uint16_t v33, v89;
    struct s_140766a30_37 *v38;
    struct s_140766a30_38 *v42;
    struct s_140766a30_36 *v51;
    int32_t v82;
    struct s_144dd1490_1 *v92;
    v256_t v102, v103, v105, v113, v115, v119, v120, v121, v122, v123;
    uint32_t local_ec;
    uint8_t local_e8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140766a30_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = v2->f0x30_32;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            v6 = v5 - 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (void *)v2->f0x38_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_140766b20;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) {
                            v4 = NULL;
                            goto break_b11;
                        }
                        v4 = ((struct s_140766a30_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                        goto break_b11;
                    continue_140766b20:
                        v21 = (v18 - 1) & v18;
                        v18 = v21;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v4 = NULL;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    }
break_b11:
    v22 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 56))));
    if (v22 != NULL) {
        VCALL(v22, 6)(v22);
        xmm5 = __clobbered_xmm5;
    }
    v23 = a1->f0xec_32;
    v24 = (struct s_140c2e150_0 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v25 = ((uint64_t)v23 << 5) + ((uint64_t)v23 << 8);
        v26 = 0;
        v27 = 0.0f;
        do {
            v28 = ((char *)((void *)v24)) + v26;
            v27 = as_f32((uint32_t)sub_14519bf00(*(uint32_u *)(((char *)(v28)) + 52), *(uint32_u *)(((char *)(v28)) + 112))) + v27;
            v26 = v26 + 288;
        } while (v25 != v26);
        v29 = v27 / (float)(int64_t)(uint64_t)v23;
        do {
            sub_140c2e150(v24);
            v24 = ((struct s_140c2e150_0 *)(((char *)((void *)v24)) + 288));
            v25 = v25 - 288;
        } while (v25 != 0);
        v24 = (struct s_140c2e150_0 *)a1->f0xf0_64;
        xmm5 = __clobbered_xmm5;
    } else {
        v29 = 0.0f;
    }
    v30 = ((struct s_140c2e150_0 *)(((char *)((void *)a1)) + 248));
    a1->f0xec_32 = 0;
    if (__builtin_expect(!!(v30 != v24 && v24 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v24)));
        xmm5 = __clobbered_xmm5;
    }
    a1->f0xf0_64 = (uint64_t)v30;
    a1->f0xe8_32 = 1;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v31 = a1->f0xc8_64;
        v32 = a1->f0xc4_32;
        local_ec = 0;
        *(uint64_u *)local_e8 = v31;
        *(uint32_u *)&local_e8[8] = v32;
    } else {
        v33 = v4->f0xd0_16;
        local_ec = v33;
        if (__builtin_expect(!!(v33 > 1), 0)) {
            v34 = (struct s_140c2e150_0 *)sub_144d9c140(8, (uint64_t)(local_ec << 5) * 9);
            v35 = a1->f0xec_32;
            if (__builtin_expect(!!(v35 != 0), 0)) {
                v36 = (struct s_140c2e150_0 *)a1->f0xf0_64;
                *(ptr_u *)&local_e8[56] = v34;
                v37 = ((uint64_t)v35 << 5) + ((uint64_t)v35 << 8);
                *(uint64_u *)&local_e8[48] = v37;
                *(uint64_u *)&local_e8[40] = -v37;
                v38 = ((struct s_140766a30_37 *)(((char *)((void *)v34)) + 80));
                v39 = 80;
                for (;;) {
                    v40 = ((char *)((void *)v38)) - 80;
                    if ((uint64_t)v38 == 80) goto continue_b103;
                    v41 = ((char *)((void *)v36)) + v39;
                    *(v256_u *)v40 = *(v256_u *)(((char *)(v41)) - 80);
                    v42 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v41)) - 40)));
                    *(uint128_u *)(((char *)((void *)v38)) - 48) = *(uint128_u *)(((char *)(v41)) - 48);
                    if (v42 != NULL) {
                        v43 = atomic_add32((uint64_t)&v42->f0x8_32, 1);
                    }
                    v44 = *(uint128_u *)(((char *)(v41)) - 32);
                    *(uint128_u *)(((char *)((void *)v38)) - 20) = *(uint128_u *)(((char *)(v41)) - 20);
                    *(uint128_u *)(((char *)((void *)v38)) - 32) = v44;
                    v38->f0x8_64 = (uint64_t)v38 + 16;
                    v38->f0x0_64 = 1;
                    v45 = *(uint32_u *)(((char *)(v41)) + 4);
                    if (__builtin_expect(!!(v45 != 0), 1)) {
                        v46 = *(uint64_u *)(((char *)(v41)) + 8);
                        *(uint64_u *)&local_e8[32] = (uint64_t)v45 << 3;
                        *(uint64_u *)&local_e8[24] = v45;
                        *(uint64_u *)&local_e8[16] = v46;
                        sub_142c13f10(v38, v45);
                        memcpy(((void *)(v38->f0x8_64)), ((void *)(*(uint64_u *)&local_e8[16])), *(uint64_u *)&local_e8[32]);
                        v38->f0x4_32 = *(uint64_u *)&local_e8[24];
                    }
                    memcpy(((char *)((void *)v38)) + 24, ((char *)(v41)) + 24, 184);
                continue_b103:
                    if (__builtin_expect(!!(*(uint64_u *)&local_e8[40] + v39 != -208), 0)) {
                        v38 = ((struct s_140766a30_37 *)(((char *)((void *)v38)) + 288));
                        v39 = v39 + 288;
                    } else {
                        break;
                    }
                }
                do {
                    sub_140c2e150(v36);
                    v47 = *(uint64_u *)&local_e8[48];
                    *(uint64_u *)&local_e8[48] = v47 - 288;
                    v34 = ((struct s_140c2e150_0 *)(*(ptr_u *)&local_e8[56]));
                    v36 = ((struct s_140c2e150_0 *)(((char *)((void *)v36)) + 288));
                } while (v47 != 288);
            }
            v48 = (struct s_140c2e150_0 *)a1->f0xf0_64;
            if (((v48 == NULL) | (v30 == v48)) == 0) {
                sub_144d9c130(((uint64_t)(v48)));
            }
            v49 = local_ec;
            a1->f0xf0_64 = (uint64_t)v34;
            local_ec = 1;
            a1->f0xe8_32 = v49;
            xmm5 = __clobbered_xmm5;
        }
        *(uint64_u *)local_e8 = a1->f0xc8_64;
        v50 = a1->f0xc4_32;
        *(uint32_u *)&local_e8[8] = v50;
        if (__builtin_expect(!!(v3), 0)) {
            v51 = NULL;
            goto L_b37;
        }
        if (v4->f0xd0_16 != 0) {
            v52 = ((char *)((void *)v2)) + 16;
            v53 = 0;
            v54 = 0;
            do {
                v56 = (struct s_140c2e150_0 *)a1->f0xf0_64;
                v55 = a1->f0xec_32;
                a1->f0xec_32 = v55 + 1;
                v57 = ((char *)((void *)v56)) + (uint64_t)v55 * 288;
                if (v56 != NULL) {
                    sub_140767380(((struct s_140767380_0 *)(v57)));
                }
                sub_1453b9ce0(((struct s_1402c25d0_32 *)(v57)), v1, ((struct s_1400f3720_47 *)(v52)), ((struct s_14001b020_1 *)(local_e8)), v4->f0xc8_64 + v53);
                v54 = v54 + 1;
                v53 = v53 + 8;
            } while (v54 < v4->f0xd0_16);
            xmm5 = __clobbered_xmm5;
        }
        v58 = v4->f0x58_32;
        a1->f0xa8_32 = v58;
        a1->f0xa4_32 = v58;
        v59 = v4->f0x78_32;
        a1->f0xb4_32 = v59;
        a1->f0xb0_32 = v59;
    }
    if (__builtin_expect(!!(v3 || local_ec != 0), 1)) {
        if (v3) {
            v51 = NULL;
            goto L_b37;
        }
    } else {
        v61 = (struct s_140c2e150_0 *)a1->f0xf0_64;
        v60 = a1->f0xec_32;
        a1->f0xec_32 = v60 + 1;
        v62 = ((char *)((void *)v61)) + (uint64_t)v60 * 288;
        if (v61 != NULL) {
            sub_140767380(((struct s_140767380_0 *)(v62)));
        }
        sub_1453b9ce0(((struct s_1402c25d0_32 *)(v62)), v1, ((struct s_1400f3720_47 *)(((char *)((void *)v2)) + 16)), ((struct s_14001b020_1 *)(local_e8)), 0);
        xmm5 = __clobbered_xmm5;
    }
    v63 = v2->f0x30_32;
    if (v63 == 0) {
        v51 = NULL;
    } else {
        v64 = v63 - 1;
        v65 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v66 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
        v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
        v68 = (v67 >> 16) ^ v67;
        v69 = (void *)v2->f0x38_64;
        v70 = (uint8_t)v68 & 0x7f;
        v71 = v68 >> 7;
        for (;;) {
            v72 = v71 & v64;
            v73 = ((char *)(v69)) + (uint64_t)v72 * 144;
            v74 = *(uint128_t *)v73;
            v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v75 != 0) {
                v76 = (uint16_t)v75;
                do {
                    v77 = ctz32(v76);
                    if (*(uint32_u *)(((char *)(v73)) + ((uint64_t)v77 << 3) + 16) != v65) goto continue_140766d46;
                    v78 = (v72 << 4) | v77;
                    if (__builtin_expect(!!(v78 != -1), 0)) {
                        v51 = ((struct s_140073030_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v69)) + (uint64_t)(v78 >> 4) * 144 + ((uint64_t)(v77 & 0xf) << 3) + 20) << 3))));
                        goto L_b37;
                    }
                    v51 = NULL;
                    goto L_b37;
                continue_140766d46:
                    v79 = (v76 - 1) & v76;
                    v76 = v79;
                } while (v76 != 0);
            }
            if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) {
                v51 = NULL;
                break;
            }
            v71 = v72 + 1;
        }
    }
L_b37:
    if (__builtin_expect(!!(a1->f0xec_32 == 0), 1)) {
        return;
    }
    v80 = 0;
    v81 = *(uint32_u *)&g_14ab46358;
    v82 = 0;
    do {
        v83 = v80 * 288;
        v84 = (void *)(a1->f0xf0_64 + v83);
        *(uint32_u *)(((char *)(v84)) + 104) = v81;
        if ((a1->f0x10_8 & 4) != 0) {
            sub_140767cf0(((struct s_140049ac0_35 *)(v84)), 1);
            v81 = *(uint32_u *)&g_14ab46358;
            if (v29 != 0.0f) {
                v85 = a1->f0xf0_64 + v83;
                if (*(uint8_t *)(v85 + 236) == 0) {
                    v86 = 0;
                } else {
                    v86 = *(uint32_u *)(v85 + 116);
                }
                v87 = *(float_u *)(v85 + 112);
                v88 = v87 * v29;
                *(uint32_u *)(v85 + 52) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v88 < as_f32((uint32_t)v86)), v86, (uint128_t)as_u32(f32_min_x86(v87, v88)));
            }
        }
        if (v51 == NULL) goto continue_b41;
        v89 = v51->f0x18_16;
        if (v89 == 0) goto continue_b41;
        v90 = (void *)v51->f0x10_64;
        v91 = *(ptr_u *)(a1->f0xf0_64 + v83 + 24);
        if (__builtin_expect(!!(v91 == NULL), 1)) {
            v92 = NULL;
            while (*(uint32_u *)(((char *)(v90)) + ((uint64_t)v92 << 2)) != 0) {
                v92 = ((struct s_14002cd70_0 *)(((char *)((void *)v92)) + 1));
                if (v89 == (uint64_t)v92) goto continue_b41;
            }
            v82 = v82 + 1;
        } else {
            v93 = *(uint32_u *)v91;
            v94 = 0;
            while (*(uint32_u *)(((char *)(v90)) + (v94 << 2)) != v93) {
                v94 = v94 + 1;
                if (v89 == v94) goto continue_b41;
            }
            v82 = v82 + 1;
        }
    continue_b41:
        v95 = a1->f0xec_32;
        v80 = v80 + 1;
    } while (v80 < v95);
    if (__builtin_expect(!!(v82 <= 0 || v95 == 0), 0)) {
        return;
    }
    v96 = (struct s_140c2e150_0 *)a1->f0xf0_64;
    v97 = v_eq32x4(xmm5, xmm5);
    v98 = ((uint64_t)v95 + 7) >> 3;
    v99 = 1.0f / (float)v82;
    v100 = insert128(0x3f800000, as_u32(v99), 0, 32);
    v101 = (v98 << 8) + (v98 << 11);
    v102 = zext256_64((uint64_t)v95 - 1);
    v103 = v_shuffle64x4(v102, v102, 0, 0, 0, 0);
    v104 = trunc128_256(v103) ^ u128(0x8000000000000000, 0x8000000000000000);
    v105 = xor256(v103, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v106 = u128(0x1, 0x0);
    v107 = 0;
    v108 = u128(0x3, 0x2);
    v109 = u128(0x5, 0x4);
    v110 = u128(0x7, 0x6);
    do {
        v111 = v_truncsats32to16x4(v_sgt64x2(v106 ^ u128(0x8000000000000000, 0x8000000000000000), v104));
        v112 = v_truncsats32to16x4((((uint128_t)v111 << 64) | v111) ^ v97);
        if (((uint8_t)v112 & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 240) = v99;
        }
        if (((uint8_t)(v112 >> 16) & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 528) = v99;
        }
        v113 = concat256_128(v108, v106);
        v114 = v_truncsats32to16x8(zext256_128(v100));
        v115 = concat256_128(v114, v_truncsats32to16x8(v_sgt64x4(xor256(v113, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105)));
        v116 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128) ^ v97);
        if (((uint8_t)v116 & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 816) = v99;
        }
        if (((uint8_t)(v116 >> 16) & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 1104) = v99;
        }
        v117 = v_truncsats32to16x4(v_sgt64x2(v109 ^ u128(0x8000000000000000, 0x8000000000000000), v104));
        v118 = v_truncsats32to16x4((((uint128_t)v117 << 64) | v117) ^ v97);
        if (((uint8_t)(v118 >> 32) & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 1392) = v99;
        }
        if (((uint8_t)(v118 >> 48) & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 1680) = v99;
        }
        v119 = concat256_128(v110, v109);
        v120 = v_sgt64x4(xor256(v119, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105);
        v121 = concat256_128(v_truncsats32to16x8(v120), v114);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 128) ^ v97) >> 32) & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 1968) = v99;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v120, v120, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v97) >> 48) & 1) != 0) {
            *(float_u *)(((char *)((void *)v96)) + v107 + 2256) = v99;
        }
        v122 = v_add64x4(v113, v256(0x8, 0x8, 0x8, 0x8));
        v123 = v_add64x4(v119, v256(0x8, 0x8, 0x8, 0x8));
        v107 = v107 + 2304;
        v106 = trunc128_256(v122);
        v108 = extract128_256(v122, 128);
        v109 = trunc128_256(v123);
        v110 = extract128_256(v123, 128);
    } while (v101 != v107);
    return;
}

struct s_140767380_0 *sub_140767380(struct s_140767380_0 *a1)
{
    uint128_t xmm0;
    v256_t v1;

    v1 = *(v256_t *)&g_14615d580;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 41) = v256(0, 0, 0, 0);
    a1->f0x58_64 = (uint64_t)a1 + 96;
    a1->f0x50_64 = 1;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_16 = 0;
    a1->f0x110_32 = 0x3f800000;
    a1->f0x94_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x78_32 = 0;
    a1->f0x114_64 = 0;
    a1->f0x11c_8 = 0;
    a1->f0x8c_8 = 0;
    a1->f0x84_64 = 0;
    a1->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 152) = v1;
    a1->f0xb8_32 = 0x41c80000;
    a1->f0xcc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 188) = 0;
    a1->f0xd0_64 = 0x3f800000;
    a1->f0xe0_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xeb_32 = 0;
    a1->f0xf0_32 = 0x3f800000;
    a1->f0xf4_8 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x104_8 = 0;
    a1->f0xfc_8 = 0;
    return a1;
}

int32_t sub_140767470(struct s_140767470_0 *a1)
{
    return a1->f0x14_32;
}

void sub_140767480(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140767480_32 *v2;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if (a1 > a3) {
        v2 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)a3 * 96 + 8)));
        *(uint32_u *)a4 = v2->f0x0_32;
        *(uint32_u *)v1 = v2->f0x4_32;
    }
    return;
}

uint64_t sub_1407674c0(struct s_1407674c0_0 *a1, struct s_1407674c0_1 *a2)
{
    struct class_14633d7c0 *v1;
    uint64_t v2;

    v1 = (struct class_14633d7c0 *)sub_1407675a0(a2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v1;
    }
    if (a2->f0x10_64 == 0) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v1;
    }
    v2 = VCALL(a2, 1)(a2);
    a1->f0x0_64 = v2;
    if (v2 != 0) {
        v1 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x8_64 = 0x100000001;
            v1->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v1->f0x10_64 = v2;
            a1->f0x8_64 = (uint64_t)v1;
            return (uint64_t)v1;
        }
    }
    v1 = NULL;
    a1->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}

struct class_1465104b0 *class_146694670::vf1()
{
    struct class_1465104b0 *v1;

    v1 = (struct class_1465104b0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465104b0 *)(v1))->ctor(((uint64_t)(this)), __noarg, __noarg);
    }
    return v1;
}

struct class_1465104b0 *class_1465104b0::ctor(uint64_t a2, uint8_t a3, uint128_t a4)
{
    this->f0x8_64 = a2;
    this->vt = ((struct class_1465104b0_vtbl *)((void *)&g_1465104b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    sub_1453ba3e0(this, __noarg, a3, a4);
    return this;
}

int8_t sub_1407675a0(void *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)(VCALL(a1, 2)(a1)   + 104);
    if (__builtin_expect(!!(v1 != *(uint32_u *)(*(uint64_u *)&g_146d9eb48 + 104)), 0)) {
        v2 = *(uint32_u *)(VCALL(a1, 2)(a1)   + 104);
        if (v2 == *(uint32_u *)(*(uint64_u *)&g_146bc9dd0 + 104)) {
            v3 = 64;
        } else {
            v4 = *(uint32_u *)(VCALL(a1, 2)(a1)   + 104);
            if (v4 != *(uint32_u *)(*(uint64_u *)&g_146bc9ef8 + 104)) {
                return 0;
            }
            v3 = 64;
        }
    } else {
        v3 = 40;
    }
    return *(uint16_u *)(((char *)(a1)) + v3) != 0;
}

struct class_14659e650 *class_146694670__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d9eb48));
}

void sub_140767620(struct s_140767620_0 *a1)
{
    float v1;

    v1 = a1->f0x0_f32;
    sub_14004a980(a1, (v1 - as_f32((uint32_t)sub_144e68690(v1))) * 0.75f); return;
}
