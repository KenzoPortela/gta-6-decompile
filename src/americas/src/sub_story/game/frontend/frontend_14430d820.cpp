#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14430d820.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c5060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebfa0.h"

struct class_1465c6840 *sub_14430d820(void)
{
    struct class_1465c6840 *v1;

    v1 = (struct class_1465c6840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6840 *)(v1))->ctor();
    }
    return v1;
}
