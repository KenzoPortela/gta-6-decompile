#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318480 *sub_141fbe150(void)
{
    struct class_146318480 *v1;

    v1 = (struct class_146318480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146318480;
    }
    return v1;
}
