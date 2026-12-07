#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d7230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a78870.h"

struct class_1463e2a30 *sub_1432d7230(void)
{
    struct class_1463e2a30 *v1;

    v1 = (struct class_1463e2a30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e2a30 *)(v1))->ctor();
    }
    return v1;
}
