#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142056c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650eff0 *sub_142056c40(void)
{
    struct class_14650eff0 *v1;

    v1 = (struct class_14650eff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650eff0;
    }
    return v1;
}
