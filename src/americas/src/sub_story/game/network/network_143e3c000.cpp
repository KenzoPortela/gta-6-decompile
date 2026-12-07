#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3c000.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5ba30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465560c8 *sub_143e3c000(void)
{
    struct class_1465560c8 *v1;

    v1 = (struct class_1465560c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465560c8 *)(v1))->ctor();
    }
    return v1;
}
