#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90310.h"

int8_t sub_141d90310(struct s_141d90310_0 *a1, struct s_141d90310_1 *a2)
{
    if (a2->f0x10_32 == a1->f0x10_32) {
        if (((a2->f0x30_32 ^ a1->f0x30_32) | (a2->f0x28_64 ^ a1->f0x28_64)) == 0) {
            return 1;
        }
    }
    return 0;
}
