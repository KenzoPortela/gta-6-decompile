#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442f5e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bff0.h"

struct class_1465ca790 *sub_1442f5e90(void)
{
    struct class_1465ca790 *v1;

    v1 = (struct class_1465ca790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465ca790 *)(v1))->ctor();
    }
    return v1;
}
