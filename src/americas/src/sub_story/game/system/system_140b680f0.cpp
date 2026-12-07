#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b680f0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/task/ai_1406258e0.h"
#include "americas/src/sub_story/game/task/ai_140625960.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void class_1461efe00::vf1()
{
    uint128_t v1, v2, v4;
    uint64_t v3, v6, v7, v8;
    void *v5;

    ((struct class_1461efd60 *)((struct class_1461efd60 *)this))->vf1();
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 160) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 176) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 192) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 384) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = v4;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x4000000040000000;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 560)), 0);
    sub_144e71130(this->f0x260_32);
    this->f0x266_16 = 0;
    this->f0x268_32 = 0;
    v5 = (void *)this->f0x248_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)this->f0x264_16 << 6);
        if (this->f0x264_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = this->f0x248_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < this->f0x264_16);
        }
    }
    return;
}
