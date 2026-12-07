#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db9b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df6f30.h"
#include "americas/src/sub_story/game/network/network_143df6f60.h"
#include "americas/src/sub_story/game/network/network_143df6f90.h"
#include "americas/src/sub_story/game/network/network_143df6fc0.h"
#include "americas/src/sub_story/game/network/network_143df6ff0.h"
#include "americas/src/sub_story/game/network/network_143df7020.h"
#include "americas/src/sub_story/game/network/network_143df7050.h"
#include "americas/src/sub_story/game/network/network_143df70a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145812490.h"

void sub_145db9b50(void)
{
    uint64_t local_38;

    if (*(int32_u *)&g_1498c66e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c66e0);
        if (*(uint32_u *)&g_1498c66e0 == -1) {
            *(uint64_u *)&g_1498c6490 = 0xffff0000;
            *(uint128_t *)&g_1498c6480 = 0;
            *(uint32_u *)&g_1498c6498 = 0xffffffff;
            *(uint128_u *)&g_1498c649c = 0;
            *(uint64_u *)&g_1498c64aa = 0;
            *(uint32_u *)&g_1498c64b2 = 0xffff;
            *(uint16_u *)&g_1498c64b6 = 0;
            *(uint32_u *)&g_1498c64b8 = 0xffffffff;
            *(uint128_u *)&g_1498c64bc = 0;
            *(uint64_u *)&g_1498c64ca = 0;
            *(uint32_u *)&g_1498c64d2 = 0xffff;
            *(uint16_u *)&g_1498c64d6 = 0;
            *(uint32_u *)&g_1498c64d8 = 0xffffffff;
            *(uint128_u *)&g_1498c64dc = 0;
            *(uint64_u *)&g_1498c64ea = 0;
            *(uint32_u *)&g_1498c64f2 = 0xffff;
            *(uint16_u *)&g_1498c64f6 = 0;
            *(uint32_u *)&g_1498c64f8 = 0xffffffff;
            *(uint64_u *)&g_1498c650a = 0;
            *(uint128_u *)&g_1498c64fc = 0;
            *(uint32_u *)&g_1498c6512 = 0xffff;
            *(uint16_u *)&g_1498c6516 = 0;
            *(uint32_u *)&g_1498c6518 = 0xffffffff;
            *(uint64_u *)&g_1498c652a = 0;
            *(uint128_u *)&g_1498c651c = 0;
            *(uint32_u *)&g_1498c6532 = 0xffff;
            *(uint16_u *)&g_1498c6536 = 0;
            *(uint32_u *)&g_1498c6538 = 0xffffffff;
            *(uint64_u *)&g_1498c654a = 0;
            *(uint128_u *)&g_1498c653c = 0;
            *(uint32_u *)&g_1498c6552 = 0xffff;
            *(uint16_u *)&g_1498c6556 = 0;
            *(uint32_u *)&g_1498c6558 = 0xffffffff;
            *(uint128_u *)&g_1498c655c = 0;
            *(uint64_u *)&g_1498c656a = 0;
            *(uint32_u *)&g_1498c6572 = 0xffff;
            *(uint16_u *)&g_1498c6576 = 0;
            *(uint32_u *)&g_1498c6578 = 0xffffffff;
            *(uint64_u *)&g_1498c658a = 0;
            *(uint128_u *)&g_1498c657c = 0;
            *(uint32_u *)&g_1498c6592 = 0xffff;
            *(uint16_u *)&g_1498c6596 = 0;
            *(uint32_u *)&g_1498c6598 = 0xffffffff;
            *(uint64_u *)&g_1498c65aa = 0;
            *(uint128_u *)&g_1498c659c = 0;
            *(uint32_u *)&g_1498c65b2 = 0xffff;
            *(uint16_u *)&g_1498c65b6 = 0;
            *(uint32_u *)&g_1498c65b8 = 0xffffffff;
            *(uint64_u *)&g_1498c65ca = 0;
            *(uint128_u *)&g_1498c65bc = 0;
            *(uint32_u *)&g_1498c65d2 = 0xffff;
            *(uint16_u *)&g_1498c65d6 = 0;
            *(uint32_u *)&g_1498c65d8 = 0xffffffff;
            *(uint64_u *)&g_1498c65ea = 0;
            *(uint128_u *)&g_1498c65dc = 0;
            *(uint32_u *)&g_1498c65f2 = 0xffff;
            *(uint16_u *)&g_1498c65f6 = 0;
            *(uint32_u *)&g_1498c65f8 = 0xffffffff;
            *(uint64_u *)&g_1498c660a = 0;
            *(uint128_u *)&g_1498c65fc = 0;
            *(uint32_u *)&g_1498c6612 = 0xffff;
            *(uint16_u *)&g_1498c6616 = 0;
            *(uint32_u *)&g_1498c6618 = 0xffffffff;
            *(uint64_u *)&g_1498c662a = 0;
            *(uint128_u *)&g_1498c661c = 0;
            *(uint32_u *)&g_1498c6632 = 0xffff;
            *(uint16_u *)&g_1498c6636 = 0;
            *(uint32_u *)&g_1498c6638 = 0xffffffff;
            *(uint64_u *)&g_1498c664a = 0;
            *(uint128_u *)&g_1498c663c = 0;
            *(uint32_u *)&g_1498c6652 = 0xffff;
            *(uint16_u *)&g_1498c6656 = 0;
            *(uint32_u *)&g_1498c6658 = 0xffffffff;
            *(uint64_u *)&g_1498c666a = 0;
            *(uint128_u *)&g_1498c665c = 0;
            *(uint32_u *)&g_1498c6672 = 0xffff;
            *(uint16_u *)&g_1498c6676 = 0;
            *(uint32_u *)&g_1498c6678 = 0xffffffff;
            *(uint64_u *)&g_1498c668a = 0;
            *(uint128_u *)&g_1498c667c = 0;
            *(uint32_u *)&g_1498c6692 = 0xffff;
            *(uint16_u *)&g_1498c6696 = 0;
            *(uint32_u *)&g_1498c6698 = 0xffffffff;
            *(uint64_u *)&g_1498c66aa = 0;
            *(uint128_u *)&g_1498c669c = 0;
            *(uint32_u *)&g_1498c66b2 = 0xffff;
            *(uint16_u *)&g_1498c66b6 = 0;
            *(uint32_u *)&g_1498c66b8 = 0xffffffff;
            *(uint64_u *)&g_1498c66ca = 0;
            *(uint128_u *)&g_1498c66bc = 0;
            *(uint32_u *)&g_1498c66d2 = 0xffff;
            *(uint16_u *)&g_1498c66d6 = 0;
            *(uint64_u *)&g_1498c66d8 = 0xffffffff;
            sub_1455db934(&g_1498c66e0);
        }
    }
    local_38 = 49;
    sub_14129d500(&g_1498c6480, 0x2d1a8a5f, &local_38, 0x8000000b, 1, 1, sub_14098a520, 0);
    local_38 = 49;
    sub_14129d500(&g_1498c64a0, 0x8f4ea4f6, &local_38, 0x8000000c, 1, 1, sub_143df6f30, 0);
    local_38 = 50;
    sub_14129d500(&g_1498c64c0, 0x30b79289, &local_38, 0x8000000d, 1, 1, sub_145812490, 0);
    local_38 = 50;
    sub_14129d500(&g_1498c64e0, 0x8f0ec40, &local_38, 0x8000000e, 1, 1, sub_143df6f70, 0);
    local_38 = 49;
    sub_14129d500(&g_1498c6500, 0xc4573c12, &local_38, 0x80000009, 1, 1, sub_143df6f90, 0);
    local_38 = 49;
    sub_14129d500(&g_1498c6520, 0xb866fe46, &local_38, 0x8000000a, 1, 1, sub_143df6fc0, 0);
    local_38 = 49;
    sub_14129d500(&g_1498c6540, 0xedb9e41c, &local_38, 0x80000007, 1, 1, sub_143df6ff0, 0);
    local_38 = 49;
    sub_14129d500(&g_1498c6560, 0xdecb09ba, &local_38, 0x80000008, 1, 1, sub_143df7020, 0);
    local_38 = 49;
    sub_14129d500(&g_1498c6580, 0xfc08c5cd, &local_38, 0x80000011, 1, 1, sub_143df7070, 0);
    local_38 = 113;
    sub_14129d500(&g_1498c65a0, 0x2d1a8a5f, &local_38, 0x8000000b, 2, 1, sub_143df70d0, 0);
    local_38 = 113;
    sub_14129d500(&g_1498c65c0, 0x8f4ea4f6, &local_38, 0x8000000c, 2, 1, sub_143df7100, 0);
    local_38 = 114;
    sub_14129d500(&g_1498c65e0, 0x30b79289, &local_38, 0x8000000d, 2, 1, sub_143df7160, 0);
    local_38 = 114;
    sub_14129d500(&g_1498c6600, 0x8f0ec40, &local_38, 0x8000000e, 2, 1, sub_143df7160, 0);
    local_38 = 113;
    sub_14129d500(&g_1498c6620, 0xc4573c12, &local_38, 0x80000009, 2, 1, sub_143df71c0, 0);
    local_38 = 113;
    sub_14129d500(&g_1498c6640, 0xb866fe46, &local_38, 0x8000000a, 2, 1, sub_143df71f0, 0);
    local_38 = 113;
    sub_14129d500(&g_1498c6660, 0xedb9e41c, &local_38, 0x80000007, 2, 1, sub_143df7220, 0);
    local_38 = 113;
    sub_14129d500(&g_1498c6680, 0xdecb09ba, &local_38, 0x80000008, 2, 1, sub_143df7250, 0);
    local_38 = 51;
    sub_14129d500(&g_1498c66a0, 0xde9db7cc, &local_38, 0x8000000f, 1, 1, sub_143df72a0, 0);
    local_38 = 52;
    sub_14129d500(&g_1498c66c0, 0x26295f01, &local_38, 0x80000010, 1, 1, sub_143df73c0, 0);
    return;
}
