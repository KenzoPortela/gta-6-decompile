#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485650 *sub_14367b7e0(void)
{
    struct class_146485650 *v1;

    v1 = (struct class_146485650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_146485650 *)(v1))->ctor();
    }
    return v1;
}
