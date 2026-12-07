#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a54370.h"

struct class_1463e4468 *sub_1432c8670(void)
{
    struct class_1463e4468 *v1;

    v1 = (struct class_1463e4468 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e4468 *)(v1))->ctor();
    }
    return v1;
}
