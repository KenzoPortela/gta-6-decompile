#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14594ea40.h"

struct class_1463d5830 *sub_1431c4590(void)
{
    struct class_1463d5830 *v1;

    v1 = (struct class_1463d5830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d5830 *)(v1))->ctor();
    }
    return v1;
}
