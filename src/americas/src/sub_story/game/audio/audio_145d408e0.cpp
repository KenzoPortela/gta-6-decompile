#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d408e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_140abe170.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/audio/audio_14322b9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457f3320.h"

struct class_1463d9d00 *class_1463d9d00::ctor(struct s_14322b9e0_1 *a2)
{
    float v1;
    uint32_t v2;
    struct class_146719db0 *v3, *v4;
    v256_t v5;

    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1463d9d00_vtbl *)((void *)&g_1463d9d00));
    this->f0x2c0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    this->f0x330_64 = 0;
    this->f0x338_64 = 3;
    this->f0x340_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 836) = 0x461c3c00;
    *(uint64_u *)(((char *)((void *)this)) + 844) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x354_32 = 0;
    }
    this->f0x358_8 = (this->f0x358_8 & 0xc0) | 4;
    v1 = *(float_u *)(this->f0x2c0_64 + 48);
    if (!(v1 >= 1.0f)) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v1)), 0, 32));
    } else if (!(130.0f >= v1)) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v1)), 0, 32));
    } else {
        v2 = as_u32(v1);
    }
    this->f0x70_32 = v2;
    v3 = (struct class_146719db0 *)sub_144f97130(80);
    if (v3 == NULL) {
        this->f0x330_64 = 0;
    } else {
        ((struct class_146719db0 *)(v3))->ctor();
        this->f0x330_64 = (uint64_t)v3;
        v4 = (struct class_146719db0 *)this->f0x270_64;
        if (v4 != NULL) {
            v3->f0x10_32 = v4->f0x10_32;
            v3->f0x8_64 = v4->f0x8_64;
            v5 = *(v256_u *)(((char *)((void *)v4)) + 44);
            *(v256_u *)(((char *)((void *)v3)) + 32) = *(v256_u *)(((char *)((void *)v4)) + 32);
            *(v256_u *)(((char *)((void *)v3)) + 44) = v5;
        }
        this->f0x270_64 = (uint64_t)v3;
    }
    return this;
}
