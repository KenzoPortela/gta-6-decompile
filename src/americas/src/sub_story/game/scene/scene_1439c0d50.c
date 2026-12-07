#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0d50.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"

void sub_1439c0d50(struct s_1439c0d50_0 *a1, struct s_1439c0d50_1 *a2)
{
    if ((a2->f0x28_8 & 2) != 0) {
        if (a1->f0x69a8_32 != 0) {
            sub_140996600(a1);
        }
        a1->f0x69a8_32 = a2->f0x10c_32;
    }
    return;
}
