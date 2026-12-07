#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9000.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t class_146533ac0__vf4(uint64_t a1, struct s_145da9000_1 *a2)
{
    struct s_145da9000_32 *v1;
    uint32_t v2;

    v1 = (struct s_145da9000_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
            v2 = *(uint32_u *)(v1->f0x20_64 + 456) - 1;
            return v2 < 2;
        }
    }
    return 0;
}
