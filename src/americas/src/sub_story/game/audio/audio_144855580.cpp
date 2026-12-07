#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855580.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void class_1461deb10::vf2(struct s_144855580_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    struct s_144855580_1 *v3;
    uint8_t local_28[24];

    if (a2 == NULL || a2->f0x0_8 != 27) {
        return;
    }
    v1 = a5;
    v2 = a6;
    this->f0xe0_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    if (this->f0xe0_64 == 0) {
        return;
    }
    sub_144ec37c0(local_28);
    this->f0xe8_64 = ((uint64_t)(sub_140546cc0(((struct s_140008a30_3 *)(local_28)))));
    v3 = (struct s_144855580_1 *)this->f0xe0_64;
    this->f0x138_32 = v3->f0x29_32;
    if (v3->f0x2d_f32 >= 0.0f) {
        v4 = this->f0xf4_32;
        this->f0xf4_32 = v4 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 3) + 248) = 0x1bf800000;
    }
    if (v3->f0x31_f32 >= 0.0f) {
        v5 = this->f0xf4_32;
        this->f0xf4_32 = v5 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v5 << 3) + 248) = 0x2bf800000;
    }
    if (v3->f0x35_f32 >= 0.0f) {
        v6 = this->f0xf4_32;
        this->f0xf4_32 = v6 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v6 << 3) + 248) = 0x3bf800000;
    }
    if (v3->f0x39_f32 > -100.0f) {
        v7 = this->f0xf4_32;
        this->f0xf4_32 = v7 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v7 << 3) + 248) = 0x4c2c80000;
    }
    if (v3->f0x45_f32 >= 0.0f) {
        v8 = this->f0xf4_32;
        this->f0xf4_32 = v8 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v8 << 3) + 248) = 0x7bf800000;
    }
    if (v3->f0x3d_f32 >= 0.0f) {
        v9 = this->f0xf4_32;
        this->f0xf4_32 = v9 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 3) + 248) = 0x5bf800000;
    }
    if (v3->f0x41_f32 >= 0.0f) {
        v10 = this->f0xf4_32;
        this->f0xf4_32 = v10 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v10 << 3) + 248) = 0x6bf800000;
    }
    return;
}
