#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccddf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362760 *sub_142ccddf0(void)
{
    struct class_146362760 *v1;

    v1 = (struct class_146362760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146362760;
    }
    return v1;
}
