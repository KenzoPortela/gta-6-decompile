#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89b80.h"

int8_t sub_140b89b80(void *a1)
{
    uint64_t rdx;
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 11)(a1, rdx, 0);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
