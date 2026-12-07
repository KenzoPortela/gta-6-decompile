#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144602120.h"
#include "americas/src/sub_story/game/weapons/weapons_141cccf00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a52540.h"

struct class_146646a80 *sub_144602120(void)
{
    struct class_146646a80 *v1;

    v1 = (struct class_146646a80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146646a80 *)(v1))->ctor();
    }
    return v1;
}
