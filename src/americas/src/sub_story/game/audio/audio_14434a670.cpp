#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a670.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141789370.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"

struct class_1465e83e0 *class_1465e83e0::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_1465e83a0 *)((struct class_1465e83a0 *)this))->ctor();
    this->vt = ((struct class_1465e83e0_vtbl *)((void *)&g_1465e83e0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    return this;
}
