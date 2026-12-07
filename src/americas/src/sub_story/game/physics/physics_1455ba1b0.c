#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455ba1b0.h"

int32_t sub_1455ba1b0(uint32_t a1, uint32_t a2)
{
    bool v1;

    if (__builtin_expect(!!((int32_t)a1 <= 511), 0)) {
        if (__builtin_expect(!!(a1 > 64), 1)) {
            if (__builtin_expect(!!(a1 == 128), 1)) {
                v1 = *(uint8_t *)&g_148011f84 == 0;
                return ((v1 ? (uint32_t)0 : 0xaff0) & a2) != 0;
            }
            if (a1 != 256) {
                return 0;
            }
            v1 = *(uint8_t *)&g_148011f88 == 0;
            return ((v1 ? (uint32_t)0 : 0x500f) & a2) != 0;
        }
        switch ((uint64_t)a1) {
        case 0:
            return 1;
        case 1: case 8:
            v1 = *(uint8_t *)&g_148011f70 == 0;
            return ((v1 ? (uint32_t)0 : 0xd00f) & a2) != 0;
        case 2:
            v1 = *(uint8_t *)&g_148011f78 == 0;
            return ((v1 ? (uint32_t)0 : 0xd00f) & a2) != 0;
        case 3: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63:
            return 0;
        case 4:
            v1 = *(uint8_t *)&g_148011f74 == 0;
            return ((v1 ? (uint32_t)0 : 0xd07f) & a2) != 0;
        case 16: case 32: case 64:
            v1 = *(uint8_t *)&g_148011f7c == 0;
            return ((v1 ? (uint32_t)0 : 0xaff0) & a2) != 0;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((int32_t)a1 >= 131072), 1)) {
        if (__builtin_expect(!!((int32_t)a1 <= 524287), 1)) {
            if (a1 == 0x20000 || a1 == 0x40000) {
                return 1;
            }
            return 0;
        }
        if (a1 == 0x400000 || a1 == 0x80000 || a1 == 0x100000) {
            return 1;
        }
        return 0;
    }
    if ((int32_t)a1 > 8191) {
        if (a1 == 8192) {
            v1 = *(uint8_t *)&g_148011f94 == 0;
            return ((v1 ? (uint32_t)0 : 0xd1ff) & a2) != 0;
        }
        if (__builtin_expect(!!(a1 == 0x4000), 1)) {
            v1 = *(uint8_t *)&g_148011f8c == 0;
            return ((v1 ? (uint32_t)0 : 0xd80f) & a2) != 0;
        }
        if (a1 != 0x8000) {
            return 0;
        }
        v1 = *(uint8_t *)&g_148011f98 == 0;
        return ((v1 ? (uint32_t)0 : 0x900f) & a2) != 0;
    }
    if ((int32_t)a1 >= 4096) {
        if (a1 != 4096) {
            return 0;
        }
        v1 = *(uint8_t *)&g_148011f90 == 0;
        return ((v1 ? (uint32_t)0 : 0xfff3) & a2) != 0;
    }
    if (__builtin_expect(!!(a1 == 512), 1)) {
        v1 = *(uint8_t *)&g_148011f80 == 0;
        return ((v1 ? (uint32_t)0 : 0xaff0) & a2) != 0;
    }
    if (a1 != 2048 && a1 != 1024) {
        return 0;
    }
    v1 = *(uint8_t *)&g_148011f7c == 0;
    return ((v1 ? (uint32_t)0 : 0xaff0) & a2) != 0;
}
