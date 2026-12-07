#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fdf10.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

uint64_t class_146697d70::vf1()
{
    float v1, v3, v4, v9, v11;
    void *v2, *v5, *v6, *v8, *v10;
    uint128_t v7;

    this->f0x188_32 = 0x3f800000;
    v1 = this->f0x150_f32;
    if (v1 >= 0.0f) {
        v2 = (void *)this->f0x148_64;
        if (v2 != NULL) {
            v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2));
        }
        v3 = this->f0x140_f32;
        this->f0x140_f32 = f32_fma(v1, this->f0x144_f32 - v3, v3);
    } else {
        this->f0x140_32 = 0x40c90fdb;
    }
    this->f0x144_32 = 0x40c90fdb;
    this->f0x150_32 = 0;
    this->f0x170_32 = 0x41200000;
    v4 = this->f0x128_f32;
    if (v4 >= 0.0f) {
        v5 = (void *)this->f0x120_64;
        if (v5 != NULL) {
            v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5));
        }
        v6 = ((char *)((void *)this)) + 256;
        v7 = *(uint128_t *)v6;
        v8 = ((char *)((void *)this)) + 272;
        *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v8, v7), v7);
        *(uint128_t *)v8 = 0;
    } else {
        *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    }
    this->f0x128_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x174_64 = 0x4120000041200000;
    v9 = this->f0x168_f32;
    if (v9 >= 0.0f) {
        v10 = (void *)this->f0x160_64;
        if (v10 != NULL) {
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10));
        }
        v11 = this->f0x158_f32;
        this->f0x158_f32 = f32_fma(v9, this->f0x15c_f32 - v11, v11);
    } else {
        this->f0x158_32 = 0;
    }
    this->f0x15c_32 = 0;
    this->f0x168_32 = 0;
    this->f0x18c_64 = 0;
    this->f0x17c_32 = 0;
    this->f0x138_64 = 0x3f8000003f800000;
    this->f0x130_64 = ((uint64_t)(sub_1410eb190(((struct s_1410eb190_0 *)(this)), ((struct s_140075a70_38 *)(*(uint64_u *)(sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) + 8))))));
    this->f0x180_64 = 0;
    return this->vt->vf18(this);
}
