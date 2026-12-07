#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aac220.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466bde10 *sub_145aac220(void)
{
    struct class_1466bde10 *v1;

    v1 = (struct class_1466bde10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1466bde10 *)(v1))->ctor();
    }
    return v1;
}
