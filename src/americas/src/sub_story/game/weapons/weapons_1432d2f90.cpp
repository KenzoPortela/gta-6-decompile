#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2f90.h"
#include "americas/src/sub_story/game/renderer/renderer_142010530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17740.h"

struct class_1463e2fd0 *sub_1432d2f90(void)
{
    struct class_1463e2fd0 *v1;

    v1 = (struct class_1463e2fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463e2fd0 *)(v1))->ctor();
    }
    return v1;
}
