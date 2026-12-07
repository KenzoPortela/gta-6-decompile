#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d3640.h"
#include "americas/src/sub_story/game/renderer/renderer_1420107a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b348c0.h"

struct class_1463e2e80 *sub_1432d3640(void)
{
    struct class_1463e2e80 *v1;

    v1 = (struct class_1463e2e80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_1463e2e80 *)(v1))->ctor();
    }
    return v1;
}
