#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f2c0.h"

void *sub_14240f2c0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < 1153964379) {
        if (__builtin_expect(!!(a2 == -216349961), 0)) {
            v1 = 12;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (__builtin_expect(!!(a2 != 248793657), 0)) {
            return NULL;
        }
        v1 = 8;
    } else {
        if (a2 == 1153964379) {
            v1 = 20;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 != 1700098281) {
            if (a2 == 1762878194) {
                v1 = 4;
                v2 = 9;
                *(uint32_u *)a3 = v2;
                return a1 + v1;
            }
            return NULL;
        }
        v1 = 10;
    }
    v2 = 2;
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
