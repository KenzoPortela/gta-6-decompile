#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460a280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7690.h"

struct class_146644240 *sub_14460a280(void)
{
    struct class_146644240 *v1;

    v1 = (struct class_146644240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644240 *)(v1))->ctor();
    }
    return v1;
}
