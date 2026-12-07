#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f8230.h"
#include "americas/src/sub_story/game/peds/peds_1416f8260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1416f8230(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(76, 4);
    if (v1 != NULL) {
        sub_1416f8260(v1);
    }
    return v1;
}
