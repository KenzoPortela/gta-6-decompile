#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd9e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"

void sub_141fd9e60(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            sub_14197adf0(*(uint64_u *)(a2 + v2));
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}
