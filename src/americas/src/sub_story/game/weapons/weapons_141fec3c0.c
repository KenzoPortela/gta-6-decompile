#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141fec3c0.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"

int32_t sub_141fec3c0(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 5)(a1);
    if (__builtin_expect(!!((uint32_t)v1 == 1), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1416a3080(a1, 1);
}
