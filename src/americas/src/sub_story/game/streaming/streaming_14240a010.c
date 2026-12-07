#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a010.h"

uint64_t sub_14240a010(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 1382225552) {
        if (__builtin_expect(!!(a2 > 1741842545), 0)) {
            if (__builtin_expect(!!(a2 == 1741842546), 0)) {
                v1 = 4;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (__builtin_expect(!!(a2 != 1941482115), 1)) {
                return 0;
            }
            v1 = 5;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 == 1382225553) {
            v1 = 8;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 1627142812) {
            return 0;
        }
        v1 = 16;
        v2 = 5;
        *(uint32_u *)a3 = v2;
        return (uint64_t)a1 + v1;
    }
    if (a2 > 315011453) {
        if (a2 == 315011454) {
            v1 = 12;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 1108654435) {
            return 0;
        }
        v1 = 18;
        v2 = 5;
        *(uint32_u *)a3 = v2;
        return (uint64_t)a1 + v1;
    }
    if (__builtin_expect(!!(a2 == -1948853569), 1)) {
        v1 = 7;
        v2 = 4;
        *(uint32_u *)a3 = v2;
        return (uint64_t)a1 + v1;
    }
    if (a2 != -1114325446) {
        return 0;
    }
    v1 = 6;
    v2 = 4;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
