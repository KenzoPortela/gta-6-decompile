#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617e20.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466415a0 *sub_144617e20(void)
{
    struct class_1466415a0 *v1;

    v1 = (struct class_1466415a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466415a0 *)(v1))->ctor();
    }
    return v1;
}
