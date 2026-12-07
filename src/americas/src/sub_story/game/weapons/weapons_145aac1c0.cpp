#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aac1c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1efa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466bc760 *sub_145aac1c0(void)
{
    struct class_1466bc760 *v1;

    v1 = (struct class_1466bc760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1466bc760 *)(v1))->ctor();
    }
    return v1;
}
