#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140951630.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/system/system_1456e08e0.h"

int8_t class_14631ed10::vf2()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    struct s_140951630_33 *v3;
    struct s_140951630_34 *v4;
    struct s_140951630_32 *v5;
    uint32_t v6;
    uint8_t v7;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)(((char *)((void *)this)) + 80) = v2;
    *(v256_u *)(((char *)((void *)this)) + 68) = v2;
    *(v256_u *)(((char *)((void *)this)) + 36) = v2;
    if ((this->f0xa8e_8 & 0x20) != 0) {
        v3 = (struct s_140951630_33 *)this->f0x1c0_64;
        if (v3 != NULL) {
            v4 = (struct s_140951630_34 *)sub_1456e08e0(((void *)(v3->f0x30_64)));
            if (v4 != NULL) {
                v4->f0xbd6_8 = v4->f0xbd6_8 | 2;
            }
        }
    }
    this->f0xa8e_8 = this->f0xa8e_8 & 0xdf;
    this->f0x19c_8 = this->f0x19c_8 | 2;
    this->f0x1ac_8 = this->f0x1ac_8 | 2;
    this->f0x1bc_8 = this->f0x1bc_8 | 2;
    this->f0x1c0_64 = 0;
    this->vt->vf5(this);
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    v5 = (struct s_140951630_32 *)this->f0x1d8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        this->f0x1d8_64 = 0;
    }
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0xffffffff00000000;
    this->f0x200_32 = 0;
    this->f0x208_64 = 0xffffffffffffffff;
    this->f0xa1c_64 = 1;
    this->f0xa28_64 = 0x3f800000;
    this->f0xa3c_64 = 0xffffffff00000000;
    this->f0xa68_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2672) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2680) = 0;
    this->f0xa84_64 = 0xffff000000000000;
    this->f0xa8d_8 = 194;
    v7 = (this->f0xa8e_8 & 0xc0) + 1;
    this->f0xa8e_8 = v7;
    return v7;
}
