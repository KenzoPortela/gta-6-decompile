#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1448cf6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14591b950.h"

struct class_14668e570 *sub_1448cf6b0(void)
{
    struct class_14668e570 *v1;

    v1 = (struct class_14668e570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668e570 *)(v1))->ctor();
    }
    return v1;
}
