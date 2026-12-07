#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae8740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c240 *sub_142ae8740(void)
{
    struct class_14632c240 *v1;

    v1 = (struct class_14632c240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c240;
    }
    return v1;
}
