#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f83c0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/peds/peds_1409e4b70.h"

void sub_1418f83c0(struct s_1409e4b70_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1418f83c0_32 *v1;

    v1 = (struct s_1418f83c0_32 *)sub_1409e4b70(a1, a2, 1);
    if (v1 != NULL) {
        v1->f0x3c_8 = a3;
    }
    return;
}
