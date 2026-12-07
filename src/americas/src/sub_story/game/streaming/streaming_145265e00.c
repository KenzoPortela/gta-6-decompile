#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"

void *sub_145265e00(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)(v1 + 48) != 3), 0)) {
        v1 = NULL;
    }
    return v1;
}
