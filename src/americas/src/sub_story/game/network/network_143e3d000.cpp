#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3d000.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146556098 *sub_143e3d000(void)
{
    struct class_146556098 *v1;

    v1 = (struct class_146556098 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146556098 *)(v1))->ctor();
    }
    return v1;
}
