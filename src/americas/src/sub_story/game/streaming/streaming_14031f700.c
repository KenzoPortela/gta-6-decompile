#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"

uint64_t sub_14031f700(struct s_14031f700_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        VCALL(a1, 4)(a1);
        v2 = a1->f0x10_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((uint32_t)v2 == 4), 0)) {
        return VCALL(a1, 5)(a1);
    }
    return v2;
}
