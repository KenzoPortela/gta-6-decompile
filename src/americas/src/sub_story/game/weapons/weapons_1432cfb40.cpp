#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cfb40.h"
#include "americas/src/sub_story/game/weapons/weapons_14173f350.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd5dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e3460 *sub_1432cfb40(void)
{
    struct class_1463e3460 *v1;

    v1 = (struct class_1463e3460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1463e3460 *)(v1))->ctor();
    }
    return v1;
}
