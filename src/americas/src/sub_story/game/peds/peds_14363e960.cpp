#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363e960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bcb0.h"

struct class_14647e9b0 *sub_14363e960(void)
{
    struct class_14647e9b0 *v1;

    v1 = (struct class_14647e9b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e9b0 *)(v1))->ctor();
    }
    return v1;
}
