#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e46e0.h"

int32_t sub_1449e46e0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 43) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1466c80e0 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1449e4700(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 8), 0)) {
        if (__builtin_expect(!!(a1 > 11), 0)) {
            if (__builtin_expect(!!(a1 == 12), 1)) {
                return 518;
            }
            if (a1 == 14) {
                return 486;
            }
            if (a1 != 33) {
                return sub_1449e46e0((uint32_t)a1);
            }
            return 514;
        }
        if (a1 != 1 && a1 != 4) {
            if (__builtin_expect(!!(a1 != 9), 1)) {
                return sub_1449e46e0((uint32_t)a1);
            }
            return 485;
        }
        v1 = 518;
    } else {
        v1 = 467;
    }
    return v1;
}
