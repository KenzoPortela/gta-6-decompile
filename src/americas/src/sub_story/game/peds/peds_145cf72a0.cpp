#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf72a0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347e10 *sub_145cf72a0(void)
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_146347e10 *)(v1))->ctor();
    }
    return v1;
}
