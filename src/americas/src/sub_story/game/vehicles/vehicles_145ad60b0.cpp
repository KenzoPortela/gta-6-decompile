#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad60b0.h"
#include "americas/src/sub_story/game/task/ai_141d31080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146538ae0 *sub_145ad60b0(void)
{
    struct class_146538ae0 *v1;

    v1 = (struct class_146538ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146538ae0 *)(v1))->ctor();
    }
    return v1;
}
