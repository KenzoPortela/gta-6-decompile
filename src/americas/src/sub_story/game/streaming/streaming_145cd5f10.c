#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a260.h"

void sub_145cd5f10(void)
{
    uint16_t v1;
    uint128_t v2, v4, v6, v7;
    struct s_145cd5f10_34 *v3;
    struct s_140006b10_0 *v5;
    uint64_t v8;
    uint8_t local_e8[208];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b993e6;
    v2 = insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32);
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = insert128((uint128_t)*(uint32_u *)&g_148fdc558, *(uint32_u *)&g_148fdc55c, 32, 32);
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[44] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e8[76] = 0xffffffffffffffff;
    v5 = (struct s_140006b10_0 *)v3->f0x12a8_64;
    *(uint64_u *)&local_e8[84] = 0;
    *(uint32_u *)&local_e8[92] = 3;
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
    v6 = v_sitof32x4(v2);
    *(uint64_u *)&local_e8[144] = 0x3f7851ec3f666666;
    *(uint64_u *)&local_e8[152] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[160] = 0x13ca3d70a;
    v7 = v_sitof32x4(v4);
    *(uint64_u *)&local_e8[168] = 0x3eaa7efa3f000000;
    *(uint64_u *)&local_e8[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[200] = 0;
    *(uint128_u *)&local_e8[184] = 0;
    *(uint128_u *)local_e8 = insert128(v6, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6), 64, 64);
    *(uint64_u *)&local_e8[32] = v7;
    *(uint64_u *)&local_e8[40] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    if (v1 != 0) {
        v8 = (uint32_t)v1 >> 2;
        sub_144da8e20(v5, v1, sub_144e3d460(v5, v1, local_e8, 208));
        *(uint16_u *)((void *)v5 + (v8 << 1) + 0x70c0) = 0;
    }
    return;
}
