#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720818 *sub_144cae540(void)
{
    struct class_146720818 *v1;

    v1 = (struct class_146720818 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146720818;
    }
    return v1;
}
