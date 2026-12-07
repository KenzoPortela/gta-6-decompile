#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b190.h"

uint64_t sub_14240b190(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > -42977997) {
        if (__builtin_expect(!!(a2 == -42977996), 0)) {
            v1 = 24;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 == 1478551369) {
            v1 = 8;
            v2 = 6;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 188712015) {
            return 0;
        }
        v1 = 12;
    } else if (a2 == -2092032319) {
        v1 = 13;
    } else {
        if (__builtin_expect(!!(a2 != -1295662262), 0)) {
            if (a2 != -246221675) {
                return 0;
            }
            v1 = 16;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 28;
    }
    v2 = 4;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
