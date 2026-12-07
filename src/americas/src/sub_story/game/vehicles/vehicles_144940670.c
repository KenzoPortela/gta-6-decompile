#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144940670(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(5, 1);
    if (v1 != NULL) {
        sub_14493fdd0(v1);
    }
    return v1;
}
