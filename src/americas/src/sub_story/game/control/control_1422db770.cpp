#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14042de50.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050b860.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/network/network_14226ea90.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1422db6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c6710.h"

int8_t sub_1422db770(struct s_1456c6710_0 *a1, void *a2)
{
    return sub_1456c6710(a1, ((void *)(sub_14100b8b0(a2, a2))));
}

void sub_1422db790(struct s_1422db790_0 *a1, uint32_t a2)
{
    a1->f0xb8_32 = a2;
    return;
}

int32_t sub_1422db7a0(struct s_1422db7a0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x1dff15fa)   == 0) {
        v1 = 0;
    } else {
        v1 = f32_to_i64_trunc(a1->f0x34_f32);
    }
    return v1;
}

int32_t sub_1422db7d0(struct s_1422db7d0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x1dff15fa)   == 0) {
        v1 = 0;
    } else {
        v1 = f32_to_i64_trunc(a1->f0x30_f32);
    }
    return v1;
}

int32_t sub_1422db800(struct s_1422db800_0 *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x31f37d21)   != 0) {
            return sub_14159f850(a1->f0x50_32);
        }
    }
    return 0;
}

void sub_1422db830(void *a1)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = ((char *)(a1)) + 3197;
    v2 = *(uint8_t *)v1;
    if ((v2 & 8) == 0) {
        *(uint8_t *)v1 = v2 | 8;
        v3 = ((char *)(a1)) + 292;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    return;
}

int8_t sub_1422db850(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_144e58980(a2);
        v2 = (a1 == 1) ^ (v1 != 0);
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_1422db880(struct s_14050ad60_0 *a1, uint32_t a2)
{
    struct class_1461a5080 *v1;

    v1 = (struct class_1461a5080 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)a1 + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0x3f800000;
        v1->f0x18_8 = 2;
        v1->vt = ((struct class_1461a5080_vtbl *)((void *)&g_1461a5080));
        v1->f0x20_32 = 0;
        v1->f0x24_32 = a2;
        v1->f0x28_32 = 0;
    }
    sub_14050ad60(a1, v1); return;
}

int8_t class_1461a5080__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x718961e6) | (a2 == 0x4b260c79);
}

void *class_1461a5080__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4b260c79;
    return a2;
}

uint64_t class_1461a5080::vf4()
{
    return sub_14047e830(*(uint32_u *)&g_1474f73c8, this->f0x14_32);
}

struct class_1461a50e0 *class_1461a50e0::ctor(struct s_14042cf90_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a4f80));
    this->f0x8_64 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_16 = 0;
    }
    this->f0x14_32 = 0;
    this->f0x18_8 = (this->f0x18_8 & 0xfc) | 2;
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a51a0));
    this->f0x20_8 = a2->f0xf4_8 & 1;
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a5140));
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = *(uint32_u *)(((char *)(sub_1422d7fa0(a3))) + 8);
    this->f0x3c_32 = a4;
    this->f0x40_32 = v1;
    this->f0x44_32 = 0;
    this->f0x48_8 = 0;
    this->f0x4c_32 = v2;
    this->f0x50_32 = 0;
    this->f0x54_8 = this->f0x54_8 | 3;
    if ((a2->f0x92_8 & 0x20) != 0) {
        sub_14042de50(((struct s_14042cf90_0 *)(this->f0x8_64)), 0);
    }
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a50e0));
    return this;
}

int8_t class_1461a50e0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x31f37d21 && a2 != 0x5a7b9eed) {
        v1 = (a2 == 0x718961e6) | (a2 == 0xd4472091);
    }
    return v1;
}

void *class_1461a50e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5a7b9eed;
    return a2;
}

void *sub_1422dbac0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x31f37d21;
    return a2;
}

int8_t class_1461a5140__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x31f37d21) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x718961e6) | (a2 == 0xd4472091);
    }
    return v1;
}

void *sub_1422dbaf0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd4472091;
    return a2;
}

int8_t class_1461a51a0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x718961e6) | (a2 == 0xd4472091);
}

void sub_1422dbb20(struct s_1422dbb20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1422dbb20_33 *v2;
    uint8_t v3;
    struct s_14042de50_0 *v4;
    uint8_t local_35;
    uint32_t local_34;

    local_35 = 0;
    sub_14050b860(&local_34, a2, &local_35);
    v1 = local_34;
    if (v1 == 0) {
        v2 = (struct s_1422dbb20_33 *)sub_144f97130(88);
        if (v2 == NULL) {
            sub_14050ad60(((struct class_14619fa10 *)(a1)), v2); return;
        }
    } else {
        v3 = local_35;
        v2 = (struct s_1422dbb20_33 *)sub_144f97130(88);
        if (v3 == 1) {
            if (v2 == NULL) {
                sub_14050ad60(((struct class_14619fa10 *)(a1)), v2); return;
            }
            v4 = ((struct s_14042cf90_0 *)(((char *)((void *)a1)) + 48));
            v2->f0x8_64 = (uint64_t)v4;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v2->f0x10_16 = 0;
            }
            v2->f0x14_32 = 0;
            v2->f0x18_8 = 2;
            v2->f0x0_64 = (uint64_t)&g_1461a51a0;
            v2->f0x20_8 = a1->f0x124_8 & 1;
            v2->f0x28_32 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_32 = *(uint32_u *)(((char *)(sub_1422d7fa0(v1))) + 8);
            v2->f0x41_64 = 0;
            v2->f0x3c_64 = 0;
            v2->f0x4c_64 = 0xbf800000;
            v2->f0x54_8 = 2;
            goto L_b16;
        }
        if (v2 == NULL) {
            sub_14050ad60(((struct class_14619fa10 *)(a1)), v2); return;
        }
    }
    v4 = ((struct s_14042cf90_0 *)(((char *)((void *)a1)) + 48));
    v2->f0x8_64 = (uint64_t)v4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2->f0x10_16 = 0;
    }
    v2->f0x14_32 = 0;
    v2->f0x18_8 = 2;
    v2->f0x0_64 = (uint64_t)&g_1461a51a0;
    v2->f0x20_8 = a1->f0x124_8 & 1;
    v2->f0x28_32 = 0;
    v2->f0x30_64 = 0;
    v2->f0x3c_64 = 0;
    v2->f0x41_64 = 0;
    v2->f0x4c_64 = 0xbf800000;
    v2->f0x54_8 = 0;
    v2->f0x38_32 = a2 - (uint32_t)(((uint64_t)(a2 >> 5) * 0xa7c5ac5) >> 39) * 0x186a0;
L_b16:
    if ((a1->f0xc2_8 & 0x20) != 0) {
        sub_14042de50(v4, 0);
    }
    v2->f0x0_64 = (uint64_t)&g_1461a5200;
    sub_14050ad60(((struct class_14619fa10 *)(a1)), v2); return;
}

int8_t class_1461a5200__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x901925a4 && a2 != 0x31f37d21) {
        v1 = (a2 == 0x718961e6) | (a2 == 0xd4472091);
    }
    return v1;
}

void *class_1461a5200__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x901925a4;
    return a2;
}

void class_14619fa10::sub_1422dbd50(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_1461a5200 *v2;
    void *v3;

    v1 = a5;
    v2 = (struct class_1461a5200 *)sub_144f97130(88);
    if (v2 != NULL) {
        v3 = ((char *)((void *)this)) + 48;
        v2->f0x8_64 = (uint64_t)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v2->f0x10_16 = 0;
        }
        v2->f0x18_8 = 2;
        v2->f0x14_32 = 0;
        v2->f0x20_8 = this->f0x124_8 & 1;
        v2->f0x28_32 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_32 = *(uint32_u *)(((char *)(sub_1422d7fa0(a2))) + 8);
        v2->f0x3c_32 = a3;
        v2->f0x40_32 = a4;
        v2->f0x44_32 = 0;
        v2->f0x48_8 = 0;
        v2->f0x4c_32 = v1;
        v2->f0x54_8 = 2;
        v2->f0x50_32 = 0;
        if ((this->f0xc2_8 & 0x20) != 0) {
            sub_14042de50(((struct s_14042cf90_0 *)(v3)), 0);
        }
        v2->vt = ((struct class_1461a5200_vtbl *)((void *)&g_1461a5200));
    }
    sub_14050ad60(this, v2); return;
}

int8_t class_1461a5260__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6cf37fe) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x718961e6) | (a2 == 0xd4472091);
    }
    return v1;
}

void *class_1461a5260__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6cf37fe;
    return a2;
}

void class_14619fa10::sub_1422dbea0()
{
    struct class_1461a52c0 *v1;

    v1 = (struct class_1461a52c0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0;
        v1->f0x18_8 = 0;
        v1->f0x20_8 = this->f0x124_8 & 1;
        v1->vt = ((struct class_1461a52c0_vtbl *)((void *)&g_1461a52c0));
        v1->f0x28_64 = 0x12c00000000;
    }
    sub_14050ad60(this, v1); return;
}

int8_t class_1461a52c0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x95426843) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x718961e6) | (a2 == 0xd4472091);
    }
    return v1;
}

void *class_1461a52c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x95426843;
    return a2;
}

void sub_1422dbf80(struct s_1422dbf80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_1461a5320 *v2;

    v1 = a5;
    v2 = (struct class_1461a5320 *)sub_144f97130(72);
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)a1 + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v2->f0x10_16 = 0;
        }
        v2->f0x14_32 = 0;
        v2->f0x18_8 = 2;
        v2->f0x20_8 = a1->f0x124_8 & 1;
        v2->vt = ((struct class_1461a5320_vtbl *)((void *)&g_1461a5320));
        v2->f0x2c_32 = 0;
        v2->f0x28_32 = a4;
        v2->f0x30_f32 = (float)(int64_t)(uint64_t)a2;
        v2->f0x34_f32 = (float)(int64_t)(uint64_t)a3;
        v2->f0x38_64 = 0;
        v2->f0x40_32 = v1;
    }
    sub_14050ad60(a1, v2); return;
}

int8_t class_1461a5320__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x1dff15fa) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x718961e6) | (a2 == 0xd4472091);
    }
    return v1;
}

void *class_1461a5320__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1dff15fa;
    return a2;
}

uint64_t class_1461a5320::vf4()
{
    return sub_14047e830(*(uint32_u *)&g_1474f73d0, this->f0x14_32);
}

void class_14619fa10::sub_1422dc0b0(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_1461a5320 *v2;

    v1 = a5;
    v2 = (struct class_1461a5320 *)sub_144f97130(72);
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)this + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v2->f0x10_16 = 0;
        }
        v2->f0x14_32 = 0;
        v2->f0x18_8 = 255;
        v2->f0x20_8 = this->f0x124_8 & 1;
        v2->vt = ((struct class_1461a5320_vtbl *)((void *)&g_1461a5320));
        v2->f0x2c_32 = 0;
        v2->f0x28_32 = a4;
        v2->f0x30_f32 = (float)(int64_t)(uint64_t)a2;
        v2->f0x34_f32 = (float)(int64_t)(uint64_t)a3;
        v2->f0x38_64 = 0;
        v2->f0x40_32 = v1;
    }
    sub_14050ad60(this, v2); return;
}

void class_14619fa10::sub_1422dc1a0(float a2, float a3, uint8_t a4)
{
    struct class_1461a5380 *v1;

    v1 = (struct class_1461a5380 *)sub_144f97130(72);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0;
        v1->f0x18_8 = 0;
        v1->f0x20_8 = this->f0x124_8 & 1;
        v1->vt = ((struct class_1461a5380_vtbl *)((void *)&g_1461a5380));
        v1->f0x28_32 = as_u32(a2);
        v1->f0x2c_32 = as_u32(a3);
        v1->f0x30_32 = 0;
        v1->f0x34_8 = a4;
        v1->f0x35_8 = 0;
        v1->f0x38_64 = 0;
    }
    sub_14050ad60(this, v1); return;
}

int8_t class_1461a5380__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2f3d72ab) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x718961e6) | (a2 == 0xd4472091);
    }
    return v1;
}

void *class_1461a5380__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2f3d72ab;
    return a2;
}

void sub_1422dc2b0(struct s_1422dc2b0_0 *a1, float a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x2f3d72ab)   != 0) {
            a1->f0x28_32 = as_u32(a2);
        }
    }
    return;
}

void sub_1422dc2f0(struct s_1422dc2f0_0 *a1, float a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x2f3d72ab)   != 0) {
            a1->f0x2c_32 = as_u32(a2);
        }
    }
    return;
}

void sub_1422dc330(struct s_14050ad60_0 *a1, float a2, uint32_t a3)
{
    struct class_1461a53e0 *v1;

    v1 = (struct class_1461a53e0 *)sub_144f97130(56);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)a1 + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0;
        v1->f0x18_8 = 0;
        v1->vt = ((struct class_1461a53e0_vtbl *)((void *)&g_1461a53e0));
        v1->f0x20_32 = 0;
        v1->f0x24_32 = as_u32(a2);
        v1->f0x28_32 = 0;
        v1->f0x2c_32 = a3;
        v1->f0x30_8 = 0;
    }
    sub_14050ad60(a1, v1); return;
}

int8_t class_1461a53e0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x718961e6) | (a2 == 0xda4a3d96);
}

void *class_1461a53e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xda4a3d96;
    return a2;
}

void class_14619fa10::sub_1422dc420(struct s_1422d93a0_2 *a2)
{
    struct class_14619ce70 *v1;

    v1 = (struct class_14619ce70 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14619ce70 *)(v1))->ctor(((char *)((void *)this)) + 48, a2);
    }
    sub_14050ad60(this, v1); return;
}

void class_14619fa10::sub_1422dc470(float a2, float a3, float a4)
{
    struct class_1461a5440 *v1;

    v1 = (struct class_1461a5440 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = as_u32(a4);
        v1->f0x18_8 = 0;
        v1->vt = ((struct class_1461a5440_vtbl *)((void *)&g_1461a5440));
        v1->f0x20_32 = as_u32(a2);
        v1->f0x24_32 = as_u32(a3);
        v1->f0x28_32 = as_u32(a4);
    }
    sub_14050ad60(this, v1); return;
}

int8_t class_1461a5440__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x718961e6) | (a2 == 0xe5d8f187);
}

void *class_1461a5440__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe5d8f187;
    return a2;
}

void sub_1422dc570(struct s_14050ad60_0 *a1, uint32_t a2, float a3)
{
    struct class_1461a54a0 *v1;
    void *v2;
    float v3;

    v1 = (struct class_1461a54a0 *)sub_144f97130(120);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 48;
        if (a2 == 0) {
            v3 = 0.0f;
        } else {
            v3 = 1.0f / (float)(int64_t)(uint64_t)a2;
        }
        v1->f0x8_64 = (uint64_t)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0;
        v1->f0x18_8 = 2;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        v1->f0x48_64 = 0;
        v1->f0x50_f32 = v3;
        v1->f0x64_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 84) = 0;
        v1->f0x6c_32 = as_u32(a3);
        v1->f0x70_64 = 0;
        v1->vt = ((struct class_1461a54a0_vtbl *)((void *)&g_1461a54a0));
    }
    sub_14050ad60(a1, v1); return;
}

int8_t class_1461a54a0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc1a59219 && a2 != 0x6ca37987) {
        v1 = (a2 == 0x718961e6) | (a2 == 0xbec4a148);
    }
    return v1;
}

void *class_1461a54a0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6ca37987;
    return a2;
}

void *sub_1422dc6b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc1a59219;
    return a2;
}

struct class_1461a5500 *sub_1422dc6c0(struct class_1461a5500 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1461a5500_vtbl *)((void *)&g_1461a5500));
    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 120);
    }
    return a1;
}

uint64_t class_1461a54a0::vf4()
{
    return sub_14047e830(*(uint32_u *)&g_1474f73d4, this->f0x14_32);
}

int8_t class_1461a5500__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x718961e6) | (a2 == 0xbec4a148);
}

void *sub_1422dc750(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbec4a148;
    return a2;
}

void sub_1422dc760(struct s_14050ad60_0 *a1)
{
    struct class_1461a5560 *v1;

    v1 = (struct class_1461a5560 *)sub_144f97130(88);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)a1 + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0xbf800000;
        v1->f0x18_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        v1->f0x48_64 = 0;
        v1->vt = ((struct class_1461a5560_vtbl *)((void *)&g_1461a5560));
        v1->f0x50_8 = 0;
    }
    sub_14050ad60(a1, v1); return;
}

int8_t class_1461a5560__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xc71ac28a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x718961e6) | (a2 == 0xbec4a148);
    }
    return v1;
}

void *class_1461a5560__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc71ac28a;
    return a2;
}

struct class_1461a5500 *sub_1422dc840(struct class_1461a5500 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1461a5500_vtbl *)((void *)&g_1461a5500));
    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}

void sub_1422dc8a0(struct s_14050ad60_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v4;
    float v3, v7, v9, v10, v11, v12, v13;
    struct class_1461a55c0 *v5;
    void *v6;
    bool v8;

    v1 = a6;
    v2 = a5;
    v3 = as_f32(a7);
    v4 = a8;
    v5 = (struct class_1461a55c0 *)sub_144f97130(120);
    if (v5 != NULL) {
        v6 = ((char *)((void *)a1)) + 48;
        v7 = (float)(int64_t)(uint64_t)a2;
        v8 = a2 == 0;
        if (v8) {
            v9 = -0.0f;
        } else {
            v9 = -1.0f / v7;
        }
        if (v8) {
            v10 = 0.0f;
        } else {
            v10 = 1.0f / v7;
        }
        v5->f0x8_64 = (uint64_t)v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = v9 * v3;
        v12 = v9 * a4;
        v13 = v9 * a3;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v5->f0x10_16 = 0;
        }
        v5->f0x14_32 = v2;
        v5->f0x18_8 = 2;
        *(v256_u *)(((char *)((void *)v5)) + 40) = v256(0, 0, 0, 0);
        v5->f0x48_32 = 0;
        v5->f0x4c_32 = v1;
        v5->f0x50_f32 = v10;
        v5->f0x54_32 = 0;
        v5->f0x58_f32 = v13;
        v5->f0x5c_f32 = v12;
        v5->f0x60_f32 = v11;
        v5->f0x64_32 = v2;
        v5->f0x68_32 = v2;
        v5->f0x6c_32 = v4;
        v5->f0x70_64 = 0;
        v5->vt = ((struct class_1461a55c0_vtbl *)((void *)&g_1461a55c0));
    }
    sub_14050ad60(a1, v5); return;
}

int8_t class_1461a55c0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc1a59219 && a2 != 0x79cc6b8c) {
        v1 = (a2 == 0x718961e6) | (a2 == 0xbec4a148);
    }
    return v1;
}

void *class_1461a55c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x79cc6b8c;
    return a2;
}

uint64_t class_1461a55c0::vf4()
{
    return sub_14047e830(*(uint32_u *)&g_1474f73d8, this->f0x14_32);
}

void class_14619fa10::sub_1422dcaa0(uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v4;
    float v3, v7, v9, v10, v11, v12, v13;
    struct class_1461a55c0 *v5;
    void *v6;
    bool v8;

    v1 = a6;
    v2 = a5;
    v3 = as_f32(a7);
    v4 = a8;
    v5 = (struct class_1461a55c0 *)sub_144f97130(120);
    if (v5 != NULL) {
        v6 = ((char *)((void *)this)) + 48;
        v7 = (float)(int64_t)(uint64_t)a2;
        v8 = a2 == 0;
        if (v8) {
            v9 = -0.0f;
        } else {
            v9 = -1.0f / v7;
        }
        if (v8) {
            v10 = 0.0f;
        } else {
            v10 = 1.0f / v7;
        }
        v5->f0x8_64 = (uint64_t)v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = v9 * v3;
        v12 = v9 * a4;
        v13 = v9 * a3;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v5->f0x10_16 = 0;
        }
        v5->f0x14_32 = v2;
        v5->f0x18_8 = 255;
        *(v256_u *)(((char *)((void *)v5)) + 40) = v256(0, 0, 0, 0);
        v5->f0x48_32 = 0;
        v5->f0x4c_32 = v1;
        v5->f0x50_f32 = v10;
        v5->f0x54_32 = 0;
        v5->f0x58_f32 = v13;
        v5->f0x5c_f32 = v12;
        v5->f0x60_f32 = v11;
        v5->f0x64_32 = v2;
        v5->f0x68_32 = v2;
        v5->f0x6c_32 = v4;
        v5->f0x70_64 = 0;
        v5->vt = ((struct class_1461a55c0_vtbl *)((void *)&g_1461a55c0));
    }
    sub_14050ad60(this, v5); return;
}

void sub_1422dcc50(struct s_14050ad60_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    struct class_1461a5620 *v1;
    float v2, v4;
    void *v3;

    v1 = (struct class_1461a5620 *)sub_144f97130(120);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = 0.0f;
        } else {
            v2 = 1000.0f / (float)(int64_t)(uint64_t)a2;
        }
        v3 = ((char *)((void *)a1)) + 48;
        if (a3 == 0) {
            v4 = 0.0f;
        } else {
            v4 = 1.0f / (float)(int64_t)(uint64_t)a3;
        }
        v1->f0x8_64 = (uint64_t)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0;
        v1->f0x18_8 = 2;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        v1->f0x48_64 = 0;
        v1->f0x50_f32 = v4;
        v1->f0x54_32 = 0;
        v1->f0x58_f32 = v2;
        *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
        v1->f0x6c_32 = as_u32(a4);
        v1->f0x70_64 = 0;
        v1->vt = ((struct class_1461a5620_vtbl *)((void *)&g_1461a5620));
    }
    sub_14050ad60(a1, v1); return;
}

int8_t class_1461a5620__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc1a59219 && a2 != 0x4db25b44) {
        v1 = (a2 == 0x718961e6) | (a2 == 0xbec4a148);
    }
    return v1;
}

void *class_1461a5620__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4db25b44;
    return a2;
}

uint64_t class_1461a5620::vf4()
{
    return sub_14047e830(*(uint32_u *)&g_1474f73dc, this->f0x14_32);
}

void sub_1422dcdd0(struct s_14050ad60_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct class_1461a5680 *v2;

    v1 = a5;
    v2 = (struct class_1461a5680 *)sub_144f97130(120);
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)a1 + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v2->f0x10_16 = 0;
        }
        v2->f0x14_32 = v1;
        v2->f0x18_8 = 2;
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        v2->f0x48_64 = 0;
        v2->f0x50_32 = as_u32(a2);
        v2->f0x54_32 = 0;
        v2->f0x58_32 = as_u32(a3) ^ 0x80000000;
        v2->f0x5c_64 = 0;
        v2->f0x64_32 = v1;
        v2->f0x68_32 = v1;
        v2->f0x6c_32 = 0;
        v2->f0x70_32 = as_u32(a4);
        v2->f0x74_32 = 0;
        v2->vt = ((struct class_1461a5680_vtbl *)((void *)&g_1461a5680));
    }
    sub_14050ad60(a1, v2); return;
}

int8_t class_1461a5680__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc1a59219 && a2 != 0x2ba70c4b) {
        v1 = (a2 == 0x718961e6) | (a2 == 0xbec4a148);
    }
    return v1;
}

void *class_1461a5680__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2ba70c4b;
    return a2;
}

void class_14619fa10::sub_1422dcf30(uint8_t a2)
{
    struct class_1461a56e0 *v1;

    v1 = (struct class_1461a56e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0;
        v1->f0x18_8 = 2;
        v1->vt = ((struct class_1461a56e0_vtbl *)((void *)&g_1461a56e0));
        v1->f0x20_8 = 0;
        v1->f0x21_8 = a2;
        v1->f0x24_32 = 0;
    }
    sub_14050ad60(this, v1); return;
}

int8_t class_1461a56e0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x718961e6) | (a2 == 0x5f392dd0);
}

void *class_1461a56e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5f392dd0;
    return a2;
}

void class_14619fa10::sub_1422dd000()
{
    struct class_1461a5740 *v1;

    v1 = (struct class_1461a5740 *)sub_144f97130(88);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this + 48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x10_16 = 0;
        }
        v1->f0x14_32 = 0;
        v1->f0x18_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        v1->f0x48_64 = 0;
        v1->vt = ((struct class_1461a5740_vtbl *)((void *)&g_1461a5740));
        v1->f0x50_8 = 0;
    }
    sub_14050ad60(this, v1); return;
}

int8_t class_1461a5740__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7040896) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x718961e6) | (a2 == 0xbec4a148);
    }
    return v1;
}

void *class_1461a5740__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7040896;
    return a2;
}

void sub_1422dd0e0(struct s_1422dd0e0_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x5f392dd0)   != 0) {
            sub_14042d580(a1, a2); return;
        }
    }
    return;
}

void sub_1422dd130(struct s_1422dd130_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x7040896)   != 0) {
            sub_14042d580(a1, a2); return;
        }
    }
    return;
}

void sub_1422dd180(struct s_1422dd180_0 *a1, float a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x2ba70c4b)   != 0) {
            a1->f0x50_32 = as_u32(a2);
        }
    }
    return;
}

void sub_1422dd1c0(struct s_1422dd1c0_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x2ba70c4b)   != 0) {
            a1->f0x58_32 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return;
}

void sub_1422dd210(struct s_1422dd210_0 *a1, float a2)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x2ba70c4b)   != 0) {
            a1->f0x70_32 = as_u32(a2);
        }
    }
    return;
}

int32_t sub_1422dd250(struct s_1422dd250_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 2;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xda4a3d96)   == 0) {
        v1 = 2;
    } else {
        v1 = a1->f0x2c_32;
    }
    return v1;
}

void sub_1422dd280(struct s_1422dd280_0 *a1, uint32_t a2)
{
    a1->f0xc7c_8 = a1->f0xc7c_8 & 0x7f;
    a1->f0xc7d_8 = (a1->f0xc7d_8 & 0xfc) + 1;
    a1->f0xc5c_32 = a2;
    return;
}

void *sub_1422dd2a0(void *a1)
{
    return ((char *)(a1)) + 2920;
}

void *sub_1422dd2b0(void *a1)
{
    return ((char *)(a1)) + 2968;
}

void sub_1422dd2c0(struct s_1422dd2c0_0 *a1, void *a2)
{
    if ((uint8_t)sub_1456c6710(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 2920)), a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return;
}

void sub_1422dd2f0(struct s_1422dd2f0_0 *a1, void *a2)
{
    if ((uint8_t)sub_1456c6710(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 2968)), a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return;
}

void sub_1422dd320(struct s_1422dd320_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1422db6c0(((struct s_1422db6c0_0 *)(((char *)((void *)a1)) + 2944)), a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    sub_1422dd350(a1, 0); return;
}

void sub_1422dd350(struct s_1422dd350_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3008;
    if ((uint8_t)sub_14050ac80(((struct s_140008d40_0 *)(v1)), a2) != 0) {
        sub_14079e350(((struct s_140008d40_0 *)(v1)), a2);
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return;
}

void sub_1422dd390(struct s_1422dd390_0 *a1, void *a2)
{
    if ((uint8_t)sub_1422db770(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 2944)), a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    sub_1422dd350(a1, 0); return;
}
