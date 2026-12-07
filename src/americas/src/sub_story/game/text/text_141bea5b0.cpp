#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/control/control_1406f96d0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146697940::vf3()
{
    void *v1, *v20, *v21, *v49, *v51;
    struct s_141bea5b0_35 *v2;
    struct s_141bea5b0_36 *v3;
    struct s_141bea5b0_37 *v4;
    uint32_t v5, v6, v8, v9, v11, v12, v28;
    struct s_141bea5b0_38 *v7;
    struct s_141bea5b0_39 *v10;
    uint64_t v13, v16, v17, v18, v23, v26, v33, v34, v37, v38, v39, v44;
    uint128_t v14, v15, v43;
    struct s_144f62a80_2 *v19;
    float v22, v24, v25, v32, v36, v40, v42, v45, v46;
    struct s_141bea5b0_42 *v27;
    struct s_144ff7ca0_0 *v29;
    struct s_141bea5b0_43 *v30;
    uint8_t v31, v35;
    bool v41;
    struct s_141bea5b0_47 *v47;
    struct s_141bea5b0_48 *v48;
    struct s_141bea5b0_50 *v50;
    uint8_t local_3c60[100];
    uint128_t local_3bf8;
    uint32_t local_3be8;
    uint8_t local_3bd8[15192];

    __chkstk();
    sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x7739b080, 6);
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_141bea5b0_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if (__builtin_expect(!!((v2->f0x90_8 & 1) != 0), 1)) {
        *(uint64_u *)local_3bd8 = 0;
        *(uint32_u *)&local_3bd8[8] = 0;
        *(uint64_u *)&local_3bd8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_3bd8[24] = 0;
        *(uint32_u *)local_3c60 = 3;
        *(uint8_t *)&local_3bd8[28] = 0;
        *(uint64_u *)&local_3c60[4] = 0x3f40000000000000;
        if (__builtin_expect(!!((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c60)), ((struct s_140077fc0_33 *)(local_3bd8)), 0) != 0), 1)) {
            v3 = (struct s_141bea5b0_36 *)this->f0x20_64;
            sub_1407674c0(((struct s_1407674c0_0 *)(local_3bd8)), ((struct s_140481920_32 *)(v3->f0x120_64)));
            v4 = (struct s_141bea5b0_37 *)this->f0x120_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            *(uint128_u *)(((char *)((void *)this)) + 280) = *(uint128_t *)local_3bd8;
            sub_1407674c0(((struct s_1407674c0_0 *)(local_3bd8)), ((struct s_140481920_32 *)(v3->f0x130_64)));
            v7 = (struct s_141bea5b0_38 *)this->f0x130_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 1)(v7);
                    v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            *(uint128_u *)(((char *)((void *)this)) + 296) = *(uint128_t *)local_3bd8;
            sub_1407674c0(((struct s_1407674c0_0 *)(local_3bd8)), ((struct s_140481920_32 *)(v3->f0x140_64)));
            v10 = (struct s_141bea5b0_39 *)this->f0x140_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 1)(v10);
                    v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                }
            }
            *(uint128_u *)(((char *)((void *)this)) + 312) = *(uint128_t *)local_3bd8;
            this->f0x108_64 = v3->f0xc8_64;
            this->f0x110_32 = v3->f0xd0_32;
            if (v3->f0x107_8 == 1) {
                *(uint64_u *)(((char *)(sub_141364f90(((struct s_14036ec40_0 *)(this)), 23))) + 40) = 0xffffffffffffffff;
            }
            this->f0x628_64 = 0xbf800000bf800000;
            this->f0x697_8 = v3->f0x14a_8;
            v13 = this->f0x90_64;
            v14 = v3->f0x100_32;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            this->f0x630_f32 = f32_fma(8.34465e-8f, (float)(int32_t)((uint32_t)v16 & 0x7fffff), 0.3f) * as_f32((uint32_t)v15);
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            this->f0x90_64 = v18;
            this->f0x634_64 = v_fmul32x4(v_fmul32x4(v15, 0x3380000034000000), v_sitof32x4(insert128((uint128_t)(uint32_t)v17, (uint32_t)v18, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)));
            *(uint64_u *)&local_3bd8[15184] = 0;
            v19 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), (uint8_t)v16);
            v20 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            sub_144f626a0(((struct s_144f626a0_0 *)(local_3bd8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint8_t *)(((char *)(v20)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v19, 0);
            v21 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15184] + 0x3b30) + 8))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 42))(v21)   != 0) {
                v22 = v3->f0xf0_f32;
            } else {
                v23 = this->f0x90_64;
                v24 = v3->f0xf0_f32;
                v25 = v3->f0xf4_f32;
                v26 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                this->f0x90_64 = v26;
                v22 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fffff), (v25 - v24) * 1.1920929e-7f, v24);
            }
            this->f0x680_f32 = v22;
            sub_1400f2130(local_3c60, sub_141beae30(((struct s_1410eb190_0 *)(this)), ((struct s_140034e90_1 *)(sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))))))));
            v27 = (struct s_141bea5b0_42 *)this->f0x620_64;
            this->f0x620_64 = *(uint64_u *)local_3c60;
            if (__builtin_expect(!!(v27 != NULL), 0)) {
                v28 = atomic_add32((uint64_t)&v27->f0x30_32, 0xffffffff);
                if (v28 == 1) {
                    sub_144e3f350(v27);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 64);
                }
            }
            v29 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
            sub_144ffb190(v29, 0xf186181b, ((struct s_140034e90_1 *)(this->f0x620_64)), 1);
            if (__builtin_expect(!!((uint8_t)sub_140026c90(((void *)(*(uint64_u *)&local_3bd8[15184]))) != 0), 0)) {
                sub_144ff7ca0(v29, 0x42f8b53b);
            } else if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3bd8[15184]))) != 0) {
                v30 = ((struct class_146699020 *)(*(ptr_u *)&local_3bd8[15184]));
                v31 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v30->f0x3b30_64 + 8)))) + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_3c60))->ctor_2(v30, v31, 0);
                *(ptr_u *)local_3c60 = (void *)&g_14669b070;
                sub_144e48af0(((struct s_14212dc80_1 *)(local_3c60)), &local_3be8);
                v32 = as_f32(local_3be8);
                this->f0x214_f32 = v32;
                this->f0x21c_f32 = v32 * 0.94f;
                v33 = this->f0x90_64;
                v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                this->f0x90_64 = v34;
                this->f0x218_f32 = 1.1920929e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fffff);
                this->f0x22e_8 = v3->f0x148_8;
                this->f0x22f_8 = v3->f0x149_8;
                this->f0x64c_32 = 0x3f400000;
                this->f0x63c_32 = 0x3f800000;
                v35 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v30->f0x3b30_64 + 8)))) + 143);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_3c60))->ctor_2(v30, v35, 1);
                *(ptr_u *)local_3c60 = (void *)&g_14669b070;
                sub_144e48af0(((struct s_14212dc80_1 *)(local_3c60)), &local_3be8);
                v36 = as_f32(local_3be8);
                this->f0x374_f32 = v36;
                this->f0x37c_f32 = v36 * 0.94f;
                v37 = this->f0x90_64;
                v38 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
                this->f0x90_64 = v38;
                v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
                this->f0x378_f32 = 1.1920929e-5f * (float)(int32_t)((uint32_t)v38 & 0x7fffff);
                v40 = (float)(int32_t)((uint32_t)v39 & 0x7fffff);
                this->f0x38e_8 = v3->f0x148_8;
                this->f0x38f_8 = v3->f0x149_8;
                this->f0x640_32 = 0x3f800000;
                this->f0x650_32 = 0x3f400000;
                v41 = this->f0x22f_8 != 0;
                if (__builtin_expect(!!(v41), 0)) {
                    v42 = f32_fma(v40, 8.34465e-8f, 0.3f);
                } else {
                    v42 = v40 * 9.536743e-8f;
                }
                if (v41) {
                    v43 = 0x3f333333;
                } else {
                    v43 = 0x3f000000;
                }
                v44 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                this->f0x90_64 = v44;
                v45 = (float)(int32_t)((uint32_t)v44 & 0x7fffff) * 1.1920929e-7f;
                v46 = (1.0f - v45) * v42;
                this->f0x1f4_f32 = f32_min_x86(as_f32((uint32_t)v43), v45 * v42);
                this->f0x354_32 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(v43, as_u32(f32_min_x86(as_f32((uint32_t)v43), v46)), 0, 32);
                this->f0x696_8 = v3->f0x14b_8;
                v47 = (struct s_141bea5b0_47 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v30->f0x3b30_64 + 8))));
                if (__builtin_expect(!!(this->f0x696_8 == 0), 1)) {
                    v48 = (struct s_141bea5b0_48 *)v47->f0x30_64;
                    v49 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                    v50 = (struct s_141bea5b0_50 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)*(uint8_t *)(((char *)(v49)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
                    if ((uint8_t)sub_1406f96d0(((struct s_14521d610_0 *)(v50->f0x68_64))) != 0 && (v48 == NULL || (v48->f0x2ca_8 & 8) == 0)) goto L_141beac62;
                }
                this->f0x688_64 = 0x3f8000003f800000;
                if (this->f0x696_8 == 0) {
                    this->f0x628_32 = 0;
                }
            L_141beac62:
                *(v256_u *)local_3c60 = *(v256_t *)&g_1461820c0;
                *(uint32_u *)&local_3c60[32] = 0x3f75be0b;
                *(uint32_u *)&local_3c60[96] = 4;
                *(uint64_u *)&local_3c60[36] = 0;
                *(uint32_u *)&local_3c60[44] = 0x3edf66f3;
                local_3bf8 = u128(0x3f80000000000000, 0x0);
                sub_14536c320(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 1440)), 0, 4, -0.5235988f, 0x3f060a92, ((uint64_t)(local_3c60)), ((uint64_t)(&local_3bf8)));
                sub_1415f72b0(this, v30);
                sub_141beae70(((struct s_1415fe650_0 *)(((char *)((void *)this)) + 1040)));
            }
            this->f0x61_8 = 0;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
            v51 = *(ptr_u *)&local_3bd8[15184];
            if (v51 == NULL) {
                return;
            }
            VCALL(v51, 0)(v51, 0);
            return;
        }
    }
    this->f0x61_8 = 1;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}

struct s_1410eb190_16 *sub_141beae30(struct s_1410eb190_0 *a1, struct s_141beae30_1 *a2)
{
    struct s_1410eb190_16 *v1;

    v1 = (struct s_1410eb190_16 *)sub_1410eb190(a1, ((struct s_140075a70_38 *)(a2->f0x8_64)));
    sub_144da54f0(v1, a2, 0, ((uint64_t)(&g_14abbebc8)));
    return v1;
}

void sub_141beae70(struct s_141beae70_0 *a1)
{
    float v1, v3, v4, v6, v7, v9;
    void *v2, *v5, *v8;

    a1->f0x130_32 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_32 = 0;
    v1 = a1->f0x28_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        v2 = (void *)a1->f0x20_64;
        if (v2 != NULL) {
            v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2));
        }
        v3 = a1->f0x18_f32;
        a1->f0x18_f32 = f32_fma(v1, a1->f0x1c_f32 - v3, v3);
    } else {
        a1->f0x18_32 = 0x3f800000;
    }
    a1->f0x1c_32 = 0x3f800000;
    a1->f0x28_64 = 0x3f19999a00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x140_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f800000;
    a1->f0x134_32 = 0;
    a1->f0x15c_32 = 0;
    a1->f0x164_32 = 0;
    v4 = a1->f0x40_f32;
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        v5 = (void *)a1->f0x38_64;
        if (v5 != NULL) {
            v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5));
        }
        v6 = a1->f0x30_f32;
        a1->f0x30_f32 = f32_fma(v4, a1->f0x34_f32 - v6, v6);
    } else {
        a1->f0x30_32 = 0x3f800000;
    }
    a1->f0x34_32 = 0x3f800000;
    a1->f0x40_64 = 0x3f19999a00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x144_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f800000;
    a1->f0x180_32 = 0;
    a1->f0x183_32 = 0;
    a1->f0x14_32 = 0x3f000000;
    v7 = a1->f0x10_f32;
    if (v7 >= 0.0f) {
        v8 = (void *)a1->f0x8_64;
        if (v8 != NULL) {
            v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8));
        }
        v9 = a1->f0x0_f32;
        a1->f0x0_f32 = f32_fma(v7, a1->f0x4_f32 - v9, v9);
    } else {
        a1->f0x0_32 = 0;
    }
    a1->f0x4_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x17c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0x3f80000000000000;
    return;
}
