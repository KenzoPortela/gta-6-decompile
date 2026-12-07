#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/IconOverpowerGlow.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e00.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7a00.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32c90.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8300.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_1461a3e80::vf59(uint64_t a2, struct s_14052fd40_0 *a3)
{
    return this->sub_145809fe0(a3);
}

uint64_t class_1461a3e80::sub_145809fe0(struct s_14052fd40_0 *a2)
{
    struct s_1422fd830_0 *v1;
    struct s_1422fd830_0 *v2;
    struct s_1422fd830_0 *v3;
    struct s_145809fe0_32 *v4;
    uint64_t v5, v6, v7, v9;
    uint32_t v8, v11, v12, v14, v15;
    struct s_145809fe0_33 *v10;
    struct s_145809fe0_34 *v13;
    uint8_t local_60[16];
    uint32_t local_4c;
    uint8_t local_48[16];

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, local_60, this->f0x164_32);
    this->f0x184_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    v2 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v2, local_60, this->f0x160_32);
    this->f0x180_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_60, 0xcc55e7e9);
    this->f0x188_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_60, 0x78db921b);
    this->f0x18c_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_60, 0x45210a13);
    this->f0x190_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_60, 0x4b6265b0);
    this->f0x194_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_60, 0x22d6a166);
    this->f0x198_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    v3 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v3, local_60, this->f0x168_32);
    this->f0x19c_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_60, 0xd5fec0a3);
    this->f0x1a0_32 = *(uint32_u *)local_60;
    sub_144ec8b40();
    v4 = (struct s_145809fe0_32 *)sub_141cc8300();
    this->f0x1ec_32 = f32_to_i32_trunc(1000.0f * *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(v4)), 0x1f0664b4));
    this->f0x1f0_32 = f32_to_i32_trunc(1000.0f * *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(v4)), 0x22dfb6f8));
    this->f0x1f4_32 = f32_to_i32_trunc(1000.0f * *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(v4)), 0xdfe6e2f2));
    this->f0x1f8_32 = f32_to_i32_trunc(1000.0f * *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(v4)), 0x3f83deb3));
    this->f0x1fc_32 = f32_to_i32_trunc(1000.0f * *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(v4)), 0x30dcf89b));
    this->f0x200_32 = f32_to_i32_trunc(1000.0f * *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(v4)), 0xca4b9a90));
    sub_1405942a0(v4->f0xa0_32, ((void *)(v4->f0xa8_64)), local_60, 0xfa3d3c4);
    v5 = *(uint64_u *)local_60;
    if (v5 != 0) {
        this->f0x5e8_64 = v5;
    }
    sub_1405942a0(v4->f0xa0_32, ((void *)(v4->f0xa8_64)), local_48, 0xaf01fe1c);
    v6 = *(uint64_u *)local_48;
    if (v6 != 0) {
        this->f0x5f0_64 = v6;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, "hud_textures",   &v7);
    this->f0x178_64 = v7;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_4c, 0x41dd2eaf);
    v8 = local_4c;
    this->sub_14580a380(a2, v8);
    this->sub_14580a800(a2, v8);
    v9 = this->sub_14580a350();
    v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_48[8]));
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            v9 = VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                v9 = VCALL(v10, 2)(v10);
            }
        }
    }
    v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_60[8]));
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            v9 = VCALL(v13, 1)(v13);
            v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                return VCALL(v13, 2)(v13);
            }
        }
    }
    return v9;
}

uint32_t class_1461a3e80::sub_14580a350()
{
    uint32_t v1;

    v1 = this->f0x218_32 - 1;
    if (v1 <= 3) {
        this->f0x158_64 = *(uint64_u *)&g_149e24e00 + *(uint64_u *)(g_1461a8db0 + ((uint64_t)v1 << 3));
    }
    return v1;
}

void class_1461a3e80::sub_14580a380(struct s_14052fd40_0 *a2, uint32_t a3)
{
    sub_14059ab40(a2, ((struct s_14052fd40_0 *)(((char *)((void *)this)) + 568)), ((void *)("flash.display.Sprite")), ((uint64_t)("IconContainer")), 1, 0, 0);
    this->sub_14580a4a0(a3);
    this->sub_14580a6b0();
    this->sub_14580a410();
    if (this->f0x21c_8 != 1 || this->f0x22a_8 != 1) {
        return;
    }
    this->sub_14580a5c0(); return;
}

void class_1461a3e80::sub_14580a410()
{
    void *v1;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 664;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 568)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("Icon")), 1, 0, 0);
    local_20 = 0x4250000042500000;
    sub_141517e00(((struct s_14052fd40_0 *)(v1)), this->f0x178_64, this->f0x16c_32, &local_20, 0, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v1)), this->f0x184_32); return;
}

void class_1461a3e80::sub_14580a4a0(uint32_t a2)
{
    void *v1, *v2, *v3;
    uint64_t local_68;
    uint64_t local_60;

    v1 = ((char *)((void *)this)) + 568;
    v2 = ((char *)((void *)this)) + 584;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Sprite")), ((uint64_t)("IconOuterBackgroundStroke")), 1, 0, 0);
    local_60 = 0x41d0000041d00000;
    sub_141a32780(((struct s_14052fd40_0 *)(v2)), &local_60, 26.0f, 26.0f, 0xffffffff, 0xffffffff);
    sub_1406c5220(((struct s_14052fd40_0 *)(v2)), this->f0x190_32);
    v3 = ((char *)((void *)this)) + 600;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Sprite")), ((uint64_t)("IconOuterBackground")), 1, 0, 0);
    local_68 = 0x41d0000041d00000;
    sub_141a32780(((struct s_14052fd40_0 *)(v3)), &local_68, 23.0f, 23.0f, a2, 0xffffffff);
    sub_1406c5220(((struct s_14052fd40_0 *)(v3)), this->f0x1a0_32); return;
}

void class_1461a3e80::sub_14580a5c0()
{
    void *v1;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = ((char *)((void *)this)) + 680;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 568)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("IconOverpowerGlow")), 1, 0, 0);
    local_40 = 0x4280000042800000;
    sub_141517e00(((struct s_14052fd40_0 *)(v1)), this->f0x178_64, 0x6d1f3530, &local_40, 0, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v1)), this->f0x198_32);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2b0_64)), 0);
    sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
    *(float_u *)&local_38[12] = -6.0f + *(float_u *)&local_38[12];
    *(float_u *)&local_38[28] = -6.0f + *(float_u *)&local_38[28];
    sub_140594980(((struct s_14052fd70_32 *)(this->f0x2b0_64)));
    return;
}

void class_1461a3e80::sub_14580a6b0()
{
    void *v1, *v2, *v3;
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((char *)((void *)this)) + 616;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 568)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("IconInnerBackgroundContainer")), 1, 0, 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), 0);
    v2 = ((char *)((void *)this)) + 632;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Sprite")), ((uint64_t)("IconInnerBackgroundStroke")), 1, 0, 0);
    local_50 = 0x41d0000041d00000;
    sub_141a32780(((struct s_14052fd40_0 *)(v2)), &local_50, 20.0f, 20.0f, 0xffffffff, 0xffffffff);
    sub_1406c5220(((struct s_14052fd40_0 *)(v2)), this->f0x190_32);
    v3 = ((char *)((void *)this)) + 648;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Sprite")), ((uint64_t)("IconInnerBackground")), 1, 0, 0);
    local_58 = 0x41d0000041d00000;
    sub_141a32780(((struct s_14052fd40_0 *)(v3)), &local_58, 17.0f, 17.0f, this->f0x1a0_32, 0xffffffff);
    return;
}

void class_1461a3e80::sub_14580a800(struct s_14052fd40_0 *a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v5, *v6;
    float v3;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = ((char *)((void *)this)) + 696;
    sub_14059ab40(a2, ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterContainer")), 1, 0, 0);
    v2 = ((char *)((void *)this)) + 712;
    sub_140b1fe60(a2, ((struct s_14052fd40_0 *)(v2)), ((uint64_t)("MeterContainerMask")), 2);
    local_98 = 0;
    local_90 = 0x4200000044070000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v2)), &local_98, &local_90, 0xffffffff, 0x42c80000, 0, 0xffffffff, 0);
    sub_141a328a0(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), 0);
    sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
    v3 = *(float_u *)&local_88[28] + 10.0f;
    *(float_u *)&local_88[12] = *(float_u *)&local_88[12] + 60.0f;
    *(float_u *)&local_88[28] = v3;
    sub_140594980(((struct s_14052fd70_32 *)(this->f0x2c0_64)));
    sub_140594980(((struct s_14052fd70_32 *)(this->f0x2d0_64)));
    local_a0 = 0x41d0000044058000;
    local_a8 = 0x4040000040400000;
    this->sub_14580b010(a3, &local_a8, &local_a0);
    local_b0 = 0x41d0000044058000;
    local_b8 = 0x4040000040400000;
    this->sub_14580ab80(a3, &local_b8, &local_b0);
    local_c0 = 0x41d0000044058000;
    local_c8 = 0x4040000040400000;
    this->sub_14580aee0(&local_c8, &local_c0);
    if (this->f0x21c_8 == 1) {
        sub_14580b250(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), ((struct s_14052fd40_0 *)(v1)), a3);
    }
    v4 = ((char *)((void *)this)) + 1016;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v4)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterLeftStrokeBackground")), 2, 0, 0);
    local_d8 = 0;
    local_d0 = 0x4200000040400000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v4)), &local_d8, &local_d0, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_e8 = 0x4040000040400000;
    local_e0 = 0x41d0000044058000;
    this->sub_14580aca0(a3, &local_e8, &local_e0);
    this->sub_14580adc0();
    this->sub_14580b4b0(a3);
    if (__builtin_expect(!!(this->f0x21e_8 == 1), 0)) {
        v5 = ((char *)((void *)this)) + 1208;
        sub_14580b940(((struct s_140db05a0_0 *)(v5)), ((struct s_14052fd40_0 *)(v1)));
        sub_14580b740(((struct s_140db05a0_0 *)(v5)), ((struct s_14052fd40_0 *)(v1)));
    }
    if (__builtin_expect(!!(this->f0x21f_8 == 1), 0)) {
        this->sub_14580b7f0();
    }
    if (this->f0x21c_8 == 1) {
        if (this->f0x22a_8 == 1) {
            sub_14580b380(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), ((struct s_14052fd40_0 *)(v1)), a3);
        }
        this->sub_14580b150();
    }
    v6 = ((char *)((void *)this)) + 1032;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v6)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterLeftStrokeForeground")), 2, 0, 0);
    local_f0 = 0x4200000040400000;
    local_f8 = 0;
    sub_141a32a70(((struct s_14052fd40_0 *)(v6)), &local_f8, &local_f0, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    return;
}

void class_1461a3e80::sub_14580ab80(uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v3;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_54 = a2;
    v1 = ((char *)((void *)this)) + 776;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterCurrentMaxContainer")), 2, 0, 0);
    v2 = ((char *)((void *)this)) + 792;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterCurrentMaxStroke")), 2, 0, 0);
    this->sub_141a32970(((struct s_14052fd40_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 808;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterCurrentMaxFill")), 2, 0, 0);
    local_48 = *(uint64_u *)a4;
    local_50 = *(uint64_u *)a3;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_50, &local_48, local_54, 0x42c80000, 0, 0xffffffff, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v3)), this->f0x180_32); return;
}

void class_1461a3e80::sub_14580aca0(uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v3;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_54 = a2;
    v1 = ((char *)((void *)this)) + 872;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterCurrentValueContainer")), 2, 0, 0);
    v2 = ((char *)((void *)this)) + 888;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterCurrentValueStroke")), 2, 0, 0);
    this->sub_141a32970(((struct s_14052fd40_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 904;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterCurrentValueFill")), 2, 0, 0);
    local_48 = *(uint64_u *)a4;
    local_50 = *(uint64_u *)a3;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_50, &local_48, local_54, 0x42c80000, 0, 0xffffffff, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v3)), this->f0x184_32); return;
}

void class_1461a3e80::sub_14580adc0()
{
    void *v1;
    struct class_14663f008 *v2;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = ((char *)((void *)this)) + 920;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterGradientWipe")), 2, 0, 0);
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    local_80 = 0x41d00000437c0000;
    sub_1416d7a00(((struct s_1416d7a00_0 *)(((char *)((void *)this)) + 1536)), ((uint64_t)(&local_80)), ((struct s_14025ea20_1 *)(local_78)));
    local_88 = 0x41d00000437c0000;
    local_90 = 0x4040000040400000;
    sub_141a32c90(((struct s_14052fd40_0 *)(v1)), ((struct s_140008a30_3 *)(&local_90)), ((struct s_140008a30_3 *)(&local_88)), ((struct s_14025ea20_1 *)(local_78)), ((uint64_t)(local_68)), 0, 0, 0xbf800000, 0xbf800000);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3a0_64)), 0);
    v2 = ((struct class_14663f008 *)(*(ptr_u *)&local_78[8]));
    if (v2 == NULL) {
        return;
    }
    sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
}

void class_1461a3e80::sub_14580aee0(void *a2, void *a3)
{
    void *v1, *v2, *v3;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 824;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterDamageChunkContainer")), 2, 0, 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x340_64)), 0);
    v2 = ((char *)((void *)this)) + 840;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterDamageChunkStroke")), 2, 0, 0);
    this->sub_141a32970(((struct s_14052fd40_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 856;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterDamageChunkFill")), 2, 0, 0);
    local_48 = *(uint64_u *)a3;
    local_50 = *(uint64_u *)a2;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_50, &local_48, this->f0x18c_32, 0x42c80000, 0, 0xffffffff, 0);
    return;
}

void class_1461a3e80::sub_14580b010(uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v3;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_54 = a2;
    v1 = ((char *)((void *)this)) + 728;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterNewUnlockedMaxContainer")), 2, 0, 0);
    v2 = ((char *)((void *)this)) + 744;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterNewUnlockedMaxStroke")), 2, 0, 0);
    this->sub_141a32970(((struct s_14052fd40_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 760;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterNewUnlockedMaxFill")), 2, 0, 0);
    local_48 = *(uint64_u *)a4;
    local_50 = *(uint64_u *)a3;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_50, &local_48, local_54, 0x42c80000, 0, 0xffffffff, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v3)), this->f0x19c_32);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), 0); return;
}

void class_1461a3e80::sub_14580b150()
{
    void *v1;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((char *)((void *)this)) + 984;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterBuffMarkerContainer")), 2, 0, 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), 0);
    local_48 = 0;
    local_40 = 0x4140000040400000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_48, &local_40, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_50 = 0x4140000040400000;
    local_58 = 0x41a0000000000000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_58, &local_50, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    return;
}

void sub_14580b250(struct s_14580b250_0 *a1, struct s_14059ab40_0 *a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14059ab40(a2, ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterItemPreviewRefillEffectContainer")), 2, 0, 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), 0);
    v2 = ((char *)((void *)a1)) + 32;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewRefillEffectStroke")), 2, 0, 0);
    ((struct class_1461a3e80 *)(a1->f0x0_64))->sub_141a32970(((struct s_14052fd40_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 48;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewRefillEffectFill")), 2, 0, 0);
    local_40 = 0x41d0000044058000;
    local_48 = 0x4040000040400000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_48, &local_40, a3, 0x42c80000, 0, 0xffffffff, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v3)), *(uint32_u *)(a1->f0x0_64 + 412)); return;
}

void sub_14580b380(struct s_14580b380_0 *a1, struct s_14059ab40_0 *a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((char *)((void *)a1)) + 64;
    sub_14059ab40(a2, ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterItemPreviewOverpowerEffectContainer")), 2, 0, 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x48_64)), 0);
    v2 = ((char *)((void *)a1)) + 80;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewOverpowerEffectStroke")), 2, 0, 0);
    ((struct class_1461a3e80 *)(a1->f0x0_64))->sub_141a32970(((struct s_14052fd40_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 96;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewOverpowerEffectFill")), 2, 0, 0);
    local_40 = 0x41d0000044058000;
    local_48 = 0x4040000040400000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_48, &local_40, a3, 0x42c80000, 0, 0xffffffff, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v3)), *(uint32_u *)(a1->f0x0_64 + 404)); return;
}

void class_1461a3e80::sub_14580b4b0(uint32_t a2)
{
    void *v1, *v2, *v3;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = ((char *)((void *)this)) + 936;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterBuffExtensionContainer")), 2, 0, 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3b0_64)), 0);
    v2 = ((char *)((void *)this)) + 968;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterBuffExtensionFill")), 2, 0, 0);
    local_68 = 0;
    local_60 = 0x4200000042de0000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v2)), &local_68, &local_60, a2, 0x42c80000, 0, 0xffffffff, 0);
    v3 = ((char *)((void *)this)) + 952;
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(v3)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterBuffExtensionStroke")), 2, 0, 0);
    local_78 = 0;
    local_70 = 0x4140000040400000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_78, &local_70, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_80 = 0x4140000040400000;
    local_88 = 0x41a0000000000000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_88, &local_80, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_98 = 0;
    local_90 = 0x4040000042d80000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_98, &local_90, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_a0 = 0x4200000040400000;
    local_a8 = 0x42d80000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_a8, &local_a0, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_b0 = 0x4040000042d80000;
    local_b8 = 0x41e8000000000000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v3)), &local_b8, &local_b0, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(v2)), this->f0x19c_32); return;
}

void sub_14580b740(struct s_14580b740_0 *a1, struct s_14059ab40_0 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 112;
    sub_14059ab40(a2, ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewDebuff")), 2, 0, 0);
    v2 = *(uint32_u *)(a1->f0x0_64 + 396);
    local_20 = 0x41d0000042d80000;
    local_28 = 0x4040000000000000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_28, &local_20, v2, 0x42c80000, 0, 0xffffffff, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x78_64)), 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0); return;
}

void class_1461a3e80::sub_14580b7f0()
{
    void *v1;
    uint32_t v2;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((char *)((void *)this)) + 1000;
    sub_14059ab40(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 696)), ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterRegenMarker")), 2, 0, 0);
    local_48 = 0;
    local_40 = 0x4200000040400000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_48, &local_40, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_50 = 0x4200000040400000;
    local_58 = 0x40a00000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_58, &local_50, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_6c, 0xbe0021e5);
    v2 = local_6c;
    local_60 = 0x41d0000040000000;
    local_68 = 0x4040000040400000;
    sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_68, &local_60, v2, 0x42c80000, 0, 0xffffffff, 0);
    return;
}

void sub_14580b940(struct s_14580b940_0 *a1, struct s_14059ab40_0 *a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 128;
    sub_14059ab40(a2, ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterItemPreviewDrainContainer")), 2, 0, 0);
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 144)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewDrainStroke")), 2, 0, 0);
    sub_14059ab40(((struct s_14052fd40_0 *)(v1)), ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 160)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewDrainFill")), 2, 0, 0);
    v2 = ((char *)((void *)a1)) + 176;
    sub_14059ab40(a2, ((struct s_14052fd40_0 *)(v2)), ((void *)("flash.display.Sprite")), ((uint64_t)("MeterItemPreviewDebuffDrainContainer")), 2, 0, 0);
    sub_14059ab40(((struct s_14052fd40_0 *)(v2)), ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 192)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewDebuffDrainStroke")), 2, 0, 0);
    sub_14059ab40(((struct s_14052fd40_0 *)(v2)), ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 208)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterItemPreviewDebuffDrainFill")), 2, 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x88_64)), 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0xb8_64)), 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v2)), 0, 0); return;
}
