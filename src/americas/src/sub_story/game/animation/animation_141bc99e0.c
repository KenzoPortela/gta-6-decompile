#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc99e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc99e0(struct s_141bc99e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)a2), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(2, (uint64_t)(uint32_t)a2 << 1);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
