#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aac80.h"

int32_t sub_1456aac80(uint64_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)(a1 - 24) > 1), 0)) {
        if ((uint32_t)a1 == -1) {
            v1 = 0xffffffff;
        } else {
            v1 = (uint32_t)a1 % 3;
        }
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}
