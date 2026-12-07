#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae4ec0.h"
#include "americas/src/sub_story/game/system/system_142ae4e40.h"

void *class_146324140::vf1(void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = this->vt->vf3__purecall(this);
    v2 = sinf(v1);
    v3 = cosf(v1);
    v4 = (uint128_t)as_u32(this->f0x54_f32 + this->f0x40_f32);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 48));
    return a2;
}
