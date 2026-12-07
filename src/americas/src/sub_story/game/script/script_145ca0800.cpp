#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca0800.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412a87f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae430 *sub_145ca0800(void)
{
    struct class_1461ae430 *v1;

    v1 = (struct class_1461ae430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461ae430 *)(v1))->ctor();
    }
    return v1;
}
