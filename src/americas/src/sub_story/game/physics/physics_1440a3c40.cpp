#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a3c40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a20c0 *sub_1440a3c40(void)
{
    struct class_1465a20c0 *v1;

    v1 = (struct class_1465a20c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1465a20c0 *)(v1))->ctor_2();
    }
    return v1;
}
