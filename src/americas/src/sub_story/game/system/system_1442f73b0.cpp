#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442f73b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145947000.h"

struct class_1465ca3d0 *sub_1442f73b0(void)
{
    struct class_1465ca3d0 *v1;

    v1 = (struct class_1465ca3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465ca3d0 *)(v1))->ctor();
    }
    return v1;
}
