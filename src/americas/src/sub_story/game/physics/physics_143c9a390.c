#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c9a390.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

void sub_143c9a390(struct s_143c9a390_0 *a1, struct s_143c9a390_1 *a2)
{
    if (a1 != NULL) {
        sub_14512af20(a1, a2);
        a1->f0x10_32 = a2->f0x10_32;
    }
    return;
}
