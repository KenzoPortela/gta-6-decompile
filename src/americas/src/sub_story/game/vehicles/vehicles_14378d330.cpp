#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d330.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145aab550.h"

struct class_146506420 *sub_14378d330(void)
{
    struct class_146506420 *v1;

    v1 = (struct class_146506420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146506420 *)(v1))->ctor();
    }
    return v1;
}
