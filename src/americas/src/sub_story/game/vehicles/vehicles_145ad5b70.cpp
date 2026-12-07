#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad5b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141d2ff00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14665bea0 *sub_145ad5b70(void)
{
    struct class_14665bea0 *v1;

    v1 = (struct class_14665bea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14665bea0 *)(v1))->ctor();
    }
    return v1;
}
