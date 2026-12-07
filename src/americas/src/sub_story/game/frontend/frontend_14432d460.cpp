#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14432d460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec020.h"

struct class_1465c4dc0 *sub_14432d460(void)
{
    struct class_1465c4dc0 *v1;

    v1 = (struct class_1465c4dc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c4dc0 *)(v1))->ctor();
    }
    return v1;
}
