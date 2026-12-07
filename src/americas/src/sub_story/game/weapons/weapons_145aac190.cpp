#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aac190.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ef20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466b6920 *sub_145aac190(void)
{
    struct class_1466b6920 *v1;

    v1 = (struct class_1466b6920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1466b6920 *)(v1))->ctor();
    }
    return v1;
}
