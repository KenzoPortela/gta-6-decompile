#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f130.h"

void *sub_14240f130(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < 855425620), 0)) {
        if (a2 == -2143710028) {
            v1 = 8;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -1602715391) {
            v1 = 12;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else {
        if (a2 == 855425620) {
            v1 = 16;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 1039906433) {
            v1 = 20;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (__builtin_expect(!!(a2 == 1360144291), 1)) {
            v1 = 4;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    }
    return NULL;
}
