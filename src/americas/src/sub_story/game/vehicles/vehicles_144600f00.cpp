#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600f00.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c110.h"

struct class_146647420 *sub_144600f00(void)
{
    struct class_146647420 *v1;

    v1 = (struct class_146647420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146647420 *)(v1))->ctor();
    }
    return v1;
}
