#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f92a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418cfe70.h"
#include "americas/src/sub_story/game/frontend/frontend_1418cfee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461aa740 *sub_1422f92a0(void)
{
    struct class_1461aa740 *v1;

    v1 = (struct class_1461aa740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461aa740 *)(v1))->ctor();
    }
    return v1;
}
