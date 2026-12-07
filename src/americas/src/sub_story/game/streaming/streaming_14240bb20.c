#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bb20.h"

uint64_t sub_14240bb20(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 18243939) {
        if (__builtin_expect(!!(a2 == 18243940), 0)) {
            v1 = 4;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 1337695475) {
            return 0;
        }
        v1 = 16;
    } else {
        if (a2 == -1326355141) {
            v1 = 24;
            v2 = 6;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != -20986967) {
            return 0;
        }
        v1 = 20;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
