#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6970.h"
#include "americas/src/sub_story/game/task/ai_141d31700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146405530 *sub_145ad6970(void)
{
    struct class_146405530 *v1;

    v1 = (struct class_146405530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146405530 *)(v1))->ctor();
    }
    return v1;
}
