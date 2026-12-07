#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e5bb60.h"
#include "americas/src/sub_story/game/scene/scene_141fe2330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145bafec0.h"

struct class_14638b280 *sub_142e5bb60(void)
{
    struct class_14638b280 *v1;

    v1 = (struct class_14638b280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14638b280 *)(v1))->ctor();
    }
    return v1;
}
