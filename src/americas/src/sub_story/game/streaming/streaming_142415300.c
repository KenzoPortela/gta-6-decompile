#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142415300.h"

void *sub_142415300(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 > 596432905), 0)) {
        if (a2 == 596432906) {
            v1 = 36;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 1392374582) {
            v1 = 28;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else {
        if (a2 == -940752978) {
            v1 = 168;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (__builtin_expect(!!(a2 == 83004555), 0)) {
            v1 = 8;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    }
    return NULL;
}
