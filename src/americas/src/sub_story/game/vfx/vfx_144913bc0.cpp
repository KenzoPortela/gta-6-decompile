#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144913bc0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/audio/audio_1448db950.h"

int32_t class_14669cd90::vf1()
{
    v256_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_3c[12];
    uint8_t local_30[29];

    v1 = *(v256_t *)&g_146181f40;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(v256_u *)(((char *)((void *)this)) + 260) = v1;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 0;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)(((char *)((void *)this)) + 224) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f80000000000000;
    this->f0x124_8 = 0;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x57f1273f);
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0;
    *(uint64_u *)&local_30[16] = 0xffffffff00000000;
    *(uint32_u *)&local_30[24] = 0;
    *(uint32_u *)local_3c = 3;
    *(uint8_t *)&local_30[28] = 0;
    *(uint64_u *)&local_3c[4] = 0x3f40000000000000;
    return sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c)), ((struct s_140077fc0_33 *)(local_30)), 0);
}
