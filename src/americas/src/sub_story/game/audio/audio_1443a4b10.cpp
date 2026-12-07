#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a4b10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/audio/audio_140329f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db9c0.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/audio/audio_14516da90.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"

void sub_1443a4b10(struct s_1443a4b20_0 *a1, uint32_t a2)
{
    sub_1443a4b20(a1, a2); return;
}

void sub_1443a4b20(struct s_1443a4b20_0 *a1, uint32_t a2)
{
    uint128_t v1;

    v1 = a2;
    a1->f0x0_64 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x1000000018), 24)), u128(0x3c0102043c010204, 0x3c0102043c010204));
    a1->f0x8_f32 = (float)(int32_t)(int8_t)(uint8_t)(a2 >> 16) * 0.007874016f;
    return;
}

struct class_1465f4440 *class_1465f4440::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int32_t class_1465f4440::vf1(uint64_t a2)
{
    uint64_t rbx;
    uint64_t v1, v3, v4;
    uint8_t v2, v6;
    struct s_1443a4ba0_32 *v5;
    uint32_t v7;
    struct s_1443a4ba0_33 *v8;

    v1 = this->f0x160_64;
    if (((uint8_t)a2 & 8) != 0) {
        v2 = 4;
    } else if (((uint8_t)a2 & 0x10) != 0) {
        v2 = 5;
    } else if (((uint8_t)a2 & 2) == 0) {
        v2 = 1;
    } else {
        v2 = ((uint8_t)a2 & 1) | 2;
    }
    this->f0x198_64 = v1;
    this->f0x1a0_32 = 0;
    this->f0x1a4_8 = v2;
    v3 = sub_145121690(((struct s_140b96f50_2 *)(((char *)((void *)this)) + 360)));
    v4 = this->f0x168_64;
    v5 = (struct s_1443a4ba0_32 *)this->f0x160_64;
    this->f0x1a8_32 = a2;
    v6 = (v4 != 0) & (uint8_t)v3;
    v7 = (rbx & 0xffffffffffffff00) | v6;
    v8 = (struct s_1443a4ba0_33 *)v5->f0x40_64;
    this->f0x1b0_64 = v8->f0x0_32 + v4;
    this->f0x1b8_8 = ((uint32_t)sub_144d9f3c0(v8->f0x104_8) & 0xfffffff8) == 64;
    if (v6 == 1) {
        sub_1415db9c0(this);
    }
    return v7;
}

int8_t class_1465f4440::vf4()
{
    return this->f0x1a8_32 != 0;
}

void class_1465f4440::vf6(uint64_t a2)
{
    uint64_t v1, v2;

    v1 = this->f0x160_64 + 64;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    *(uint64_u *)v1 = a2;
    return;
}

struct s_140014c60_34 *class_1465f4440::vf9(uint64_t a2)
{
    struct s_1443a4ca0_16 *v1;

    v1 = (struct s_1443a4ca0_16 *)this->f0x160_64;
    v1->f0x18_64 = a2;
    return v1;
}

int32_t class_1465f4440__vf11(struct class_1465f4440 *self)
{
    return *(uint32_u *)(*(uint64_u *)(self->f0x160_64 + 64) + 312) >> 10;
}

int32_t class_1465f4440::vf12()
{
    return (*(uint32_u *)(*(uint64_u *)(this->f0x160_64 + 64) + 312) >> 2) & 0xff;
}

int8_t class_1465f4440::vf14()
{
    return ((uint8_t)~*(uint32_u *)(this->f0x160_64 + 16) & 3) == 0;
}

void class_1465f4440::sub_1443a4d10(struct s_14005d3e0_0 *a2, int32_t a3)
{
    struct s_1443a4d10_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint64_t local_28;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_1443a4d10_32 *)this->vt->vf7(this);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x108_8 == 0) {
        return;
    }
    if (((int32_t (*)(FD_ANYARGS))this->vt->vf11)(this)   <= a3) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, 0)   == 0) {
        return;
    }
    local_28 = 0;
    if ((uint8_t)sub_14516da90(((struct s_14516d8f0_33 *)(v1)), 4, (uint32_t)a3, &local_28) == 0) {
        return;
    }
    v2 = this->vt->vf5(this, 4, (uint32_t)a3, &local_28);
    v3 = v2 + local_28;
    v4 = (uint32_t)sub_14516db00(v1->f0x108_8);
    if (v4 == 10) {
        sub_1443a4b10(a2, *(uint32_u *)v3);
    } else if (v4 == 7) {
        *(uint128_t *)a2 = *(uint128_t *)v3;
    } else if (v4 == 4) {
        sub_140329f90(a2, *(uint32_u *)v3);
    }
    return;
}
