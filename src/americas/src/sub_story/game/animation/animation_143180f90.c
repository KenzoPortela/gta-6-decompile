#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143180f90.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143180f90(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 112;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 18) == 0) goto continue_b5;
        v4 = *(uint64_u *)(v3 + 8);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b5:
        v2 = v2 + 112;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_143180ff0(uint64_t a1, struct s_143180ff0_1 *a2)
{
    sub_143180f90(a2->f0x8_64, a2->f0x12_16); return;
}
