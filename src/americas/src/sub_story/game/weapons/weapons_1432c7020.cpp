#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7020.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e4c00 *sub_1432c7020(void)
{
    struct class_1463e4c00 *v1;

    v1 = (struct class_1463e4c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463e4c00 *)(v1))->ctor();
    }
    return v1;
}
