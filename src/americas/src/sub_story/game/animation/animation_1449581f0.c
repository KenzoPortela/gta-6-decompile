#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449581f0.h"

int8_t sub_1449581f0(uint64_t a1, uint64_t a2, struct s_1449581f0_2 *a3)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = VCALL(a3, 5)(a3);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
        if ((int8_t)a3->f0x20_8 < 0 || (v3 = a3->f0x2b_8, (((v3 == 0) | v3) & 1) != 0)) {
            return v2;
        }
    }
    return 0;
}
