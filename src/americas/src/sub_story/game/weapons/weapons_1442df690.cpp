#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df690.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cc770 *sub_1442df690(void)
{
    struct class_1465cc770 *v1;

    v1 = (struct class_1465cc770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465cc770 *)(v1))->ctor();
    }
    return v1;
}
