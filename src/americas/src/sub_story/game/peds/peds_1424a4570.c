#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4570.h"
#include "americas/src/sub_story/game/control/control_1409f4360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1424a4570(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        sub_1409f4370(v1);
    }
    return v1;
}
