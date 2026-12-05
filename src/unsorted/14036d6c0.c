#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036d6c0.h"

uint64_t sub_14036d6c0(uint8_t a1)
{
    int8_t v1, v2, v3, v4, v5, v6;
    int32_t v7;

    v1 = *(uint8_t *)&g_1469cc698;
    if (v1 == 255) {
        return 0;
    }
    v2 = *(uint8_t *)&g_1469cc699;
    if (v2 == 255) {
        return 0;
    }
    v3 = *(uint8_t *)&g_1469cc69a;
    if (v3 == 255) {
        return 0;
    }
    v4 = *(uint8_t *)&g_1469cc69b;
    if (v4 == 255) {
        return 0;
    }
    v5 = *(uint8_t *)&g_1469cc69c;
    if (v5 == 255) {
        return 0;
    }
    if (a1 == 1) {
        v6 = v1;
        return *(uint64_u *)(*(uint64_u *)&g_147c22948 + ((uint64_t)v6 << 3));
    }
    v7 = (uint32_t)a1 - 2;
    if (__builtin_expect(!!(v7 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v7) {
    case 0:
        v6 = v2;
        break;
    case 1:
        v6 = v3;
        break;
    case 2:
        v6 = v4;
        break;
    case 3:
        v6 = v5;
        break;
    default:
        __unreachable();
    }
    return *(uint64_u *)(*(uint64_u *)&g_147c22948 + ((uint64_t)v6 << 3));
}
