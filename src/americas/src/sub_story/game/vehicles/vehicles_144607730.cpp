#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144607730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142103330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7570.h"

struct class_146644d20 *sub_144607730(void)
{
    struct class_146644d20 *v1;

    v1 = (struct class_146644d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146644d20 *)(v1))->ctor();
    }
    return v1;
}
