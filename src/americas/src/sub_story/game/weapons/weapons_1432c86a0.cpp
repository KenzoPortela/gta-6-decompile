#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c86a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459932e0.h"

struct class_1463e4458 *sub_1432c86a0(void)
{
    struct class_1463e4458 *v1;

    v1 = (struct class_1463e4458 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463e4458 *)(v1))->ctor();
    }
    return v1;
}
