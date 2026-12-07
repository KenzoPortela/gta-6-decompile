#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14430a700.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c91b0 *sub_14430a700(void)
{
    struct class_1465c91b0 *v1;

    v1 = (struct class_1465c91b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465c91b0 *)(v1))->ctor();
    }
    return v1;
}
