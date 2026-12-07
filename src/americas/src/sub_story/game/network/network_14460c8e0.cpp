#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460c8e0.h"
#include "americas/src/sub_story/game/network/network_142103f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7840.h"

struct class_146643a90 *sub_14460c8e0(void)
{
    struct class_146643a90 *v1;

    v1 = (struct class_146643a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643a90 *)(v1))->ctor();
    }
    return v1;
}
