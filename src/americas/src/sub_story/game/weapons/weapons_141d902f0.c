#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d902f0.h"

int8_t sub_141d902f0(struct s_141d902f0_0 *a1, struct s_141d902f0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    if (v1 == a1->f0x10_32) {
        if (a2->f0x28_16 == a1->f0x28_16) {
            return 1;
        }
    }
    return 0;
}
