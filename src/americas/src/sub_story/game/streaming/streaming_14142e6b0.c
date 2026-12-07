#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6b0.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"

int32_t sub_14142e6b0(struct s_14142e6b0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0x6166_8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint64_u *)((void *)a1 + (v2 << 3) + 0x60d0) != a2) {
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 0)) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(uint8_t)v2 + 36;
}
