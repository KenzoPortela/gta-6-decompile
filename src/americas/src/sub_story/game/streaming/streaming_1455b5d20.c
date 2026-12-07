#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5d20.h"

void sub_1455b5d20(uint32_t a1, void *a2, uint64_t a3)
{
    if (__builtin_expect(!!((uint16_t)a1 != 0 && a3 != 0), 1)) {
        VCALL(a2, 24)(a2, a1, a3, 80); return;
    }
    return;
}
