#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1432c6900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145894af0.h"

struct class_1463e5080 *sub_1432c6900(void)
{
    struct class_1463e5080 *v1;

    v1 = (struct class_1463e5080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e5080 *)(v1))->ctor();
    }
    return v1;
}
