#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5450.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c15c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca50d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d1d0 *sub_144ca5450(void)
{
    struct class_14671d1d0 *v1;

    v1 = (struct class_14671d1d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671d1d0 *)(v1))->ctor();
    }
    return v1;
}
