#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aac250.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466bcbf0 *sub_145aac250(void)
{
    struct class_1466bcbf0 *v1;

    v1 = (struct class_1466bcbf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1466bcbf0 *)(v1))->ctor();
    }
    return v1;
}
