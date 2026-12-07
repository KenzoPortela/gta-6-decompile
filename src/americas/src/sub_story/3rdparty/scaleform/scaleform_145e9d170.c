#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_14135e620.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/renderer/renderer_144d01a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145e9d170(void)
{
    uint64_t local_18;

    if (*(int32_u *)&g_14abc3ca0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14abc3ca0);
        if (*(uint32_u *)&g_14abc3ca0 == -1) {
            *(uint64_u *)&g_14abc3c70 = 0xffff0000;
            *(uint128_t *)&g_14abc3c60 = 0;
            *(uint32_u *)&g_14abc3c78 = 0xffffffff;
            *(uint128_u *)&g_14abc3c7c = 0;
            *(uint64_u *)&g_14abc3c8a = 0;
            *(uint32_u *)&g_14abc3c92 = 0xffff;
            *(uint16_u *)&g_14abc3c96 = 0;
            *(uint64_u *)&g_14abc3c98 = 0xffffffff;
            sub_1455db934(&g_14abc3ca0);
        }
    }
    local_18 = 0;
    sub_14129d500(&g_14abc3c60, 0xbe4d6162, &local_18, 0x80000013, 0, 0, sub_144d01b50, 0);
    local_18 = 48;
    sub_14129d500(&g_14abc3c80, 0xfabcf987, &local_18, 0x80000013, 1, 0, sub_14135e620, 0);
    return;
}
