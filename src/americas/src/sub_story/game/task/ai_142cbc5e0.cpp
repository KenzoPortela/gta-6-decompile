#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbc5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b3e0.h"

struct class_146351b70 *sub_142cbc5e0(void)
{
    struct class_146351b70 *v1;

    v1 = (struct class_146351b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146351b70 *)(v1))->ctor();
    }
    return v1;
}
