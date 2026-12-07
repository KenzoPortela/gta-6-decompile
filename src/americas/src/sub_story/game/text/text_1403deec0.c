#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403deec0.h"

int8_t sub_1403deec0(void *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1);
        v1 = (uint32_t)v2 != 0;
    }
    return v1;
}
