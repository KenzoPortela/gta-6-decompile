#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144619ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab5b10.h"

struct class_146640400 *sub_144619ee0(void)
{
    struct class_146640400 *v1;

    v1 = (struct class_146640400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 16);
    if (v1 != NULL) {
        ((struct class_146640400 *)(v1))->ctor();
    }
    return v1;
}
