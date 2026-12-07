#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db6d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe290.h"
#include "americas/src/sub_story/game/system/system_14193c320.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_141b9f930.h"
#include "americas/src/sub_story/game/stats/stats_14209ded0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df8880.h"
#include "americas/src/sub_story/game/network/network_143df8a90.h"
#include "americas/src/sub_story/game/network/network_143df8b00.h"
#include "americas/src/sub_story/game/network/network_143df8b70.h"
#include "americas/src/sub_story/game/network/network_143df92b0.h"
#include "americas/src/sub_story/game/network/network_143df94c0.h"
#include "americas/src/sub_story/game/network/network_143df9530.h"
#include "americas/src/sub_story/game/script/script_143df95a0.h"
#include "americas/src/sub_story/game/script/script_143df99d0.h"
#include "americas/src/sub_story/game/network/network_143df9f60.h"
#include "americas/src/sub_story/game/network/network_143dfb500.h"
#include "americas/src/sub_story/game/network/network_143dfb580.h"
#include "americas/src/sub_story/game/network/network_143dfb7a0.h"
#include "americas/src/sub_story/game/network/network_143dfb8b0.h"
#include "americas/src/sub_story/game/network/network_143dfb990.h"
#include "americas/src/sub_story/game/network/network_143dfba10.h"
#include "americas/src/sub_story/game/network/network_143dfbab0.h"
#include "americas/src/sub_story/game/network/network_143dfbb80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db6d00(uint64_t a1, void *a2)
{
    void *v1;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&local_58[8] = a1;
    if (*(int32_u *)&g_1498c86c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c86c0);
        if (*(uint32_u *)&g_1498c86c0 == -1) {
            *(uint64_u *)&g_1498c8570 = 0xffff0000;
            *(uint128_t *)&g_1498c8560 = 0;
            *(uint32_u *)&g_1498c8578 = 0xffffffff;
            *(uint128_u *)&g_1498c857c = 0;
            *(uint64_u *)&g_1498c858a = 0;
            *(uint32_u *)&g_1498c8592 = 0xffff;
            *(uint16_u *)&g_1498c8596 = 0;
            *(uint32_u *)&g_1498c8598 = 0xffffffff;
            *(uint128_u *)&g_1498c859c = 0;
            *(uint64_u *)&g_1498c85aa = 0;
            *(uint32_u *)&g_1498c85b2 = 0xffff;
            *(uint16_u *)&g_1498c85b6 = 0;
            *(uint32_u *)&g_1498c85b8 = 0xffffffff;
            *(uint128_u *)&g_1498c85bc = 0;
            *(uint64_u *)&g_1498c85ca = 0;
            *(uint32_u *)&g_1498c85d2 = 0xffff;
            *(uint16_u *)&g_1498c85d6 = 0;
            *(uint32_u *)&g_1498c85d8 = 0xffffffff;
            *(uint64_u *)&g_1498c85ea = 0;
            *(uint128_u *)&g_1498c85dc = 0;
            *(uint32_u *)&g_1498c85f2 = 0xffff;
            *(uint16_u *)&g_1498c85f6 = 0;
            *(uint32_u *)&g_1498c85f8 = 0xffffffff;
            *(uint64_u *)&g_1498c860a = 0;
            *(uint128_u *)&g_1498c85fc = 0;
            *(uint32_u *)&g_1498c8612 = 0xffff;
            *(uint16_u *)&g_1498c8616 = 0;
            *(uint32_u *)&g_1498c8618 = 0xffffffff;
            *(uint64_u *)&g_1498c862a = 0;
            *(uint128_u *)&g_1498c861c = 0;
            *(uint32_u *)&g_1498c8632 = 0xffff;
            *(uint16_u *)&g_1498c8636 = 0;
            *(uint32_u *)&g_1498c8638 = 0xffffffff;
            *(uint128_u *)&g_1498c863c = 0;
            *(uint64_u *)&g_1498c864a = 0;
            *(uint32_u *)&g_1498c8652 = 0xffff;
            *(uint16_u *)&g_1498c8656 = 0;
            *(uint32_u *)&g_1498c8658 = 0xffffffff;
            *(uint64_u *)&g_1498c866a = 0;
            *(uint128_u *)&g_1498c865c = 0;
            *(uint32_u *)&g_1498c8672 = 0xffff;
            *(uint16_u *)&g_1498c8676 = 0;
            *(uint32_u *)&g_1498c8678 = 0xffffffff;
            *(uint64_u *)&g_1498c868a = 0;
            *(uint128_u *)&g_1498c867c = 0;
            *(uint32_u *)&g_1498c8692 = 0xffff;
            *(uint16_u *)&g_1498c8696 = 0;
            *(uint32_u *)&g_1498c8698 = 0xffffffff;
            *(uint64_u *)&g_1498c86aa = 0;
            *(uint128_u *)&g_1498c869c = 0;
            *(uint32_u *)&g_1498c86b2 = 0xffff;
            *(uint16_u *)&g_1498c86b6 = 0;
            *(uint64_u *)&g_1498c86b8 = 0xffffffff;
            sub_1455db934(&g_1498c86c0);
        }
    }
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c8560, 0x5d09fe4c, local_58, 0x80000006, 1, 1, sub_143dfb500, 20);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c85c0, 0x82782f9a, local_58, 0x80000011, 2, 1, sub_143dfb5c0, 0);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c85e0, 0xbed37a21, local_58, 0x80000011, 2, 1, sub_143dfb6b0, 0);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498c8600, 0xd4df2ebf, local_58, 0x8000000b, 1, 1, sub_143dfb880, 20);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c8620, 0x12666b54, local_58, 0x80000006, 1, 1, sub_14209ded0, 20);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c8580, 0xfa15a6e7, local_58, 0x80000011, 2, 1, sub_143dfb900, 20);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498c85a0, 0xed9ab3da, local_58, 0x8000000b, 1, 1, sub_143dfb990, 20);
    *(uint64_u *)local_58 = 950;
    sub_14129d500(&g_1498c8640, 0x66f1683b, local_58, 0x80000014, 3, 1, sub_1413fe290, 20);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498c8660, 0x66f1683b, local_58, 0x80000014, 2, 1, sub_143dfba20, 20);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c8680, 0x184304d9, local_58, 0x80000005, 1, 1, sub_143dfbb00, 20);
    *(uint64_u *)local_58 = 945;
    sub_14129d500(&g_1498c86a0, 0x488220b7, local_58, 0x80000011, 3, 1, sub_143dfbbb0, 20);
    *(uint64_u *)local_58 = 0;
    sub_140070a30(&local_48, local_58, 16, 0);
    v1 = *(ptr_u *)&local_58[8];
    *(uint64_u *)a2 = local_48;
    *(uint32_u *)v1 = 16;
    return;
}

void sub_145db7200(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c87b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c87b0);
        if (*(uint32_u *)&g_1498c87b0 == -1) {
            *(uint64_u *)&g_1498c86e0 = 0xffff0000;
            *(uint128_t *)&g_1498c86d0 = 0;
            *(uint32_u *)&g_1498c86e8 = 0xffffffff;
            *(uint128_u *)&g_1498c86ec = 0;
            *(uint64_u *)&g_1498c86fa = 0;
            *(uint32_u *)&g_1498c8702 = 0xffff;
            *(uint16_u *)&g_1498c8706 = 0;
            *(uint32_u *)&g_1498c8708 = 0xffffffff;
            *(uint128_u *)&g_1498c870c = 0;
            *(uint64_u *)&g_1498c871a = 0;
            *(uint32_u *)&g_1498c8722 = 0xffff;
            *(uint16_u *)&g_1498c8726 = 0;
            *(uint32_u *)&g_1498c8728 = 0xffffffff;
            *(uint128_u *)&g_1498c872c = 0;
            *(uint64_u *)&g_1498c873a = 0;
            *(uint32_u *)&g_1498c8742 = 0xffff;
            *(uint16_u *)&g_1498c8746 = 0;
            *(uint32_u *)&g_1498c8748 = 0xffffffff;
            *(uint64_u *)&g_1498c875a = 0;
            *(uint128_u *)&g_1498c874c = 0;
            *(uint32_u *)&g_1498c8762 = 0xffff;
            *(uint16_u *)&g_1498c8766 = 0;
            *(uint32_u *)&g_1498c8768 = 0xffffffff;
            *(uint64_u *)&g_1498c877a = 0;
            *(uint128_u *)&g_1498c876c = 0;
            *(uint32_u *)&g_1498c8782 = 0xffff;
            *(uint16_u *)&g_1498c8786 = 0;
            *(uint32_u *)&g_1498c8788 = 0xffffffff;
            *(uint64_u *)&g_1498c879a = 0;
            *(uint128_u *)&g_1498c878c = 0;
            *(uint32_u *)&g_1498c87a2 = 0xffff;
            *(uint16_u *)&g_1498c87a6 = 0;
            *(uint64_u *)&g_1498c87a8 = 0xffffffff;
            sub_1455db934(&g_1498c87b0);
        }
    }
    local_28 = 3510;
    sub_14129d500(&g_1498c86d0, 0xd9508b7c, &local_28, 0x80000000, 3, 1, sub_141b9f930, 20);
    local_28 = 49;
    sub_14129d500(&g_1498c86f0, 0xe6e00b91, &local_28, 0x80000011, 1, 1, sub_143dfb000, 4);
    local_28 = 49;
    sub_14129d500(&g_1498c8710, 0xe316536b, &local_28, 0x80000011, 1, 1, sub_143dfb090, 4);
    local_28 = 54;
    sub_14129d500(&g_1498c8730, 0x3608971e, &local_28, 0x80000014, 1, 1, sub_143dfb120, 4);
    local_28 = 49;
    sub_14129d500(&g_1498c8750, 0x7e11e09f, &local_28, 0x80000011, 1, 1, sub_143dfb1a0, 4);
    local_28 = 49;
    sub_14129d500(&g_1498c8770, 0x492c74b1, &local_28, 0x80000011, 1, 1, sub_143dfb230, 4);
    local_28 = 49;
    sub_14129d500(&g_1498c8790, 0x154d1fe0, &local_28, 0x80000011, 1, 1, sub_143dfb2c0, 4);
    return;
}

void sub_145db7510(void *a1, void *a2)
{
    uint64_t local_48;
    uint64_t local_40;

    if (*(int32_u *)&g_1498c8840 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8840);
        if (*(uint32_u *)&g_1498c8840 == -1) {
            *(uint64_u *)&g_1498c87d0 = 0xffff0000;
            *(uint128_t *)&g_1498c87c0 = 0;
            *(uint32_u *)&g_1498c87d8 = 0xffffffff;
            *(uint128_u *)&g_1498c87dc = 0;
            *(uint64_u *)&g_1498c87ea = 0;
            *(uint32_u *)&g_1498c87f2 = 0xffff;
            *(uint16_u *)&g_1498c87f6 = 0;
            *(uint32_u *)&g_1498c87f8 = 0xffffffff;
            *(uint128_u *)&g_1498c87fc = 0;
            *(uint64_u *)&g_1498c880a = 0;
            *(uint32_u *)&g_1498c8812 = 0xffff;
            *(uint16_u *)&g_1498c8816 = 0;
            *(uint32_u *)&g_1498c8818 = 0xffffffff;
            *(uint128_u *)&g_1498c881c = 0;
            *(uint64_u *)&g_1498c882a = 0;
            *(uint32_u *)&g_1498c8832 = 0xffff;
            *(uint16_u *)&g_1498c8836 = 0;
            *(uint64_u *)&g_1498c8838 = 0xffffffff;
            sub_1455db934(&g_1498c8840);
        }
    }
    local_48 = 433;
    sub_14129d500(&g_1498c87c0, 0x82782f9a, &local_48, 0x80000011, 2, 1, sub_14193c320, 0);
    local_48 = 433;
    sub_14129d500(&g_1498c87e0, 0xbed37a21, &local_48, 0x80000011, 2, 1, sub_143dfaaa0, 0);
    local_48 = 54;
    sub_14129d500(&g_1498c8800, 0xc8af1741, &local_48, 0x80000005, 1, 1, sub_1419c3bd0, 4);
    local_48 = 54;
    sub_14129d500(&g_1498c8820, 0x278ab4e0, &local_48, 0x8000001e, 1, 1, sub_143dfab90, 4);
    *(uint32_u *)a1 = 32;
    local_48 = 32;
    sub_140070a30(&local_40, &local_48, 48, 0);
    *(uint64_u *)a2 = local_40;
    return;
}

void sub_145db7760(void *a1, void *a2)
{
    uint64_t local_48;
    uint64_t local_40;

    if (*(int32_u *)&g_1498c8950 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8950);
        if (*(uint32_u *)&g_1498c8950 == -1) {
            *(uint64_u *)&g_1498c8860 = 0xffff0000;
            *(uint128_t *)&g_1498c8850 = 0;
            *(uint32_u *)&g_1498c8868 = 0xffffffff;
            *(uint128_u *)&g_1498c886c = 0;
            *(uint64_u *)&g_1498c887a = 0;
            *(uint32_u *)&g_1498c8882 = 0xffff;
            *(uint16_u *)&g_1498c8886 = 0;
            *(uint32_u *)&g_1498c8888 = 0xffffffff;
            *(uint128_u *)&g_1498c888c = 0;
            *(uint64_u *)&g_1498c889a = 0;
            *(uint32_u *)&g_1498c88a2 = 0xffff;
            *(uint16_u *)&g_1498c88a6 = 0;
            *(uint32_u *)&g_1498c88a8 = 0xffffffff;
            *(uint128_u *)&g_1498c88ac = 0;
            *(uint64_u *)&g_1498c88ba = 0;
            *(uint32_u *)&g_1498c88c2 = 0xffff;
            *(uint16_u *)&g_1498c88c6 = 0;
            *(uint32_u *)&g_1498c88c8 = 0xffffffff;
            *(uint64_u *)&g_1498c88da = 0;
            *(uint128_u *)&g_1498c88cc = 0;
            *(uint32_u *)&g_1498c88e2 = 0xffff;
            *(uint16_u *)&g_1498c88e6 = 0;
            *(uint32_u *)&g_1498c88e8 = 0xffffffff;
            *(uint64_u *)&g_1498c88fa = 0;
            *(uint128_u *)&g_1498c88ec = 0;
            *(uint32_u *)&g_1498c8902 = 0xffff;
            *(uint16_u *)&g_1498c8906 = 0;
            *(uint32_u *)&g_1498c8908 = 0xffffffff;
            *(uint64_u *)&g_1498c891a = 0;
            *(uint128_u *)&g_1498c890c = 0;
            *(uint32_u *)&g_1498c8922 = 0xffff;
            *(uint16_u *)&g_1498c8926 = 0;
            *(uint32_u *)&g_1498c8928 = 0xffffffff;
            *(uint128_u *)&g_1498c892c = 0;
            *(uint64_u *)&g_1498c893a = 0;
            *(uint32_u *)&g_1498c8942 = 0xffff;
            *(uint16_u *)&g_1498c8946 = 0;
            *(uint64_u *)&g_1498c8948 = 0xffffffff;
            sub_1455db934(&g_1498c8950);
        }
    }
    local_48 = 433;
    sub_14129d500(&g_1498c8850, 0x82782f9a, &local_48, 0x80000011, 2, 1, sub_143df92e0, 0);
    local_48 = 433;
    sub_14129d500(&g_1498c8870, 0xbed37a21, &local_48, 0x80000011, 2, 1, sub_143df93d0, 0);
    local_48 = 438;
    sub_14129d500(&g_1498c8890, 0x98233cd0, &local_48, 0x80000000, 2, 1, sub_143df9f60, 4);
    local_48 = 3504;
    sub_14129d500(&g_1498c88b0, 0x544c48a5, &local_48, 0x80000013, 3, 0, sub_143dfa060, 4);
    local_48 = 54;
    sub_14129d500(&g_1498c88d0, 0x1b7b96c9, &local_48, 0x80000005, 1, 1, sub_143dfa1b0, 4);
    local_48 = 49;
    sub_14129d500(&g_1498c88f0, 0xe6e00b91, &local_48, 0x80000011, 1, 1, sub_143dfa230, 4);
    local_48 = 49;
    sub_14129d500(&g_1498c8910, 0xa85393ee, &local_48, 0x80000011, 1, 1, sub_143dfa2c0, 4);
    local_48 = 49;
    sub_14129d500(&g_1498c8930, 0x154d1fe0, &local_48, 0x80000011, 1, 1, sub_143dfa350, 4);
    *(uint32_u *)a1 = 24;
    local_48 = 0;
    sub_140070a30(&local_40, &local_48, 40, 0);
    *(uint64_u *)a2 = local_40;
    return;
}

void sub_145db7b30(void *a1, uint64_t a2)
{
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&local_58[8] = a2;
    if (*(int32_u *)&g_1498c8a80 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8a80);
        if (*(uint32_u *)&g_1498c8a80 == -1) {
            *(uint64_u *)&g_1498c8970 = 0xffff0000;
            *(uint128_t *)&g_1498c8960 = 0;
            *(uint32_u *)&g_1498c8978 = 0xffffffff;
            *(uint128_u *)&g_1498c897c = 0;
            *(uint64_u *)&g_1498c898a = 0;
            *(uint32_u *)&g_1498c8992 = 0xffff;
            *(uint16_u *)&g_1498c8996 = 0;
            *(uint32_u *)&g_1498c8998 = 0xffffffff;
            *(uint128_u *)&g_1498c899c = 0;
            *(uint64_u *)&g_1498c89aa = 0;
            *(uint32_u *)&g_1498c89b2 = 0xffff;
            *(uint16_u *)&g_1498c89b6 = 0;
            *(uint32_u *)&g_1498c89b8 = 0xffffffff;
            *(uint128_u *)&g_1498c89bc = 0;
            *(uint64_u *)&g_1498c89ca = 0;
            *(uint32_u *)&g_1498c89d2 = 0xffff;
            *(uint16_u *)&g_1498c89d6 = 0;
            *(uint32_u *)&g_1498c89d8 = 0xffffffff;
            *(uint64_u *)&g_1498c89ea = 0;
            *(uint128_u *)&g_1498c89dc = 0;
            *(uint32_u *)&g_1498c89f2 = 0xffff;
            *(uint16_u *)&g_1498c89f6 = 0;
            *(uint32_u *)&g_1498c89f8 = 0xffffffff;
            *(uint64_u *)&g_1498c8a0a = 0;
            *(uint128_u *)&g_1498c89fc = 0;
            *(uint32_u *)&g_1498c8a12 = 0xffff;
            *(uint16_u *)&g_1498c8a16 = 0;
            *(uint32_u *)&g_1498c8a18 = 0xffffffff;
            *(uint64_u *)&g_1498c8a2a = 0;
            *(uint128_u *)&g_1498c8a1c = 0;
            *(uint32_u *)&g_1498c8a32 = 0xffff;
            *(uint16_u *)&g_1498c8a36 = 0;
            *(uint32_u *)&g_1498c8a38 = 0xffffffff;
            *(uint128_u *)&g_1498c8a3c = 0;
            *(uint64_u *)&g_1498c8a4a = 0;
            *(uint32_u *)&g_1498c8a52 = 0xffff;
            *(uint16_u *)&g_1498c8a56 = 0;
            *(uint32_u *)&g_1498c8a58 = 0xffffffff;
            *(uint64_u *)&g_1498c8a6a = 0;
            *(uint128_u *)&g_1498c8a5c = 0;
            *(uint32_u *)&g_1498c8a72 = 0xffff;
            *(uint16_u *)&g_1498c8a76 = 0;
            *(uint64_u *)&g_1498c8a78 = 0xffffffff;
            sub_1455db934(&g_1498c8a80);
        }
    }
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c8960, 0x82782f9a, local_58, 0x80000011, 2, 1, sub_143df92e0, 0);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c8980, 0xbed37a21, local_58, 0x80000011, 2, 1, sub_143df93d0, 0);
    *(uint64_u *)local_58 = 3504;
    sub_14129d500(&g_1498c89a0, 0x28e732ad, local_58, 0x80000013, 3, 0, sub_143df99d0, 4);
    *(uint64_u *)local_58 = 3504;
    sub_14129d500(&g_1498c89c0, 0x797e262, local_58, 0x80000013, 3, 0, sub_143df9a60, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c89e0, 0x6284657b, local_58, 0x8000001a, 1, 1, sub_143df9af0, 4);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498c8a00, 0x6284657b, local_58, 0x8000001a, 2, 1, sub_143df9b70, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c8a20, 0xa3bcb389, local_58, 0x8000001a, 1, 1, sub_143df9c00, 4);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498c8a40, 0xa3bcb389, local_58, 0x8000001a, 2, 1, sub_143df9c80, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c8a60, 0x48d5c41, local_58, 0x80000005, 1, 1, sub_143df9d10, 4);
    *(uint32_u *)a1 = 56;
    *(uint64_u *)local_58 = 480;
    sub_140070a30(&local_48, local_58, 72, 0);
    *(uint64_u *)*(uint64_u *)&local_58[8] = local_48;
    return;
}

void sub_145db7f60(void *a1, void *a2)
{
    uint64_t local_50;
    uint64_t local_48;

    if (*(int32_u *)&g_1498c8bb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8bb0);
        if (*(uint32_u *)&g_1498c8bb0 == -1) {
            *(uint64_u *)&g_1498c8aa0 = 0xffff0000;
            *(uint128_t *)&g_1498c8a90 = 0;
            *(uint32_u *)&g_1498c8aa8 = 0xffffffff;
            *(uint128_u *)&g_1498c8aac = 0;
            *(uint64_u *)&g_1498c8aba = 0;
            *(uint32_u *)&g_1498c8ac2 = 0xffff;
            *(uint16_u *)&g_1498c8ac6 = 0;
            *(uint32_u *)&g_1498c8ac8 = 0xffffffff;
            *(uint128_u *)&g_1498c8acc = 0;
            *(uint64_u *)&g_1498c8ada = 0;
            *(uint32_u *)&g_1498c8ae2 = 0xffff;
            *(uint16_u *)&g_1498c8ae6 = 0;
            *(uint32_u *)&g_1498c8ae8 = 0xffffffff;
            *(uint128_u *)&g_1498c8aec = 0;
            *(uint64_u *)&g_1498c8afa = 0;
            *(uint32_u *)&g_1498c8b02 = 0xffff;
            *(uint16_u *)&g_1498c8b06 = 0;
            *(uint32_u *)&g_1498c8b08 = 0xffffffff;
            *(uint64_u *)&g_1498c8b1a = 0;
            *(uint128_u *)&g_1498c8b0c = 0;
            *(uint32_u *)&g_1498c8b22 = 0xffff;
            *(uint16_u *)&g_1498c8b26 = 0;
            *(uint32_u *)&g_1498c8b28 = 0xffffffff;
            *(uint64_u *)&g_1498c8b3a = 0;
            *(uint128_u *)&g_1498c8b2c = 0;
            *(uint32_u *)&g_1498c8b42 = 0xffff;
            *(uint16_u *)&g_1498c8b46 = 0;
            *(uint32_u *)&g_1498c8b48 = 0xffffffff;
            *(uint64_u *)&g_1498c8b5a = 0;
            *(uint128_u *)&g_1498c8b4c = 0;
            *(uint32_u *)&g_1498c8b62 = 0xffff;
            *(uint16_u *)&g_1498c8b66 = 0;
            *(uint32_u *)&g_1498c8b68 = 0xffffffff;
            *(uint128_u *)&g_1498c8b6c = 0;
            *(uint64_u *)&g_1498c8b7a = 0;
            *(uint32_u *)&g_1498c8b82 = 0xffff;
            *(uint16_u *)&g_1498c8b86 = 0;
            *(uint32_u *)&g_1498c8b88 = 0xffffffff;
            *(uint64_u *)&g_1498c8b9a = 0;
            *(uint128_u *)&g_1498c8b8c = 0;
            *(uint32_u *)&g_1498c8ba2 = 0xffff;
            *(uint16_u *)&g_1498c8ba6 = 0;
            *(uint64_u *)&g_1498c8ba8 = 0xffffffff;
            sub_1455db934(&g_1498c8bb0);
        }
    }
    local_50 = 433;
    sub_14129d500(&g_1498c8a90, 0x82782f9a, &local_50, 0x80000011, 2, 1, sub_143df92e0, 0);
    local_50 = 433;
    sub_14129d500(&g_1498c8ab0, 0xbed37a21, &local_50, 0x80000011, 2, 1, sub_143df93d0, 0);
    local_50 = 54;
    sub_14129d500(&g_1498c8ad0, 0xb27b31f6, &local_50, 0x8000001a, 1, 1, sub_143df94c0, 4);
    local_50 = 54;
    sub_14129d500(&g_1498c8af0, 0x3c2280c9, &local_50, 0x8000001a, 1, 1, sub_143df9530, 4);
    local_50 = 438;
    sub_14129d500(&g_1498c8b10, 0x98233cd0, &local_50, 0x80000000, 2, 1, sub_143df95a0, 4);
    local_50 = 3510;
    sub_14129d500(&g_1498c8b30, 0x98233cd0, &local_50, 0x80000000, 3, 1, sub_143df9630, 4);
    local_50 = 3504;
    sub_14129d500(&g_1498c8b50, 0x544c48a5, &local_50, 0x80000013, 3, 0, sub_143df96c0, 4);
    local_50 = 0x6db0;
    sub_14129d500(&g_1498c8b70, 0x544c48a5, &local_50, 0x80000013, 4, 0, sub_143df9750, 4);
    local_50 = 54;
    sub_14129d500(&g_1498c8b90, 0x54f863d9, &local_50, 0x80000005, 1, 1, sub_143df97e0, 4);
    *(uint32_u *)a1 = 64;
    local_50 = 992;
    sub_140070a30(&local_48, &local_50, 80, 0);
    *(uint64_u *)a2 = local_48;
    return;
}

void sub_145db8390(void *a1, void *a2)
{
    uint64_t local_50;
    uint64_t local_48;

    if (*(int32_u *)&g_1498c8d40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8d40);
        if (*(uint32_u *)&g_1498c8d40 == -1) {
            *(uint64_u *)&g_1498c8bd0 = 0xffff0000;
            *(uint128_t *)&g_1498c8bc0 = 0;
            *(uint32_u *)&g_1498c8bd8 = 0xffffffff;
            *(uint128_u *)&g_1498c8bdc = 0;
            *(uint64_u *)&g_1498c8bea = 0;
            *(uint32_u *)&g_1498c8bf2 = 0xffff;
            *(uint16_u *)&g_1498c8bf6 = 0;
            *(uint32_u *)&g_1498c8bf8 = 0xffffffff;
            *(uint128_u *)&g_1498c8bfc = 0;
            *(uint64_u *)&g_1498c8c0a = 0;
            *(uint32_u *)&g_1498c8c12 = 0xffff;
            *(uint16_u *)&g_1498c8c16 = 0;
            *(uint32_u *)&g_1498c8c18 = 0xffffffff;
            *(uint128_u *)&g_1498c8c1c = 0;
            *(uint64_u *)&g_1498c8c2a = 0;
            *(uint32_u *)&g_1498c8c32 = 0xffff;
            *(uint16_u *)&g_1498c8c36 = 0;
            *(uint32_u *)&g_1498c8c38 = 0xffffffff;
            *(uint64_u *)&g_1498c8c4a = 0;
            *(uint128_u *)&g_1498c8c3c = 0;
            *(uint32_u *)&g_1498c8c52 = 0xffff;
            *(uint16_u *)&g_1498c8c56 = 0;
            *(uint32_u *)&g_1498c8c58 = 0xffffffff;
            *(uint64_u *)&g_1498c8c6a = 0;
            *(uint128_u *)&g_1498c8c5c = 0;
            *(uint32_u *)&g_1498c8c72 = 0xffff;
            *(uint16_u *)&g_1498c8c76 = 0;
            *(uint32_u *)&g_1498c8c78 = 0xffffffff;
            *(uint64_u *)&g_1498c8c8a = 0;
            *(uint128_u *)&g_1498c8c7c = 0;
            *(uint32_u *)&g_1498c8c92 = 0xffff;
            *(uint16_u *)&g_1498c8c96 = 0;
            *(uint32_u *)&g_1498c8c98 = 0xffffffff;
            *(uint128_u *)&g_1498c8c9c = 0;
            *(uint64_u *)&g_1498c8caa = 0;
            *(uint32_u *)&g_1498c8cb2 = 0xffff;
            *(uint16_u *)&g_1498c8cb6 = 0;
            *(uint32_u *)&g_1498c8cb8 = 0xffffffff;
            *(uint64_u *)&g_1498c8cca = 0;
            *(uint128_u *)&g_1498c8cbc = 0;
            *(uint32_u *)&g_1498c8cd2 = 0xffff;
            *(uint16_u *)&g_1498c8cd6 = 0;
            *(uint32_u *)&g_1498c8cd8 = 0xffffffff;
            *(uint64_u *)&g_1498c8cea = 0;
            *(uint128_u *)&g_1498c8cdc = 0;
            *(uint32_u *)&g_1498c8cf2 = 0xffff;
            *(uint16_u *)&g_1498c8cf6 = 0;
            *(uint32_u *)&g_1498c8cf8 = 0xffffffff;
            *(uint64_u *)&g_1498c8d0a = 0;
            *(uint128_u *)&g_1498c8cfc = 0;
            *(uint32_u *)&g_1498c8d12 = 0xffff;
            *(uint16_u *)&g_1498c8d16 = 0;
            *(uint32_u *)&g_1498c8d18 = 0xffffffff;
            *(uint64_u *)&g_1498c8d2a = 0;
            *(uint128_u *)&g_1498c8d1c = 0;
            *(uint32_u *)&g_1498c8d32 = 0xffff;
            *(uint16_u *)&g_1498c8d36 = 0;
            *(uint64_u *)&g_1498c8d38 = 0xffffffff;
            sub_1455db934(&g_1498c8d40);
        }
    }
    local_50 = 433;
    sub_14129d500(&g_1498c8bc0, 0x82782f9a, &local_50, 0x80000011, 2, 1, sub_143df88b0, 0);
    local_50 = 433;
    sub_14129d500(&g_1498c8be0, 0xbed37a21, &local_50, 0x80000011, 2, 1, sub_143df89a0, 0);
    local_50 = 54;
    sub_14129d500(&g_1498c8c00, 0x8763a36a, &local_50, 0x80000005, 1, 1, sub_143df8a90, 4);
    local_50 = 49;
    sub_14129d500(&g_1498c8c20, 0xdbd81155, &local_50, 0x8000000b, 1, 1, sub_143df8b00, 4);
    local_50 = 54;
    sub_14129d500(&g_1498c8c40, 0x12666b54, &local_50, 0x80000006, 1, 1, sub_143df8b70, 20);
    local_50 = 54;
    sub_14129d500(&g_1498c8c60, 0x5d09fe4c, &local_50, 0x80000006, 1, 1, sub_143df8bf0, 20);
    local_50 = 49;
    sub_14129d500(&g_1498c8c80, 0xe4ac6ba8, &local_50, 0x80000011, 1, 1, sub_143df8c70, 4);
    local_50 = 49;
    sub_14129d500(&g_1498c8ca0, 0xb18db024, &local_50, 0x80000011, 1, 1, sub_143df8cf0, 4);
    local_50 = 49;
    sub_14129d500(&g_1498c8cc0, 0xd81981a6, &local_50, 0x80000011, 1, 1, sub_143df8d70, 4);
    local_50 = 49;
    sub_14129d500(&g_1498c8ce0, 0xb2b86fb3, &local_50, 0x80000011, 1, 1, sub_143df8df0, 4);
    local_50 = 54;
    sub_14129d500(&g_1498c8d00, 0xcb079d0f, &local_50, 0x80000000, 1, 1, sub_143df8fb0, 4);
    local_50 = 49;
    sub_14129d500(&g_1498c8d20, 0x9322ee93, &local_50, 0x80000011, 1, 1, sub_143df9030, 4);
    *(uint32_u *)a1 = 56;
    local_50 = 112;
    sub_140070a30(&local_48, &local_50, 56, 0);
    *(uint64_u *)a2 = local_48;
    return;
}
