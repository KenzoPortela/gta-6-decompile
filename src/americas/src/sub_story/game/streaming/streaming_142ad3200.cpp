#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145807510.h"

struct class_146325b60 *sub_142ad3200(void)
{
    struct class_146325b60 *v1;

    v1 = (struct class_146325b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146325b60 *)(v1))->ctor();
    }
    return v1;
}
