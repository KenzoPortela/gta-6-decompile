#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e490.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bb00 *sub_143e2e490(void)
{
    struct class_14655bb00 *v1;

    v1 = (struct class_14655bb00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655bb00;
        sub_1419c5ba0((void *)v1 + 8);
    }
    return v1;
}
