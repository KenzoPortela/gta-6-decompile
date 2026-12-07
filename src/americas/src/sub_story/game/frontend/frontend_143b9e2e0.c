#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t class_146533b00__vf4(uint64_t a1, struct s_143b9e2e0_1 *a2)
{
    struct s_143b9e2e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143b9e2e0_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
            v2 = *(uint32_u *)(v1->f0x20_64 + 456) - 3;
            return v2 < 2;
        }
    }
    return 0;
}
