#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ed90.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bac0 *sub_143e2ed90(void)
{
    struct class_14655bac0 *v1;

    v1 = (struct class_14655bac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655bac0;
        sub_1419c5ba0((void *)v1 + 8);
    }
    return v1;
}
