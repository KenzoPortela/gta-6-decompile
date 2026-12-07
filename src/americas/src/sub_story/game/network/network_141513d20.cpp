#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141513d20.h"
#include "americas/src/sub_story/game/network/network_141513d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630f7a0 *sub_141513d20(void)
{
    struct class_14630f7a0 *v1;

    v1 = (struct class_14630f7a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14630f7a0 *)(v1))->ctor();
    }
    return v1;
}
