#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144601710.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145b15660.h"

struct class_146646f80 *sub_144601710(void)
{
    struct class_146646f80 *v1;

    v1 = (struct class_146646f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146646f80 *)(v1))->ctor();
    }
    return v1;
}
