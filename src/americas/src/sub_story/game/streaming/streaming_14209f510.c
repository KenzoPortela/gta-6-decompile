#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14209f510.h"
#include "americas/src/sub_story/game/script/script_1416a88e0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655baa0 *sub_14209f510(void)
{
    struct class_14655baa0 *v1;

    v1 = (struct class_14655baa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655baa0;
        sub_1419c5ba0((void *)v1 + 8);
    }
    return v1;
}
