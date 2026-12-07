#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408031a0.h"

int8_t sub_1408031a0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 5) - 32;
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)(a2 + v2);
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
            if (v3 == 0) {
                return rax;
            }
            if (v1 == v2) {
                return rax;
            }
            v2 = v2 + 32;
        }
    }
    rax = 0;
    return rax;
}
