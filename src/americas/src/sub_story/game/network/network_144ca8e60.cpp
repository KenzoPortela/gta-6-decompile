#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca8e60.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/network/network_141918150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ca30 *sub_144ca8e60(void)
{
    struct class_14671ca30 *v1;

    v1 = (struct class_14671ca30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671ca30 *)(v1))->ctor();
    }
    return v1;
}
