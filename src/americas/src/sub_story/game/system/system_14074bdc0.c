#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"

uint64_t sub_14074bdc0(uint8_t a1, void *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 10)(a2);
    if ((a1 & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 0;
        }
        v2 = *(uint64_u *)a2 + 88;
    } else {
        if ((uint8_t)v1 != 0) {
            return 0;
        }
        v2 = *(uint64_u *)a2;
    }
    return ((fn_t)*(uint64_u *)v2)(a2);
}
