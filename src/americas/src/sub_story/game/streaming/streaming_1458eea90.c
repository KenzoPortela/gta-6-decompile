#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eea90.h"

void *sub_1458eea90(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)VCALL(a1, 0)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return VCALL(v1, 4)(v1, a2, a3, a4);
}
