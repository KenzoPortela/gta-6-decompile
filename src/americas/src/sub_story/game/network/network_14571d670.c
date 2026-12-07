#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d670.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"

uint64_t sub_14571d670(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    sub_140e78c00(0);
    sub_140e78c00(1);
    sub_140e78c00(2);
    return sub_140e78c00(3);
}
