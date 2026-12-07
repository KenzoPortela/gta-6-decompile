#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439ce3c0.h"
#include "americas/src/sub_story/game/control/control_14112d7c0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5420.h"

void sub_1439ce3c0(uint64_t a1, struct s_1439ce3c0_1 *a2)
{
    if (a2 != NULL) {
        sub_145ef5420(a2);
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}
