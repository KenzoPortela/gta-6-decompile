#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144607520.h"
#include "americas/src/sub_story/game/network/network_142103220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b74e0.h"

struct class_146644f00 *sub_144607520(void)
{
    struct class_146644f00 *v1;

    v1 = (struct class_146644f00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644f00 *)(v1))->ctor();
    }
    return v1;
}
