#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"

uint64_t sub_1401160a0(uint64_t a1, struct s_1401160a0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    if ((uint64_t)a2 == 0xffffffffffffffff) {
        return 0;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (a4 != 1) {
            a3 = a3 + a2->f0x8_64;
        } else {
            a3 = a3 + a2->f0x18_64;
        }
    }
    a2->f0x18_64 = a3;
    v1 = a2->f0x8_64;
    if (__builtin_expect(!!(a3 > v1), 0)) {
        a2->f0x18_64 = v1;
        a3 = v1;
    }
    return a3;
}
