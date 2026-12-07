#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a17700.h"

struct class_1463e3540 *sub_1432cf410(void)
{
    struct class_1463e3540 *v1;

    v1 = (struct class_1463e3540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e3540 *)(v1))->ctor();
    }
    return v1;
}
