#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432c9050.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145989110.h"

struct class_1463e42d0 *sub_1432c9050(void)
{
    struct class_1463e42d0 *v1;

    v1 = (struct class_1463e42d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_1463e42d0 *)(v1))->ctor();
    }
    return v1;
}
