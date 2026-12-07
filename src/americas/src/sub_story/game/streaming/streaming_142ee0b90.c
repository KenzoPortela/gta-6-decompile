#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0b90.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

uint64_t sub_142ee0b90(struct s_142ee0b90_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}
