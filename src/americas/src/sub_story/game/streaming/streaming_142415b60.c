#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142415b60.h"

uint64_t sub_142415b60(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < -523108364), 0)) {
        if (__builtin_expect(!!(a2 != -1580142137), 0)) {
            if (a2 != -1132719179) {
                return 0;
            }
            v1 = 12;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 24;
    } else {
        if (a2 == -523108364) {
            v1 = 4;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 == 1684927824) {
            v1 = 16;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 342945216) {
            return 0;
        }
        v1 = 8;
    }
    v2 = 4;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
