#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b85680.h"
#include "americas/src/sub_story/game/system/system_141d97500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650a3b0 *sub_145b85680(void)
{
    struct class_14650a3b0 *v1;

    v1 = (struct class_14650a3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14650a3b0 *)(v1))->ctor();
    }
    return v1;
}
