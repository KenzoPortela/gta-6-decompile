#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437cb890.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"

struct class_1465098c0 *class_1465098c0::ctor_2()
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    this->vt = ((struct class_1465098c0_vtbl *)((void *)&g_1465098c0));
    this->f0x10_64 = 0x1ffff0001ffff;
    this->f0x18_32 = 0x1ffff;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 32) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v4;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xff7fffffff7fffff;
    this->f0x60_8 = this->f0x60_8 & 0x40;
    this->f0x61_8 = this->f0x61_8 | 1;
    return this;
}
