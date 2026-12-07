#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442d1b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e3d0.h"

struct class_1465ccd50 *sub_1442d1b40(void)
{
    struct class_1465ccd50 *v1;

    v1 = (struct class_1465ccd50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ccd50 *)(v1))->ctor();
    }
    return v1;
}
