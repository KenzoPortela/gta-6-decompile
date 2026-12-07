#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ab290.h"

void sub_1456ab290(void *a1, uint32_t a2)
{
    int32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_1456ab2d0(a2) != 0), 0)) {
        v1 = (a2 & 0xfffffff8) | *(uint32_u *)a1;
    } else {
        v2 = *(uint32_u *)a1;
        if (__builtin_expect(!!((uint8_t)sub_1456ab2e0(v2) == 0), 0)) {
            v1 = a2 & v2;
        } else {
            v1 = a2;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_1456ab2d0(uint32_t a1)
{
    return (a1 & 4) >> 2;
}

int8_t sub_1456ab2e0(uint32_t a1)
{
    return (a1 == 1) | (uint8_t)((a1 & 2) >> 1);
}
