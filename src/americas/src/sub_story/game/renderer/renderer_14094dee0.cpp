#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14094dee0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a45a0.h"

uint64_t class_146195020::vf2()
{
    return ((struct class_1465f43a0 *)((struct class_1465f43a0 *)this))->vf2();
}

uint64_t class_1465f43a0::vf2()
{
    uint64_t v1, v5;
    uint128_t v2, v4;
    float v3;
    uint64_t local_20;

    v1 = *(uint64_u *)QueryPerformanceCounter;
    v2 = ((fn_t)v1)(&local_20);
    v3 = (float)(int64_t)(local_20 - this->f0x228_64) * *(float_u *)&g_14abc3ca4;
    v4 = insert128(v2, as_u32(v3), 0, 32);
    this->f0x238_f32 = v3;
    sub_1443a4710(((char *)((void *)this)) + 564, v4);
    ((fn_t)v1)(&local_20, v4);
    this->f0x228_64 = local_20;
    ((fn_t)v1)(&local_20);
    this->f0x8_64 = local_20;
    ((fn_t)v1)(&local_20);
    v5 = local_20;
    this->f0x220_64 = v5;
    this->f0x230_32 = 0;
    return v5;
}
