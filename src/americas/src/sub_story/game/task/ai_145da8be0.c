#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da8be0.h"
#include "americas/src/sub_story/game/peds/peds_14207e5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533f90 *sub_145da8be0(void)
{
    struct class_146533f90 *v1;

    v1 = (struct class_146533f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533f90;
    }
    return v1;
}
