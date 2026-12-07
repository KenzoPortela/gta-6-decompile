#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144940270(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2, 1);
    if (v1 != NULL) {
        sub_14493fef0(v1);
    }
    return v1;
}
