#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442bb2e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d244e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ceac0 *sub_1442bb2e0(void)
{
    struct class_1465ceac0 *v1;

    v1 = (struct class_1465ceac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465ceac0 *)(v1))->ctor();
    }
    return v1;
}
