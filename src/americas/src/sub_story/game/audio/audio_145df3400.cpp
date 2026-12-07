#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145df3400.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_1441f6c70.h"
#include "americas/src/sub_story/game/vfx/vfx_1441ffa60.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145858710.h"

int32_t sub_145df3400(void)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4, v6;

    *(uint32_u *)&g_149a626f0 = 0x3f800000;
    *(uint32_u *)&g_149a62644 = 0;
    *(uint64_u *)&g_149a62650 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_149a62650)) + 8) = 0;
    *(uint64_u *)&g_149a62690 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_149a62690)) + 8) = 0;
    *(uint64_u *)&g_149a62660 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_149a62660)) + 8) = 0;
    *(uint64_u *)&g_149a626a0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_149a626a0)) + 8) = 0;
    *(uint64_u *)&g_149a62670 = 0;
    *(uint64_u *)(((char *)((void *)&g_149a62670)) + 8) = 0x3f800000;
    *(uint64_u *)&g_149a626b0 = 0;
    *(uint64_u *)(((char *)((void *)&g_149a626b0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_149a62680 = 0;
    *(uint128_t *)&g_149a626c0 = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(v2, 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)&g_149a626d0 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    v5 = v_fround_rtz32x4(v2);
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)&g_149a626e0 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3f800000, 0, 1, 4, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    *(uint64_u *)&g_149a62708 = 127;
    *(uint64_u *)&g_149a62700 = 0xffffffff00000000;
    *(uint32_u *)&g_149a62710 = 0;
    *(uint32_u *)&g_149a6271c = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a62730))->ctor(0x9c71e6b0);
    *(ptr_u *)&g_149a62730 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a62760 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_149a62730))->vf0();
    return atexit(sub_1441f6c70);
}
