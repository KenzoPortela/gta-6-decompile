#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cce30.h"
#include "americas/src/sub_story/game/renderer/renderer_141991d60.h"
#include "americas/src/sub_story/game/system/system_141d72140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e3ab0 *sub_1432cce30(void)
{
    struct class_1463e3ab0 *v1;

    v1 = (struct class_1463e3ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(528, 16);
    if (v1 != NULL) {
        ((struct class_1463e3ab0 *)(v1))->ctor();
    }
    return v1;
}
