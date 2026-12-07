#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0e070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146378470 *sub_145d0e070(void)
{
    struct class_146378470 *v1;

    v1 = (struct class_146378470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146378470 *)(v1))->ctor();
    }
    return v1;
}
