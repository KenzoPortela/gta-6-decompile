#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144613bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec160.h"

struct class_1466421e0 *sub_144613bb0(void)
{
    struct class_1466421e0 *v1;

    v1 = (struct class_1466421e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466421e0 *)(v1))->ctor();
    }
    return v1;
}
