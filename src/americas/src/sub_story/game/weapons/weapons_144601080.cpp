#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144601080.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146647160 *sub_144601080(void)
{
    struct class_146647160 *v1;

    v1 = (struct class_146647160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 16);
    if (v1 != NULL) {
        ((struct class_146647160 *)(v1))->ctor();
    }
    return v1;
}
