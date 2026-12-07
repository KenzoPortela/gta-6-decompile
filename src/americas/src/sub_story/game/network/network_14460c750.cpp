#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460c750.h"
#include "americas/src/sub_story/game/text/text_140343b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7810.h"

struct class_146643af0 *sub_14460c750(void)
{
    struct class_146643af0 *v1;

    v1 = (struct class_146643af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643af0 *)(v1))->ctor();
    }
    return v1;
}
