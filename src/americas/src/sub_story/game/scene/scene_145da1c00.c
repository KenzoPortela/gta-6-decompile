#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da1c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652ce80 *sub_145da1c00(void)
{
    struct class_14652ce80 *v1;

    v1 = (struct class_14652ce80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652ce80;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
    }
    return v1;
}
