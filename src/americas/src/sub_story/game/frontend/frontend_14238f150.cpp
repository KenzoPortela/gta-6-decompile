#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

struct class_1461c17b8 *sub_14238f150(void)
{
    struct class_1461c17b8 *v1;

    v1 = (struct class_1461c17b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c17b8 *)(v1))->ctor();
    }
    return v1;
}
