#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145509c60.h"

int32_t sub_145509c60(void *a1, uint16_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a1 + 4;
    v2 = 0;
    while (*(uint64_u *)v1 != a3) {
        v2 = v2 + 1;
        if (__builtin_expect(!!(a2 == v2), 1)) {
            return 0xffffffff;
        }
        v1 = v1 + 12;
    }
    return v2;
}
