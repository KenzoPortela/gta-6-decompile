#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144858330.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_144858060.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

float class_1461de410::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    return this->sub_144858350();
}

float class_1461de410::sub_144858350()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15;
    float v8, v11, v16, v17;

    v1 = sub_1407aebe0(((struct s_1407aebe0_0 *)(this)));
    if (1.0f > as_f32((uint32_t)v1) || this->f0x1a8_8 == 0) {
        v2 = this->f0xe8_64;
        v3 = this->f0xf4_64;
        v4 = (uint32_t)v1;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fmuladd32x4(v5, v_fsub32x4((uint128_t)this->f0x168_64, v2), v2);
        this->f0x128_64 = v6;
        v7 = v_fmuladd32x4(v5, v_fsub32x4((uint128_t)this->f0x174_64, v3), v3);
        v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6);
        this->f0x134_64 = v7;
        this->f0x130_32 = (uint32_t)-(int32_t)(0.0f < v8) & as_u32(1.0f / v8);
        v9 = *(uint128_u *)(((char *)((void *)this)) + 256);
        v10 = v_fmuladd32x4(v5, v_fsub32x4(*(uint128_u *)(((char *)((void *)this)) + 384), v9), v9);
        v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
        this->f0x13c_32 = (uint32_t)-(int32_t)(0.0f < v11) & as_u32(1.0f / v11);
        *(uint128_u *)(((char *)((void *)this)) + 320) = v10;
        v12 = this->f0x114_64;
        v13 = v_fmuladd32x4(v5, v_fsub32x4((uint128_t)this->f0x194_64, v12), v12);
        this->f0x154_64 = v13;
        v14 = this->f0x120_64;
        v15 = v_fmuladd32x4(v5, v_fsub32x4((uint128_t)this->f0x1a0_64, v14), v14);
        v16 = as_f32((uint32_t)v13) - as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
        this->f0x160_64 = v15;
        this->f0x150_32 = (uint32_t)-(int32_t)(0.0f < v16) & as_u32(1.0f / v16);
        v17 = as_f32((uint32_t)v15) - as_f32((uint32_t)v13);
        this->f0x15c_32 = (uint32_t)-(int32_t)(0.0f < v17) & as_u32(1.0f / v17);
        this->f0x1a8_8 = as_f32((uint32_t)v1) >= 1.0f;
    }
    return as_f32((uint32_t)v1);
}
