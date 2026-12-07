#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446043d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d530c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146645b10 *sub_1446043d0(void)
{
    struct class_146645b10 *v1;

    v1 = (struct class_146645b10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_146645b10 *)(v1))->ctor();
    }
    return v1;
}
