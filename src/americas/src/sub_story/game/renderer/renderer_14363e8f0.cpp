#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14363e8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bc80.h"

struct class_14647ea00 *sub_14363e8f0(void)
{
    struct class_14647ea00 *v1;

    v1 = (struct class_14647ea00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647ea00 *)(v1))->ctor();
    }
    return v1;
}
