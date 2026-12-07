#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144602430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145944c20.h"

struct class_1466467d0 *sub_144602430(void)
{
    struct class_1466467d0 *v1;

    v1 = (struct class_1466467d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1466467d0 *)(v1))->ctor();
    }
    return v1;
}
