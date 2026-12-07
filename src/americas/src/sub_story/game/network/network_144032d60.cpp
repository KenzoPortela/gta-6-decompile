#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144032d60.h"
#include "americas/src/sub_story/game/script/script_1427dcd30.h"
#include "americas/src/sub_story/game/network/network_144032da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658e180 *sub_144032d60(void)
{
    struct class_14658e180 *v1;

    v1 = (struct class_14658e180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14658e180 *)(v1))->ctor();
    }
    return v1;
}
