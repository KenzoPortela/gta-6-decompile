#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b320b0.h"

void sub_142b320b0(void *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)a1;
    }
    *(uint32_u *)a2 = v1;
    return;
}
