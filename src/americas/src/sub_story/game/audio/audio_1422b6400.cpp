#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b6400.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/network/network_141a2e8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457176e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848230.h"
#include "americas/src/sub_story/game/audio/audio_14597f1c0.h"
#include "americas/src/sub_story/game/audio/audio_145c9b4f0.h"

void class_1461a3e80::sub_1422b6400()
{
    uint32_t v1;

    if (this->f0x214_32 == 2) {
        this->sub_1422b6a40();
        this->sub_1422b6590();
    }
    this->f0x214_32 = 1;
    this->sub_14597f1c0();
    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    v1 = *(uint32_u *)&g_14a943768;
    this->f0x490_32 = v1 + (v1 == 0);
    return;
}

void class_1461a3e80::sub_1422b6460()
{
    uint32_t v1;

    this->f0x214_32 = 2;
    this->sub_14597f1c0();
    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    if (this->f0x22c_8 == 1) {
        sub_140db5dc0(((struct s_14052fd70_32 *)(this->f0x2a0_64)), 1.0f);
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x194_32);
    }
    v1 = *(uint32_u *)&g_14a943768;
    this->f0x494_32 = v1 + (v1 == 0);
    return;
}

void class_1461a3e80::sub_1422b64d0(uint64_t a2)
{
    void *v1, *v2, *v3;

    v1 = ((char *)((void *)this)) + 680;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2b0_64)), (a2 & 0xffffffffffffff00) | 1);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 255, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), this->f0x194_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x194_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), this->f0x194_32);
    if (this->f0x230_8 == 0) {
        v2 = ((char *)((void *)this)) + 1000;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(v2)), 0, 0);
        v3 = ((char *)((void *)this)) + 616;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(v3)), 255, 0); return;
    }
    return;
}

void class_1461a3e80::sub_1422b6590()
{
    void *v1, *v2, *v3;

    this->sub_14597f1c0();
    v1 = ((char *)((void *)this)) + 680;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x2b0_64)), 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), this->f0x1a8_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x1a4_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), this->f0x1ac_32);
    if (this->f0x230_8 == 0) {
        v2 = ((char *)((void *)this)) + 1000;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(v2)), 255, 0);
        v3 = ((char *)((void *)this)) + 616;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(v3)), 0, 0); return;
    }
    return;
}

void class_1461a3e80::sub_1422b6650()
{
    float v1;
    uint32_t v2, v3;

    this->sub_14597f1c0();
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), this->f0x1e8_32);
    v1 = this->f0x1c4_f32 + -111.0f;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3b0_64)), ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x44070000, as_u32(f32_min_x86(540.0f, v1)), 0, 32));
    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    v2 = *(uint32_u *)&g_14a943768;
    v3 = v2 + (v2 == 0);
    this->f0x46c_32 = v3;
    this->f0x474_32 = v3;
    this->f0x22e_8 = 1;
    return;
}

void class_1461a3e80::sub_1422b66e0()
{
    uint32_t v1;

    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    v1 = *(uint32_u *)&g_14a943768;
    this->f0x484_32 = v1 + (v1 == 0);
    if (this->f0x21f_8 != 1) {
        return;
    }
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), this->f0x1dc_32); return;
}

void class_1461a3e80::sub_1422b6730()
{
    uint64_t rdx;
    void *v1, *v4, *v5;
    uint32_t v2, v3;

    if (this->f0x231_8 == 0) {
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), this->f0x184_32);
        rdx = __clobbered_rdx;
    }
    v1 = ((char *)((void *)this)) + 616;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), (rdx & 0xffffffffffffff00) | 1);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 255, 0);
    v2 = this->f0x1cc_32;
    v3 = this->f0x1d4_32;
    this->f0x1c8_32 = v2;
    this->f0x1d0_32 = v3;
    this->f0x1d8_32 = this->f0x1dc_32;
    this->f0x1e4_32 = this->f0x1e8_32;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v2);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), this->f0x1d0_32);
    v4 = ((char *)((void *)this)) + 984;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), this->f0x1e4_32);
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_141208cd0(((struct s_14052fd40_0 *)(v4)), 255, 0);
    if (this->f0x21f_8 == 1) {
        v5 = ((char *)((void *)this)) + 1000;
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(v5)), 0, 0);
    }
    if (__builtin_expect(!!(this->f0x21e_8 == 1), 0)) {
        sub_145c9b4f0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), this->f0x1c4_f32 * 0.25f); return;
    }
    return;
}

void class_1461a3e80::sub_1422b6870()
{
    void *v1, *v4, *v5;
    uint32_t v2, v3;

    if (this->f0x231_8 == 0) {
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 600)), this->f0x1a0_32);
    }
    v1 = ((char *)((void *)this)) + 616;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x270_64)), 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    v2 = this->f0x1cc_32;
    v3 = this->f0x1d4_32;
    this->f0x1c8_32 = v2;
    this->f0x1d0_32 = v3;
    this->f0x1d8_32 = this->f0x1dc_32;
    this->f0x1e4_32 = this->f0x1e8_32;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v2);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), this->f0x1d0_32);
    v4 = ((char *)((void *)this)) + 984;
    sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v4)), 0, 0);
    if (this->f0x21f_8 == 1) {
        v5 = ((char *)((void *)this)) + 1000;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), this->f0x1d8_32);
        sub_1405915e0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(v5)), 255, 0);
    }
    if (__builtin_expect(!!(this->f0x21e_8 == 1), 0)) {
        sub_145c9b4f0(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), this->f0x1c4_f32 * 0.25f); return;
    }
    return;
}

void class_1461a3e80::sub_1422b69b0()
{
    uint32_t v1;

    this->sub_14597f1c0();
    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    v1 = *(uint32_u *)&g_14a943768;
    this->f0x4a0_32 = v1 + (v1 == 0);
    return;
}

void class_1461a3e80::sub_1422b69f0()
{
    uint32_t v1;

    if (__builtin_expect(!!(this->f0x4a8_32 == 0), 0)) {
        this->f0x204_8 = this->f0x204_8 + 1;
        sub_145848230(this);
    } else {
        this->f0x1d0_32 = this->f0x1d4_32;
    }
    v1 = *(uint32_u *)&g_14a943768;
    this->f0x4a8_32 = v1 + (v1 == 0);
    this->f0x22f_8 = 1;
    return;
}

void class_1461a3e80::sub_1422b6a40()
{
    uint8_t v1;

    this->f0x494_64 = 0;
    this->f0x49c_32 = 0;
    this->f0x214_32 = 0;
    v1 = this->f0x204_8;
    this->f0x204_8 = v1 - 1;
    if (v1 == 1) {
        sub_1457176e0(this); return;
    }
    return;
}
