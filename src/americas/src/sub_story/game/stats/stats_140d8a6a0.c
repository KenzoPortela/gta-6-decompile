#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8a6a0.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"

int32_t sub_140d8a6a0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 24 - 24;
        v2 = 0;
        for (;;) {
            v3 = sub_140d8a6f0(*(uint64_u *)(a2 + v2 + 16));
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 24;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
