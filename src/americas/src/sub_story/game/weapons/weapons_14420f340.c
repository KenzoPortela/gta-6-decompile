#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f340.h"

void sub_14420f340(struct s_14420f340_0 *a1)
{
    uint64_t v1;

    a1->f0xb85_8 = 0;
    if (a1->f0xb8b_8 == 1) {
        if (1e-6f > a1->f0xb70_f32) {
            v1 = a1->f0x238_64 + 196;
            *(uint16_u *)v1 = *(uint16_u *)v1 | 0x4c;
        }
    }
    a1->f0xb8b_8 = 0;
    return;
}
