#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14460a2e0.h"
#include "americas/src/sub_story/game/network/network_142103a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b76c0.h"

struct class_1466441e0 *sub_14460a2e0(void)
{
    struct class_1466441e0 *v1;

    v1 = (struct class_1466441e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466441e0 *)(v1))->ctor();
    }
    return v1;
}
