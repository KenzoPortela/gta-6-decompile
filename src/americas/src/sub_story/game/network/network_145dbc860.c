#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbc860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43510.h"
#include "americas/src/sub_story/game/control/control_141035140.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/camera/camera_1412e6250.h"
#include "americas/src/sub_story/game/network/network_1416261e0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df28a0.h"
#include "americas/src/sub_story/game/task/ai_14524f790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f290.h"

void sub_145dbc860(void)
{
    uint64_t local_38;

    if (*(int32_u *)&g_1498c5f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5f40);
        if (*(uint32_u *)&g_1498c5f40 == -1) {
            *(uint64_u *)&g_1498c5df0 = 0xffff0000;
            *(uint128_t *)&g_1498c5de0 = 0;
            *(uint32_u *)&g_1498c5df8 = 0xffffffff;
            *(uint128_u *)&g_1498c5dfc = 0;
            *(uint64_u *)&g_1498c5e0a = 0;
            *(uint32_u *)&g_1498c5e12 = 0xffff;
            *(uint16_u *)&g_1498c5e16 = 0;
            *(uint32_u *)&g_1498c5e18 = 0xffffffff;
            *(uint128_u *)&g_1498c5e1c = 0;
            *(uint64_u *)&g_1498c5e2a = 0;
            *(uint32_u *)&g_1498c5e32 = 0xffff;
            *(uint16_u *)&g_1498c5e36 = 0;
            *(uint32_u *)&g_1498c5e38 = 0xffffffff;
            *(uint128_u *)&g_1498c5e3c = 0;
            *(uint64_u *)&g_1498c5e4a = 0;
            *(uint32_u *)&g_1498c5e52 = 0xffff;
            *(uint16_u *)&g_1498c5e56 = 0;
            *(uint32_u *)&g_1498c5e58 = 0xffffffff;
            *(uint64_u *)&g_1498c5e6a = 0;
            *(uint128_u *)&g_1498c5e5c = 0;
            *(uint32_u *)&g_1498c5e72 = 0xffff;
            *(uint16_u *)&g_1498c5e76 = 0;
            *(uint32_u *)&g_1498c5e78 = 0xffffffff;
            *(uint64_u *)&g_1498c5e8a = 0;
            *(uint128_u *)&g_1498c5e7c = 0;
            *(uint32_u *)&g_1498c5e92 = 0xffff;
            *(uint16_u *)&g_1498c5e96 = 0;
            *(uint32_u *)&g_1498c5e98 = 0xffffffff;
            *(uint64_u *)&g_1498c5eaa = 0;
            *(uint128_u *)&g_1498c5e9c = 0;
            *(uint32_u *)&g_1498c5eb2 = 0xffff;
            *(uint16_u *)&g_1498c5eb6 = 0;
            *(uint32_u *)&g_1498c5eb8 = 0xffffffff;
            *(uint128_u *)&g_1498c5ebc = 0;
            *(uint64_u *)&g_1498c5eca = 0;
            *(uint32_u *)&g_1498c5ed2 = 0xffff;
            *(uint16_u *)&g_1498c5ed6 = 0;
            *(uint32_u *)&g_1498c5ed8 = 0xffffffff;
            *(uint64_u *)&g_1498c5eea = 0;
            *(uint128_u *)&g_1498c5edc = 0;
            *(uint32_u *)&g_1498c5ef2 = 0xffff;
            *(uint16_u *)&g_1498c5ef6 = 0;
            *(uint32_u *)&g_1498c5ef8 = 0xffffffff;
            *(uint64_u *)&g_1498c5f0a = 0;
            *(uint128_u *)&g_1498c5efc = 0;
            *(uint32_u *)&g_1498c5f12 = 0xffff;
            *(uint16_u *)&g_1498c5f16 = 0;
            *(uint32_u *)&g_1498c5f18 = 0xffffffff;
            *(uint64_u *)&g_1498c5f2a = 0;
            *(uint128_u *)&g_1498c5f1c = 0;
            *(uint32_u *)&g_1498c5f32 = 0xffff;
            *(uint16_u *)&g_1498c5f36 = 0;
            *(uint64_u *)&g_1498c5f38 = 0xffffffff;
            sub_1455db934(&g_1498c5f40);
        }
    }
    local_38 = 4720;
    sub_14129d500(&g_1498c5de0, 0xfc908608, &local_38, 0x80000013, 4, 0, sub_141035140, 4);
    local_38 = 0x49b71;
    sub_14129d500(&g_1498c5e00, 0x43a467f7, &local_38, 0x8000000b, 6, 1, sub_14524f790, 4);
    local_38 = 0x249b70;
    sub_14129d500(&g_1498c5e20, 0x8e5bd2c7, &local_38, 0x80000013, 7, 0, sub_14079a840, 4);
    local_38 = 0x49b71;
    sub_14129d500(&g_1498c5e40, 0xca752fa2, &local_38, 0x80000011, 6, 1, sub_140a97d80, 4);
    local_38 = 0x93b0;
    sub_14129d500(&g_1498c5e60, 0xe63ebdc1, &local_38, 0x80000013, 5, 0, sub_143df28a0, 4);
    local_38 = 5040;
    sub_14129d500(&g_1498c5e80, 0xc143c03b, &local_38, 0x80000013, 4, 0, sub_1416261e0, 4);
    local_38 = 5040;
    sub_14129d500(&g_1498c5ea0, 0x1d14e834, &local_38, 0x80000013, 4, 0, sub_145b8f290, 4);
    local_38 = 4977;
    sub_14129d500(&g_1498c5ec0, 0x8ef65372, &local_38, 0x80000011, 4, 1, sub_143df2930, 4);
    local_38 = 48;
    sub_14129d500(&g_1498c5ee0, 0xc61c6527, &local_38, 0x80000013, 1, 0, sub_140f43510, 4);
    local_38 = 113;
    sub_14129d500(&g_1498c5f00, 0x757f4c02, &local_38, 0x8000000b, 2, 1, sub_143df29c0, 4);
    local_38 = 112;
    sub_14129d500(&g_1498c5f20, 0x1f665148, &local_38, 0x80000013, 2, 0, sub_1412e6250, 4);
    return;
}
