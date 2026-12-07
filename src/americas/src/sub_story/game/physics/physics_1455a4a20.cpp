#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a4a20.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/peds/peds_1409af0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"

int32_t class_1466d1b60::vf7(uint64_t a2, struct s_1455a4a20_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a4a20_33 *v1;
    struct s_1455a4a20_32 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5;
    uint128_t v7;

    v1 = (struct s_1455a4a20_33 *)a5;
    v2 = (struct s_1455a4a20_32 *)a3->f0x90_64;
    if (__builtin_expect(!!(this->f0x54_8 == 1), 0)) {
        sub_144f8f9e0(v1, 3);
    }
    v3 = this->f0x74_32;
    if (__builtin_expect(!!(v3 == 1), 1)) {
        v4 = 30;
        sub_144f8f9e0(v1, v4);
    } else if (v3 == 2) {
        v5 = 4;
        sub_144f8f9e0(v1, v5);
    }
    if (__builtin_expect(!!(this->f0x56_8 == 1), 0)) {
        sub_144f8f9e0(v1, 6);
    }
    if (__builtin_expect(!!(this->f0x55_8 != 0), 0)) {
        sub_144f8f9e0(v1, 5);
    }
    v1->f0x84_64 = this->f0x48_64;
    v6 = this->f0x50_32;
    v1->f0x8c_32 = v6;
    v7 = *(uint128_u *)(((char *)((void *)this)) + 100);
    *(uint128_u *)(((char *)((void *)v1)) + 144) = v_shuffle32x4(v_shuffle64x2(v7, *(uint128_u *)(((char *)((void *)this)) + 96), 0, 2), v7, 2, 0, 5, 7);
    *(uint128_u *)(((char *)((void *)v1)) + 160) = insert128(*(uint128_u *)(((char *)((void *)this)) + 88), v2->f0x170_64, 64, 64);
    return v6;
}
