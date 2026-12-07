#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aac310.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466b9f30 *sub_145aac310(void)
{
    struct class_1466b9f30 *v1;

    v1 = (struct class_1466b9f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1466b9f30 *)(v1))->ctor();
    }
    return v1;
}
