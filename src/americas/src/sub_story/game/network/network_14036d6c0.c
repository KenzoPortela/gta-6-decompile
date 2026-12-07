#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"

uint64_t sub_14036d6c0(uint8_t a1)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    int8_t v1, v2, v3, v5, v7, v9;
    int32_t v4, v6, v8, v10, v11;

    v1 = *(uint8_t *)&g_1469cc698;
    v2 = v1;
    if (v1 == 255) {
        return 0;
    }
    v3 = *(uint8_t *)&g_1469cc699;
    v4 = (r8 & 0xffffffffffffff00) | v3;
    if (v3 == 255) {
        return 0;
    }
    v5 = *(uint8_t *)&g_1469cc69a;
    v6 = (r9 & 0xffffffffffffff00) | v5;
    if (v5 == 255) {
        return 0;
    }
    v7 = *(uint8_t *)&g_1469cc69b;
    v8 = (r10 & 0xffffffffffffff00) | v7;
    if (v7 == 255) {
        return 0;
    }
    v9 = *(uint8_t *)&g_1469cc69c;
    v10 = (r11 & 0xffffffffffffff00) | v9;
    if (v9 == 255) {
        return 0;
    }
    if (a1 == 1) {
        return *(uint64_u *)(*(uint64_u *)&g_147c22948 + ((uint64_t)v2 << 3));
    }
    v11 = (uint32_t)a1 - 2;
    if (__builtin_expect(!!(v11 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v11) {
    case 0:
        v2 = v4;
        break;
    case 1:
        v2 = v6;
        break;
    case 2:
        v2 = v8;
        break;
    case 3:
        v2 = v10;
        break;
    default:
        __unreachable();
    }
    return *(uint64_u *)(*(uint64_u *)&g_147c22948 + ((uint64_t)v2 << 3));
}
