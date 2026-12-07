#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401964a0.h"

int8_t sub_1401964a0(void *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = VCALL(a1, 20)(a1, 0);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = VCALL(a1, 20)(a1, 1);
        v2 = v3 != 0;
    }
    return v2;
}
