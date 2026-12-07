#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14360c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479820 *sub_14360c8b0(void)
{
    struct class_146479820 *v1;

    v1 = (struct class_146479820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479820;
    }
    return v1;
}
