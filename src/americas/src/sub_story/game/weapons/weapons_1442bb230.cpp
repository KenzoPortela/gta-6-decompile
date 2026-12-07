#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442bb230.h"
#include "americas/src/sub_story/game/weapons/weapons_140fed760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145946f30.h"

struct class_1465ceb40 *sub_1442bb230(void)
{
    struct class_1465ceb40 *v1;

    v1 = (struct class_1465ceb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ceb40 *)(v1))->ctor();
    }
    return v1;
}
