#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fe70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144940180(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(340, 4);
    if (v1 != NULL) {
        sub_14493fe70(v1);
    }
    return v1;
}
