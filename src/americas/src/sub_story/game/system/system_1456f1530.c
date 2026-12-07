#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f1530.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"

void sub_1456f1530(void)
{
    sub_1456f16b0();
    sub_1456f1580();
    sub_1456f15b0();
    if (*(uint64_u *)&g_1471c0f00 == 0) {
        sub_140b60c30(&g_1471c0f00);
        *(uint16_u *)&g_1471b9558 = (uint16_t)sub_1456f1600();
    }
    *(uint8_t *)&g_1471b955c = 1;
    return;
}

void sub_1456f1580(void)
{
    *(uint32_u *)&g_1471b9551 = 0;
    *(uint64_u *)&g_1471c0f00 = 0;
    *(uint16_u *)&g_1471b9555 = 0;
    *(uint16_u *)&g_1471b955e = 0;
    *(uint16_u *)&g_1471b9558 = 0;
    return;
}

void sub_1456f15b0(void)
{
    *(uint8_t *)&g_1471b9551 = (uint8_t)sub_1456f1600();
    *(uint8_t *)&g_1471b9552 = (uint8_t)sub_1456f1600();
    *(uint8_t *)&g_1471b9553 = (uint8_t)sub_1456f1600();
    *(uint8_t *)&g_1471b9554 = (uint8_t)sub_1456f1600();
    *(uint8_t *)&g_1471b9555 = (uint8_t)sub_1456f1600();
    *(uint8_t *)&g_1471b9556 = (uint8_t)sub_1456f1600();
    return;
}

int32_t sub_1456f1600(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint32_u *)&g_1471b9560;
    v2 = *(uint32_u *)&g_1471b9564;
    v5 = v2 + 1907;
    v3 = *(uint32_u *)&g_1471b9568;
    v4 = v1 + 7;
    v6 = v3 + 0x120d3;
    *(uint32_u *)&g_1471b9560 = v4;
    *(uint32_u *)&g_1471b9564 = v5;
    *(uint32_u *)&g_1471b9568 = v6;
    if (__builtin_expect(!!(v4 > 9972), 0)) {
        v7 = v1 - 9864;
        *(uint32_u *)&g_1471b9560 = v7;
        v8 = v7;
    } else {
        v8 = v4;
    }
    if (__builtin_expect(!!(v5 > 0x18696), 0)) {
        v9 = v2 + 0xfffea7ee;
        *(uint32_u *)&g_1471b9564 = v9;
        v10 = v9;
    } else {
        v10 = v5;
    }
    if (v6 < 0x36dd9) {
        v11 = v6;
    } else {
        v12 = v3 - 0x5716;
        *(uint32_u *)&g_1471b9568 = v12;
        v11 = v12;
    }
    v13 = v8 * *(uint32_u *)&g_1471b956c + (v10 + v11);
    *(uint32_u *)&g_1471b956c = v13;
    return (v13 & 0x3fff) ^ (v13 >> 16);
}

void sub_1456f16b0(void)
{
    uint8_t local_10[8];

    *(uint32_u *)&g_1471b9560 = 971;
    *(uint32_u *)&g_1471b9564 = 0x2b69;
    *(uint32_u *)&g_1471b9568 = 0x19782;
    *(uint32_u *)&g_1471b956c = 4181;
    sub_140b60c30(local_10);
    *(uint32_u *)&g_1471b956c = *(uint32_u *)&g_1471b956c + (*(uint16_u *)&local_10[2] ^ *(uint16_u *)local_10 ^ *(uint16_u *)&local_10[4] ^ *(uint16_u *)&local_10[6]);
    return;
}
