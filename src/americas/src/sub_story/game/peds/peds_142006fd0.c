#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f6f0.h"

uint64_t sub_142006fd0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_14031f6f0(*(uint64_u *)(a2 + v2));
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
