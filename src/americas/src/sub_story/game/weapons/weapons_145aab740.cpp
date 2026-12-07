#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aab740.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ee50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd640 *sub_145aab740(void)
{
    struct class_1465cd640 *v1;

    v1 = (struct class_1465cd640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cd640 *)(v1))->ctor();
    }
    return v1;
}
