#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d0d0.h"

void *sub_14240d0d0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 >= 831659475) {
        if (a2 == 1998647084) {
            v1 = 12;
        } else {
            if (a2 != 1610825783) {
                if (a2 != 831659475) {
                    return NULL;
                }
                v1 = 8;
                v2 = 9;
                *(uint32_u *)a3 = v2;
                return a1 + v1;
            }
            v1 = 16;
        }
        v2 = 6;
        *(uint32_u *)a3 = v2;
        return a1 + v1;
    }
    if (__builtin_expect(!!(a2 == -1742792357), 1)) {
        v1 = 20;
        v2 = 9;
        *(uint32_u *)a3 = v2;
        return a1 + v1;
    }
    if (__builtin_expect(!!(a2 == -1522586026), 0)) {
        v1 = 4;
        v2 = 9;
        *(uint32_u *)a3 = v2;
        return a1 + v1;
    }
    return NULL;
}
