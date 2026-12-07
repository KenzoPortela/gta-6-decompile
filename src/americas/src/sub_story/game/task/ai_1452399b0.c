#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452399b0.h"
#include "americas/src/sub_story/game/task/ai_1403ac700.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/renderer/renderer_141f77f70.h"

uint64_t sub_1452399b0(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5;
    uint8_t v6, v7;

    *(uint32_u *)a3 = 0;
    v1 = a2 & 0xf000;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 4096 || v1 == 8192) {
            return sub_145239a60(a2, a3);
        }
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_149ab1ae8;
        v4 = a2;
        v5 = v4 + (uint64_t)g_149ab17e8;
        v6 = *(uint8_t *)(g_149ab18e8 + v4) ^ *(uint8_t *)v5;
        v7 = *(uint8_t *)((v3 << 8) + v5);
        if ((v6 & v7) != 0) {
            v8 = 4;
        } else {
            v8 = 0;
        }
        if ((*(uint8_t *)(g_149ab17e8 + ((v3 ^ 1) << 8) + v4) & v6) != 0) {
            v9 = 8;
        } else {
            v9 = 0;
        }
        *(uint32_u *)a3 = v9 | v8;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v2 = v7;
        } else {
            v2 = v7;
        }
    }
    return v2;
}

float sub_145239a60(uint64_t a1, void *a2)
{
    int32_t v1, v2;

    v1 = a1 - 4096;
    if (__builtin_expect(!!(v1 > 11), 0)) {
        v2 = (uint32_t)a1 - 8192;
        if (__builtin_expect(!!(v2 > 3), 0)) {
            return 0.0f;
        }
        switch ((uint64_t)v2) {
        case 0:
            return 0.0f * *(float_u *)&g_14a9e8890;
        case 1:
            return 0.0f * *(float_u *)&g_14a9e8894;
        case 2:
            break;
        case 3:
            return 1.0f;
        default:
            __unreachable();
        }
    } else {
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7:
            break;
        case 8: case 10: case 11:
            return 0.0f;
        case 9:
            return -0.0f;
        default:
            __unreachable();
        }
    }
    sub_1403ac700(a2);
    return 0.0f;
}
