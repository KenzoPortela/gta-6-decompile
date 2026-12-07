#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d56d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146400740 *sub_145d56d60(void)
{
    struct class_146400740 *v1;

    v1 = (struct class_146400740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146400740 *)(v1))->ctor();
    }
    return v1;
}
