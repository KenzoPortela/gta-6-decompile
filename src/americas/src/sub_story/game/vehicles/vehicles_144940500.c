#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144940500(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_14493fdd0(v1);
        sub_14493fdf0(v1 + 8);
    }
    return v1;
}
