#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccf0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab5650.h"

struct class_14634e140 *sub_142ccf0c0(void)
{
    struct class_14634e140 *v1;

    v1 = (struct class_14634e140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14634e140 *)(v1))->ctor();
    }
    return v1;
}
