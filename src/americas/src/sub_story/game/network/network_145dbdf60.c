#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbdf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbdf60(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c59e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c59e0);
        if (*(uint32_u *)&g_1498c59e0 == -1) {
            *(uint64_u *)&g_1498c59d0 = 0xffff0000;
            *(uint128_t *)&g_1498c59c0 = 0;
            *(uint64_u *)&g_1498c59d8 = 0xffffffff;
            sub_1455db934(&g_1498c59e0);
        }
    }
    local_8 = 54;
    sub_14129d500(&g_1498c59c0, 0x61b0768, &local_8, 0x80000000, 1, 1, sub_140004380, 48);
    return;
}

void sub_145dbe020(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c5a10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5a10);
        if (*(uint32_u *)&g_1498c5a10 == -1) {
            *(uint64_u *)&g_1498c5a00 = 0xffff0000;
            *(uint128_t *)&g_1498c59f0 = 0;
            *(uint64_u *)&g_1498c5a08 = 0xffffffff;
            sub_1455db934(&g_1498c5a10);
        }
    }
    local_8 = 54;
    sub_14129d500(&g_1498c59f0, 0x717574a7, &local_8, 0x80000000, 1, 1, sub_140004380, 48);
    return;
}

void sub_145dbe0e0(void)
{
    uint64_t local_40;

    if (*(int32_u *)&g_1498c5b00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5b00);
        if (*(uint32_u *)&g_1498c5b00 == -1) {
            *(uint64_u *)&g_1498c5a30 = 0xffff0000;
            *(uint128_t *)&g_1498c5a20 = 0;
            *(uint32_u *)&g_1498c5a38 = 0xffffffff;
            *(uint128_u *)&g_1498c5a3c = 0;
            *(uint64_u *)&g_1498c5a4a = 0;
            *(uint32_u *)&g_1498c5a52 = 0xffff;
            *(uint16_u *)&g_1498c5a56 = 0;
            *(uint32_u *)&g_1498c5a58 = 0xffffffff;
            *(uint128_u *)&g_1498c5a5c = 0;
            *(uint64_u *)&g_1498c5a6a = 0;
            *(uint32_u *)&g_1498c5a72 = 0xffff;
            *(uint16_u *)&g_1498c5a76 = 0;
            *(uint32_u *)&g_1498c5a78 = 0xffffffff;
            *(uint128_u *)&g_1498c5a7c = 0;
            *(uint64_u *)&g_1498c5a8a = 0;
            *(uint32_u *)&g_1498c5a92 = 0xffff;
            *(uint16_u *)&g_1498c5a96 = 0;
            *(uint32_u *)&g_1498c5a98 = 0xffffffff;
            *(uint64_u *)&g_1498c5aaa = 0;
            *(uint128_u *)&g_1498c5a9c = 0;
            *(uint32_u *)&g_1498c5ab2 = 0xffff;
            *(uint16_u *)&g_1498c5ab6 = 0;
            *(uint32_u *)&g_1498c5ab8 = 0xffffffff;
            *(uint64_u *)&g_1498c5aca = 0;
            *(uint128_u *)&g_1498c5abc = 0;
            *(uint32_u *)&g_1498c5ad2 = 0xffff;
            *(uint16_u *)&g_1498c5ad6 = 0;
            *(uint32_u *)&g_1498c5ad8 = 0xffffffff;
            *(uint64_u *)&g_1498c5aea = 0;
            *(uint128_u *)&g_1498c5adc = 0;
            *(uint32_u *)&g_1498c5af2 = 0xffff;
            *(uint16_u *)&g_1498c5af6 = 0;
            *(uint64_u *)&g_1498c5af8 = 0xffffffff;
            sub_1455db934(&g_1498c5b00);
        }
    }
    local_40 = 49;
    sub_14129d500(&g_1498c5a20, 0x8e244a88, &local_40, 0x8000000b, 1, 1, sub_140004380, 48);
    local_40 = 49;
    sub_14129d500(&g_1498c5a40, 0x3b7dd36f, &local_40, 0x80000011, 1, 1, sub_140004380, 48);
    local_40 = 432;
    sub_14129d500(&g_1498c5a60, 0x89923fd2, &local_40, 0x80000013, 2, 0, sub_140004380, 48);
    local_40 = 48;
    sub_14129d500(&g_1498c5a80, 0xc61c6527, &local_40, 0x80000013, 1, 0, sub_140004380, 48);
    local_40 = 433;
    sub_14129d500(&g_1498c5aa0, 0xb99e1747, &local_40, 0x80000011, 2, 1, sub_140004380, 48);
    local_40 = 944;
    sub_14129d500(&g_1498c5ac0, 0xedddfa98, &local_40, 0x80000013, 3, 0, sub_140004380, 48);
    local_40 = 432;
    sub_14129d500(&g_1498c5ae0, 0x31fde548, &local_40, 0x80000013, 2, 0, sub_140004380, 48);
    return;
}

void sub_145dbe3f0(void)
{
    uint64_t local_48;

    if (*(int32_u *)&g_1498c5bb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5bb0);
        if (*(uint32_u *)&g_1498c5bb0 == -1) {
            *(uint64_u *)&g_1498c5b20 = 0xffff0000;
            *(uint128_t *)&g_1498c5b10 = 0;
            *(uint32_u *)&g_1498c5b28 = 0xffffffff;
            *(uint128_u *)&g_1498c5b2c = 0;
            *(uint64_u *)&g_1498c5b3a = 0;
            *(uint32_u *)&g_1498c5b42 = 0xffff;
            *(uint16_u *)&g_1498c5b46 = 0;
            *(uint32_u *)&g_1498c5b48 = 0xffffffff;
            *(uint128_u *)&g_1498c5b4c = 0;
            *(uint64_u *)&g_1498c5b5a = 0;
            *(uint32_u *)&g_1498c5b62 = 0xffff;
            *(uint16_u *)&g_1498c5b66 = 0;
            *(uint32_u *)&g_1498c5b68 = 0xffffffff;
            *(uint128_u *)&g_1498c5b6c = 0;
            *(uint64_u *)&g_1498c5b7a = 0;
            *(uint32_u *)&g_1498c5b82 = 0xffff;
            *(uint16_u *)&g_1498c5b86 = 0;
            *(uint32_u *)&g_1498c5b88 = 0xffffffff;
            *(uint64_u *)&g_1498c5b9a = 0;
            *(uint128_u *)&g_1498c5b8c = 0;
            *(uint32_u *)&g_1498c5ba2 = 0xffff;
            *(uint16_u *)&g_1498c5ba6 = 0;
            *(uint64_u *)&g_1498c5ba8 = 0xffffffff;
            sub_1455db934(&g_1498c5bb0);
        }
    }
    local_48 = 118;
    sub_14129d500(&g_1498c5b10, 0x9816cebe, &local_48, 0xffffffff, 2, 1, sub_140004380, 48);
    local_48 = 3184;
    sub_14129d500(&g_1498c5b30, 0xe6acd497, &local_48, 0x80000013, 3, 0, sub_140004380, 48);
    local_48 = 433;
    sub_14129d500(&g_1498c5b50, 0xf9dbb2bb, &local_48, 0x8000000b, 2, 1, sub_140004380, 48);
    local_48 = 3184;
    sub_14129d500(&g_1498c5b70, 0x8e5bd2c7, &local_48, 0x80000013, 3, 0, sub_140004380, 48);
    local_48 = 112;
    sub_14129d500(&g_1498c5b90, 0xc2d56cf9, &local_48, 0x80000013, 2, 0, sub_140004380, 48);
    return;
}

void sub_145dbe650(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c5be0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5be0);
        if (*(uint32_u *)&g_1498c5be0 == -1) {
            *(uint64_u *)&g_1498c5bd0 = 0xffff0000;
            *(uint128_t *)&g_1498c5bc0 = 0;
            *(uint64_u *)&g_1498c5bd8 = 0xffffffff;
            sub_1455db934(&g_1498c5be0);
        }
    }
    local_8 = 49;
    sub_14129d500(&g_1498c5bc0, 0x8e244a88, &local_8, 0x8000000b, 1, 1, sub_140004380, 48);
    return;
}

void sub_145dbe710(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c5c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5c10);
        if (*(uint32_u *)&g_1498c5c10 == -1) {
            *(uint64_u *)&g_1498c5c00 = 0xffff0000;
            *(uint128_t *)&g_1498c5bf0 = 0;
            *(uint64_u *)&g_1498c5c08 = 0xffffffff;
            sub_1455db934(&g_1498c5c10);
        }
    }
    local_8 = 118;
    sub_14129d500(&g_1498c5bf0, 0x9816cebe, &local_8, 0xffffffff, 2, 1, sub_140004380, 48);
    return;
}

void sub_145dbe7d0(void)
{
    uint64_t local_48;

    if (*(int32_u *)&g_1498c5d20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5d20);
        if (*(uint32_u *)&g_1498c5d20 == -1) {
            *(uint64_u *)&g_1498c5c30 = 0xffff0000;
            *(uint128_t *)&g_1498c5c20 = 0;
            *(uint32_u *)&g_1498c5c38 = 0xffffffff;
            *(uint128_u *)&g_1498c5c3c = 0;
            *(uint64_u *)&g_1498c5c4a = 0;
            *(uint32_u *)&g_1498c5c52 = 0xffff;
            *(uint16_u *)&g_1498c5c56 = 0;
            *(uint32_u *)&g_1498c5c58 = 0xffffffff;
            *(uint128_u *)&g_1498c5c5c = 0;
            *(uint64_u *)&g_1498c5c6a = 0;
            *(uint32_u *)&g_1498c5c72 = 0xffff;
            *(uint16_u *)&g_1498c5c76 = 0;
            *(uint32_u *)&g_1498c5c78 = 0xffffffff;
            *(uint128_u *)&g_1498c5c7c = 0;
            *(uint64_u *)&g_1498c5c8a = 0;
            *(uint32_u *)&g_1498c5c92 = 0xffff;
            *(uint16_u *)&g_1498c5c96 = 0;
            *(uint32_u *)&g_1498c5c98 = 0xffffffff;
            *(uint64_u *)&g_1498c5caa = 0;
            *(uint128_u *)&g_1498c5c9c = 0;
            *(uint32_u *)&g_1498c5cb2 = 0xffff;
            *(uint16_u *)&g_1498c5cb6 = 0;
            *(uint32_u *)&g_1498c5cb8 = 0xffffffff;
            *(uint64_u *)&g_1498c5cca = 0;
            *(uint128_u *)&g_1498c5cbc = 0;
            *(uint32_u *)&g_1498c5cd2 = 0xffff;
            *(uint16_u *)&g_1498c5cd6 = 0;
            *(uint32_u *)&g_1498c5cd8 = 0xffffffff;
            *(uint64_u *)&g_1498c5cea = 0;
            *(uint128_u *)&g_1498c5cdc = 0;
            *(uint32_u *)&g_1498c5cf2 = 0xffff;
            *(uint16_u *)&g_1498c5cf6 = 0;
            *(uint32_u *)&g_1498c5cf8 = 0xffffffff;
            *(uint128_u *)&g_1498c5cfc = 0;
            *(uint64_u *)&g_1498c5d0a = 0;
            *(uint32_u *)&g_1498c5d12 = 0xffff;
            *(uint16_u *)&g_1498c5d16 = 0;
            *(uint64_u *)&g_1498c5d18 = 0xffffffff;
            sub_1455db934(&g_1498c5d20);
        }
    }
    local_48 = 438;
    sub_14129d500(&g_1498c5c20, 0x9816cebe, &local_48, 0xffffffff, 2, 1, sub_140004380, 48);
    local_48 = 3504;
    sub_14129d500(&g_1498c5c40, 0xe6acd497, &local_48, 0xffffffff, 3, 0, sub_140004380, 48);
    local_48 = 54;
    sub_14129d500(&g_1498c5c60, 0x4091e5e8, &local_48, 0xffffffff, 1, 1, sub_140004380, 48);
    local_48 = 54;
    sub_14129d500(&g_1498c5c80, 0xf776bdce, &local_48, 0xffffffff, 1, 1, sub_140004380, 48);
    local_48 = 432;
    sub_14129d500(&g_1498c5ca0, 0x89923fd2, &local_48, 0x80000013, 2, 0, sub_140004380, 48);
    local_48 = 433;
    sub_14129d500(&g_1498c5cc0, 0xc8be298e, &local_48, 0x80000011, 2, 1, sub_140004380, 48);
    local_48 = 433;
    sub_14129d500(&g_1498c5ce0, 0x31fde548, &local_48, 0x80000011, 2, 1, sub_140004380, 48);
    local_48 = 2993;
    sub_14129d500(&g_1498c5d00, 0x2eaf19c5, &local_48, 0x80000011, 3, 1, sub_140004380, 48);
    return;
}

void sub_145dbeb40(void)
{
    uint64_t local_38;

    if (*(int32_u *)&g_1498c5dd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5dd0);
        if (*(uint32_u *)&g_1498c5dd0 == -1) {
            *(uint64_u *)&g_1498c5d40 = 0xffff0000;
            *(uint128_t *)&g_1498c5d30 = 0;
            *(uint32_u *)&g_1498c5d48 = 0xffffffff;
            *(uint128_u *)&g_1498c5d4c = 0;
            *(uint64_u *)&g_1498c5d5a = 0;
            *(uint32_u *)&g_1498c5d62 = 0xffff;
            *(uint16_u *)&g_1498c5d66 = 0;
            *(uint32_u *)&g_1498c5d68 = 0xffffffff;
            *(uint128_u *)&g_1498c5d6c = 0;
            *(uint64_u *)&g_1498c5d7a = 0;
            *(uint32_u *)&g_1498c5d82 = 0xffff;
            *(uint16_u *)&g_1498c5d86 = 0;
            *(uint32_u *)&g_1498c5d88 = 0xffffffff;
            *(uint128_u *)&g_1498c5d8c = 0;
            *(uint64_u *)&g_1498c5d9a = 0;
            *(uint32_u *)&g_1498c5da2 = 0xffff;
            *(uint16_u *)&g_1498c5da6 = 0;
            *(uint32_u *)&g_1498c5da8 = 0xffffffff;
            *(uint64_u *)&g_1498c5dba = 0;
            *(uint128_u *)&g_1498c5dac = 0;
            *(uint32_u *)&g_1498c5dc2 = 0xffff;
            *(uint16_u *)&g_1498c5dc6 = 0;
            *(uint64_u *)&g_1498c5dc8 = 0xffffffff;
            sub_1455db934(&g_1498c5dd0);
        }
    }
    local_38 = 438;
    sub_14129d500(&g_1498c5d30, 0x9816cebe, &local_38, 0xffffffff, 2, 1, sub_140004380, 48);
    local_38 = 54;
    sub_14129d500(&g_1498c5d50, 0x4091e5e8, &local_38, 0xffffffff, 1, 1, sub_140004380, 48);
    local_38 = 54;
    sub_14129d500(&g_1498c5d70, 0xf776bdce, &local_38, 0xffffffff, 1, 1, sub_140004380, 48);
    local_38 = 433;
    sub_14129d500(&g_1498c5d90, 0xc8be298e, &local_38, 0x80000011, 2, 1, sub_140004380, 48);
    local_38 = 2993;
    sub_14129d500(&g_1498c5db0, 0x2eaf19c5, &local_38, 0x80000011, 3, 1, sub_140004380, 48);
    return;
}
