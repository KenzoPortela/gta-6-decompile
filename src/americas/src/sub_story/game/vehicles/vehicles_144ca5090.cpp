#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5090.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca50d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d1f8 *sub_144ca5090(void)
{
    struct class_14671d1f8 *v1;

    v1 = (struct class_14671d1f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671d1f8 *)(v1))->ctor();
    }
    return v1;
}
