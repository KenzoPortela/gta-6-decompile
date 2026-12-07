#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad5f30.h"
#include "americas/src/sub_story/game/task/ai_141d30b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653a490 *sub_145ad5f30(void)
{
    struct class_14653a490 *v1;

    v1 = (struct class_14653a490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14653a490 *)(v1))->ctor();
    }
    return v1;
}
