#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c80e0.h"
#include "americas/src/sub_story/game/network/network_14184b9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4dae0.h"

struct class_1463e4510 *sub_1432c80e0(void)
{
    struct class_1463e4510 *v1;

    v1 = (struct class_1463e4510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463e4510 *)(v1))->ctor();
    }
    return v1;
}
