#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad5cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141d30360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14665d010 *sub_145ad5cc0(void)
{
    struct class_14665d010 *v1;

    v1 = (struct class_14665d010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14665d010 *)(v1))->ctor();
    }
    return v1;
}
