#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403016d0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"

void sub_1403016d0(struct s_1403016d0_0 *a1, int16_t a2)
{
    int16_t v1;

    if (a2 == -1) {
        return;
    }
    v1 = a1->f0x0_16;
    if (__builtin_expect(!!(v1 > a2 || v1 == -1), 0)) {
        a1->f0x0_16 = a2;
    }
    if (__builtin_expect(!!((int16_t)a1->f0x2_16 < a2), 0)) {
        a1->f0x2_16 = a2;
    }
    return;
}
