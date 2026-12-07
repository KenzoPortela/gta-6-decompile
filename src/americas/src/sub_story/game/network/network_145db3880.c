#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db3880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406b1970.h"
#include "americas/src/sub_story/game/network/network_140fa8ec0.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e86c0.h"
#include "americas/src/sub_story/game/stats/stats_14209e000.h"
#include "americas/src/sub_story/game/stats/stats_14209e030.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143dfe580.h"
#include "americas/src/sub_story/game/network/network_143dff0a0.h"
#include "americas/src/sub_story/game/network/network_143dff110.h"
#include "americas/src/sub_story/game/network/network_143dff280.h"
#include "americas/src/sub_story/game/network/network_143dff2d0.h"
#include "americas/src/sub_story/game/network/network_143dff350.h"
#include "americas/src/sub_story/game/network/network_143dff3c0.h"
#include "americas/src/sub_story/game/network/network_143dff500.h"
#include "americas/src/sub_story/game/network/network_143dff520.h"
#include "americas/src/sub_story/game/network/network_143dff680.h"
#include "americas/src/sub_story/game/network/network_143dff6b0.h"
#include "americas/src/sub_story/game/network/network_143dff740.h"
#include "americas/src/sub_story/game/network/network_143dff770.h"
#include "americas/src/sub_story/game/network/network_143dff7a0.h"
#include "americas/src/sub_story/game/network/network_143dff830.h"
#include "americas/src/sub_story/game/network/network_143dff8a0.h"
#include "americas/src/sub_story/game/network/network_143dff9c0.h"
#include "americas/src/sub_story/game/network/network_143dff9f0.h"
#include "americas/src/sub_story/game/network/network_143dffa80.h"
#include "americas/src/sub_story/game/network/network_143dffaf0.h"
#include "americas/src/sub_story/game/network/network_143dffb20.h"
#include "americas/src/sub_story/game/network/network_143dffc40.h"
#include "americas/src/sub_story/game/network/network_143dffc70.h"
#include "americas/src/sub_story/game/network/network_143dffd00.h"
#include "americas/src/sub_story/game/network/network_143dffd70.h"
#include "americas/src/sub_story/game/network/network_143dffe80.h"
#include "americas/src/sub_story/game/network/network_143dffeb0.h"
#include "americas/src/sub_story/game/network/network_143dfff40.h"
#include "americas/src/sub_story/game/renderer/renderer_143dfffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143dfffe0.h"
#include "americas/src/sub_story/game/network/network_143e000f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e00120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db3880(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7940 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7940);
        if (*(uint32_u *)&g_1498c7940 == -1) {
            *(uint64_u *)&g_1498c7890 = 0xffff0000;
            *(uint128_t *)&g_1498c7880 = 0;
            *(uint32_u *)&g_1498c7898 = 0xffffffff;
            *(uint128_u *)&g_1498c789c = 0;
            *(uint64_u *)&g_1498c78aa = 0;
            *(uint32_u *)&g_1498c78b2 = 0xffff;
            *(uint16_u *)&g_1498c78b6 = 0;
            *(uint32_u *)&g_1498c78b8 = 0xffffffff;
            *(uint128_u *)&g_1498c78bc = 0;
            *(uint64_u *)&g_1498c78ca = 0;
            *(uint32_u *)&g_1498c78d2 = 0xffff;
            *(uint16_u *)&g_1498c78d6 = 0;
            *(uint32_u *)&g_1498c78d8 = 0xffffffff;
            *(uint128_u *)&g_1498c78dc = 0;
            *(uint64_u *)&g_1498c78ea = 0;
            *(uint32_u *)&g_1498c78f2 = 0xffff;
            *(uint16_u *)&g_1498c78f6 = 0;
            *(uint32_u *)&g_1498c78f8 = 0xffffffff;
            *(uint64_u *)&g_1498c790a = 0;
            *(uint128_u *)&g_1498c78fc = 0;
            *(uint32_u *)&g_1498c7912 = 0xffff;
            *(uint16_u *)&g_1498c7916 = 0;
            *(uint32_u *)&g_1498c7918 = 0xffffffff;
            *(uint64_u *)&g_1498c792a = 0;
            *(uint128_u *)&g_1498c791c = 0;
            *(uint32_u *)&g_1498c7932 = 0xffff;
            *(uint16_u *)&g_1498c7936 = 0;
            *(uint64_u *)&g_1498c7938 = 0xffffffff;
            sub_1455db934(&g_1498c7940);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7880, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_143dfff80, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c78a0, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_143dfffb0, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c78c0, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143e00070, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c78e0, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143e000c0, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c7900, 0x6728c691, &local_28, 0x80000007, 1, 1, sub_143e000f0, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7920, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143e00180, 0);
    return;
}

void sub_145db3b40(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7a10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7a10);
        if (*(uint32_u *)&g_1498c7a10 == -1) {
            *(uint64_u *)&g_1498c7960 = 0xffff0000;
            *(uint128_t *)&g_1498c7950 = 0;
            *(uint32_u *)&g_1498c7968 = 0xffffffff;
            *(uint128_u *)&g_1498c796c = 0;
            *(uint64_u *)&g_1498c797a = 0;
            *(uint32_u *)&g_1498c7982 = 0xffff;
            *(uint16_u *)&g_1498c7986 = 0;
            *(uint32_u *)&g_1498c7988 = 0xffffffff;
            *(uint128_u *)&g_1498c798c = 0;
            *(uint64_u *)&g_1498c799a = 0;
            *(uint32_u *)&g_1498c79a2 = 0xffff;
            *(uint16_u *)&g_1498c79a6 = 0;
            *(uint32_u *)&g_1498c79a8 = 0xffffffff;
            *(uint128_u *)&g_1498c79ac = 0;
            *(uint64_u *)&g_1498c79ba = 0;
            *(uint32_u *)&g_1498c79c2 = 0xffff;
            *(uint16_u *)&g_1498c79c6 = 0;
            *(uint32_u *)&g_1498c79c8 = 0xffffffff;
            *(uint64_u *)&g_1498c79da = 0;
            *(uint128_u *)&g_1498c79cc = 0;
            *(uint32_u *)&g_1498c79e2 = 0xffff;
            *(uint16_u *)&g_1498c79e6 = 0;
            *(uint32_u *)&g_1498c79e8 = 0xffffffff;
            *(uint64_u *)&g_1498c79fa = 0;
            *(uint128_u *)&g_1498c79ec = 0;
            *(uint32_u *)&g_1498c7a02 = 0xffff;
            *(uint16_u *)&g_1498c7a06 = 0;
            *(uint64_u *)&g_1498c7a08 = 0xffffffff;
            sub_1455db934(&g_1498c7a10);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7950, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_143dffd40, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7970, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_143dfe580, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7990, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dffe00, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c79b0, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dffe50, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c79d0, 0x6728c691, &local_28, 0x80000008, 1, 1, sub_143dffe80, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c79f0, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dfff10, 0);
    return;
}

void sub_145db3e00(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7ae0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7ae0);
        if (*(uint32_u *)&g_1498c7ae0 == -1) {
            *(uint64_u *)&g_1498c7a30 = 0xffff0000;
            *(uint128_t *)&g_1498c7a20 = 0;
            *(uint32_u *)&g_1498c7a38 = 0xffffffff;
            *(uint128_u *)&g_1498c7a3c = 0;
            *(uint64_u *)&g_1498c7a4a = 0;
            *(uint32_u *)&g_1498c7a52 = 0xffff;
            *(uint16_u *)&g_1498c7a56 = 0;
            *(uint32_u *)&g_1498c7a58 = 0xffffffff;
            *(uint128_u *)&g_1498c7a5c = 0;
            *(uint64_u *)&g_1498c7a6a = 0;
            *(uint32_u *)&g_1498c7a72 = 0xffff;
            *(uint16_u *)&g_1498c7a76 = 0;
            *(uint32_u *)&g_1498c7a78 = 0xffffffff;
            *(uint128_u *)&g_1498c7a7c = 0;
            *(uint64_u *)&g_1498c7a8a = 0;
            *(uint32_u *)&g_1498c7a92 = 0xffff;
            *(uint16_u *)&g_1498c7a96 = 0;
            *(uint32_u *)&g_1498c7a98 = 0xffffffff;
            *(uint64_u *)&g_1498c7aaa = 0;
            *(uint128_u *)&g_1498c7a9c = 0;
            *(uint32_u *)&g_1498c7ab2 = 0xffff;
            *(uint16_u *)&g_1498c7ab6 = 0;
            *(uint32_u *)&g_1498c7ab8 = 0xffffffff;
            *(uint64_u *)&g_1498c7aca = 0;
            *(uint128_u *)&g_1498c7abc = 0;
            *(uint32_u *)&g_1498c7ad2 = 0xffff;
            *(uint16_u *)&g_1498c7ad6 = 0;
            *(uint64_u *)&g_1498c7ad8 = 0xffffffff;
            sub_1455db934(&g_1498c7ae0);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7a20, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_143dffac0, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7a40, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_143dffaf0, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7a60, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dffbc0, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c7a80, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dffc10, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c7aa0, 0x6728c691, &local_28, 0x80000009, 1, 1, sub_143dffc40, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7ac0, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dffcd0, 0);
    return;
}

void sub_145db40c0(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7bb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7bb0);
        if (*(uint32_u *)&g_1498c7bb0 == -1) {
            *(uint64_u *)&g_1498c7b00 = 0xffff0000;
            *(uint128_t *)&g_1498c7af0 = 0;
            *(uint32_u *)&g_1498c7b08 = 0xffffffff;
            *(uint128_u *)&g_1498c7b0c = 0;
            *(uint64_u *)&g_1498c7b1a = 0;
            *(uint32_u *)&g_1498c7b22 = 0xffff;
            *(uint16_u *)&g_1498c7b26 = 0;
            *(uint32_u *)&g_1498c7b28 = 0xffffffff;
            *(uint128_u *)&g_1498c7b2c = 0;
            *(uint64_u *)&g_1498c7b3a = 0;
            *(uint32_u *)&g_1498c7b42 = 0xffff;
            *(uint16_u *)&g_1498c7b46 = 0;
            *(uint32_u *)&g_1498c7b48 = 0xffffffff;
            *(uint128_u *)&g_1498c7b4c = 0;
            *(uint64_u *)&g_1498c7b5a = 0;
            *(uint32_u *)&g_1498c7b62 = 0xffff;
            *(uint16_u *)&g_1498c7b66 = 0;
            *(uint32_u *)&g_1498c7b68 = 0xffffffff;
            *(uint64_u *)&g_1498c7b7a = 0;
            *(uint128_u *)&g_1498c7b6c = 0;
            *(uint32_u *)&g_1498c7b82 = 0xffff;
            *(uint16_u *)&g_1498c7b86 = 0;
            *(uint32_u *)&g_1498c7b88 = 0xffffffff;
            *(uint64_u *)&g_1498c7b9a = 0;
            *(uint128_u *)&g_1498c7b8c = 0;
            *(uint32_u *)&g_1498c7ba2 = 0xffff;
            *(uint16_u *)&g_1498c7ba6 = 0;
            *(uint64_u *)&g_1498c7ba8 = 0xffffffff;
            sub_1455db934(&g_1498c7bb0);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7af0, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_143dff870, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7b10, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_14209e000, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7b30, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff940, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c7b50, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff990, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c7b70, 0x6728c691, &local_28, 0x8000000a, 1, 1, sub_143dff9c0, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7b90, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dffa50, 0);
    return;
}

void sub_145db4380(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7c80 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7c80);
        if (*(uint32_u *)&g_1498c7c80 == -1) {
            *(uint64_u *)&g_1498c7bd0 = 0xffff0000;
            *(uint128_t *)&g_1498c7bc0 = 0;
            *(uint32_u *)&g_1498c7bd8 = 0xffffffff;
            *(uint128_u *)&g_1498c7bdc = 0;
            *(uint64_u *)&g_1498c7bea = 0;
            *(uint32_u *)&g_1498c7bf2 = 0xffff;
            *(uint16_u *)&g_1498c7bf6 = 0;
            *(uint32_u *)&g_1498c7bf8 = 0xffffffff;
            *(uint128_u *)&g_1498c7bfc = 0;
            *(uint64_u *)&g_1498c7c0a = 0;
            *(uint32_u *)&g_1498c7c12 = 0xffff;
            *(uint16_u *)&g_1498c7c16 = 0;
            *(uint32_u *)&g_1498c7c18 = 0xffffffff;
            *(uint128_u *)&g_1498c7c1c = 0;
            *(uint64_u *)&g_1498c7c2a = 0;
            *(uint32_u *)&g_1498c7c32 = 0xffff;
            *(uint16_u *)&g_1498c7c36 = 0;
            *(uint32_u *)&g_1498c7c38 = 0xffffffff;
            *(uint64_u *)&g_1498c7c4a = 0;
            *(uint128_u *)&g_1498c7c3c = 0;
            *(uint32_u *)&g_1498c7c52 = 0xffff;
            *(uint16_u *)&g_1498c7c56 = 0;
            *(uint32_u *)&g_1498c7c58 = 0xffffffff;
            *(uint64_u *)&g_1498c7c6a = 0;
            *(uint128_u *)&g_1498c7c5c = 0;
            *(uint32_u *)&g_1498c7c72 = 0xffff;
            *(uint16_u *)&g_1498c7c76 = 0;
            *(uint64_u *)&g_1498c7c78 = 0xffffffff;
            sub_1455db934(&g_1498c7c80);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7bc0, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_1406b1970, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7be0, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_143dff500, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7c00, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff740, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c7c20, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_1413e86c0, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c7c40, 0x6728c691, &local_28, 0x8000000b, 1, 1, sub_143dff770, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7c60, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dff800, 0);
    return;
}

void sub_145db4640(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7d50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7d50);
        if (*(uint32_u *)&g_1498c7d50 == -1) {
            *(uint64_u *)&g_1498c7ca0 = 0xffff0000;
            *(uint128_t *)&g_1498c7c90 = 0;
            *(uint32_u *)&g_1498c7ca8 = 0xffffffff;
            *(uint128_u *)&g_1498c7cac = 0;
            *(uint64_u *)&g_1498c7cba = 0;
            *(uint32_u *)&g_1498c7cc2 = 0xffff;
            *(uint16_u *)&g_1498c7cc6 = 0;
            *(uint32_u *)&g_1498c7cc8 = 0xffffffff;
            *(uint128_u *)&g_1498c7ccc = 0;
            *(uint64_u *)&g_1498c7cda = 0;
            *(uint32_u *)&g_1498c7ce2 = 0xffff;
            *(uint16_u *)&g_1498c7ce6 = 0;
            *(uint32_u *)&g_1498c7ce8 = 0xffffffff;
            *(uint128_u *)&g_1498c7cec = 0;
            *(uint64_u *)&g_1498c7cfa = 0;
            *(uint32_u *)&g_1498c7d02 = 0xffff;
            *(uint16_u *)&g_1498c7d06 = 0;
            *(uint32_u *)&g_1498c7d08 = 0xffffffff;
            *(uint64_u *)&g_1498c7d1a = 0;
            *(uint128_u *)&g_1498c7d0c = 0;
            *(uint32_u *)&g_1498c7d22 = 0xffff;
            *(uint16_u *)&g_1498c7d26 = 0;
            *(uint32_u *)&g_1498c7d28 = 0xffffffff;
            *(uint64_u *)&g_1498c7d3a = 0;
            *(uint128_u *)&g_1498c7d2c = 0;
            *(uint32_u *)&g_1498c7d42 = 0xffff;
            *(uint16_u *)&g_1498c7d46 = 0;
            *(uint64_u *)&g_1498c7d48 = 0xffffffff;
            sub_1455db934(&g_1498c7d50);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7c90, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_140fa8ec0, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7cb0, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_143dff500, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7cd0, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff5d0, 84);
    local_28 = 105;
    sub_14129d500(&g_1498c7cf0, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff620, 84);
    local_28 = 49;
    sub_14129d500(&g_1498c7d10, 0x6728c691, &local_28, 0x8000000c, 1, 1, sub_143dff680, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7d30, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dff710, 0);
    return;
}

void sub_145db4900(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7e20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7e20);
        if (*(uint32_u *)&g_1498c7e20 == -1) {
            *(uint64_u *)&g_1498c7d70 = 0xffff0000;
            *(uint128_t *)&g_1498c7d60 = 0;
            *(uint32_u *)&g_1498c7d78 = 0xffffffff;
            *(uint128_u *)&g_1498c7d7c = 0;
            *(uint64_u *)&g_1498c7d8a = 0;
            *(uint32_u *)&g_1498c7d92 = 0xffff;
            *(uint16_u *)&g_1498c7d96 = 0;
            *(uint32_u *)&g_1498c7d98 = 0xffffffff;
            *(uint128_u *)&g_1498c7d9c = 0;
            *(uint64_u *)&g_1498c7daa = 0;
            *(uint32_u *)&g_1498c7db2 = 0xffff;
            *(uint16_u *)&g_1498c7db6 = 0;
            *(uint32_u *)&g_1498c7db8 = 0xffffffff;
            *(uint128_u *)&g_1498c7dbc = 0;
            *(uint64_u *)&g_1498c7dca = 0;
            *(uint32_u *)&g_1498c7dd2 = 0xffff;
            *(uint16_u *)&g_1498c7dd6 = 0;
            *(uint32_u *)&g_1498c7dd8 = 0xffffffff;
            *(uint64_u *)&g_1498c7dea = 0;
            *(uint128_u *)&g_1498c7ddc = 0;
            *(uint32_u *)&g_1498c7df2 = 0xffff;
            *(uint16_u *)&g_1498c7df6 = 0;
            *(uint32_u *)&g_1498c7df8 = 0xffffffff;
            *(uint64_u *)&g_1498c7e0a = 0;
            *(uint128_u *)&g_1498c7dfc = 0;
            *(uint32_u *)&g_1498c7e12 = 0xffff;
            *(uint16_u *)&g_1498c7e16 = 0;
            *(uint64_u *)&g_1498c7e18 = 0xffffffff;
            sub_1455db934(&g_1498c7e20);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7d60, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_143dff390, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7d80, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_14209e030, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7da0, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff480, 84);
    local_28 = 169;
    sub_14129d500(&g_1498c7dc0, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff4d0, 84);
    local_28 = 50;
    sub_14129d500(&g_1498c7de0, 0x6728c691, &local_28, 0x8000000d, 1, 1, sub_143dff2b0, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7e00, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dff320, 0);
    return;
}

void sub_145db4bc0(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c7ef0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7ef0);
        if (*(uint32_u *)&g_1498c7ef0 == -1) {
            *(uint64_u *)&g_1498c7e40 = 0xffff0000;
            *(uint128_t *)&g_1498c7e30 = 0;
            *(uint32_u *)&g_1498c7e48 = 0xffffffff;
            *(uint128_u *)&g_1498c7e4c = 0;
            *(uint64_u *)&g_1498c7e5a = 0;
            *(uint32_u *)&g_1498c7e62 = 0xffff;
            *(uint16_u *)&g_1498c7e66 = 0;
            *(uint32_u *)&g_1498c7e68 = 0xffffffff;
            *(uint128_u *)&g_1498c7e6c = 0;
            *(uint64_u *)&g_1498c7e7a = 0;
            *(uint32_u *)&g_1498c7e82 = 0xffff;
            *(uint16_u *)&g_1498c7e86 = 0;
            *(uint32_u *)&g_1498c7e88 = 0xffffffff;
            *(uint128_u *)&g_1498c7e8c = 0;
            *(uint64_u *)&g_1498c7e9a = 0;
            *(uint32_u *)&g_1498c7ea2 = 0xffff;
            *(uint16_u *)&g_1498c7ea6 = 0;
            *(uint32_u *)&g_1498c7ea8 = 0xffffffff;
            *(uint64_u *)&g_1498c7eba = 0;
            *(uint128_u *)&g_1498c7eac = 0;
            *(uint32_u *)&g_1498c7ec2 = 0xffff;
            *(uint16_u *)&g_1498c7ec6 = 0;
            *(uint32_u *)&g_1498c7ec8 = 0xffffffff;
            *(uint64_u *)&g_1498c7eda = 0;
            *(uint128_u *)&g_1498c7ecc = 0;
            *(uint32_u *)&g_1498c7ee2 = 0xffff;
            *(uint16_u *)&g_1498c7ee6 = 0;
            *(uint64_u *)&g_1498c7ee8 = 0xffffffff;
            sub_1455db934(&g_1498c7ef0);
        }
    }
    local_28 = 46;
    sub_14129d500(&g_1498c7e30, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_143dff0e0, 84);
    local_28 = 41;
    sub_14129d500(&g_1498c7e50, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_14209e030, 84);
    local_28 = 425;
    sub_14129d500(&g_1498c7e70, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff200, 84);
    local_28 = 169;
    sub_14129d500(&g_1498c7e90, 0xe1d4c673, &local_28, 0x8000000b, 2, 1, sub_143dff250, 84);
    local_28 = 50;
    sub_14129d500(&g_1498c7eb0, 0x6728c691, &local_28, 0x8000000e, 1, 1, sub_143dff2b0, 0);
    local_28 = 369;
    sub_14129d500(&g_1498c7ed0, 0x31f3b4b8, &local_28, 0x80000011, 2, 1, sub_143dff320, 0);
    return;
}
