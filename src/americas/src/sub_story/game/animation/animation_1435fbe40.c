#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fbe40.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435fbe40(uint64_t a1, struct s_1435fbe40_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 40;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v2 + v4 + 16);
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 76);
        }
        v4 = v4 + 40;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
