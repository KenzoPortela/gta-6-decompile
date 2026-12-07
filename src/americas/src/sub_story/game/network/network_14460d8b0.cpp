#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460d8b0.h"
#include "americas/src/sub_story/game/text/text_14042ac90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b79e0.h"

struct class_146643670 *sub_14460d8b0(void)
{
    struct class_146643670 *v1;

    v1 = (struct class_146643670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643670 *)(v1))->ctor();
    }
    return v1;
}
