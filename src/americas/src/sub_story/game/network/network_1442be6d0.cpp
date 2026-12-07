#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442be6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458124c0.h"

struct class_1465ce828 *sub_1442be6d0(void)
{
    struct class_1465ce828 *v1;

    v1 = (struct class_1465ce828 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ce828 *)(v1))->ctor();
    }
    return v1;
}
