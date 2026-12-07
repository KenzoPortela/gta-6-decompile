#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1406553c0.h"

int32_t sub_1406553c0(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!((a1 >> 21) & 1), 0)) {
        v1 = 0;
    } else if ((a1 & 0xfc0) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = (a1 >> 12) & 1;
    }
    return v1;
}
