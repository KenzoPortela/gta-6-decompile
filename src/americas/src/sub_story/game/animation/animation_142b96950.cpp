#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96950.h"
#include "americas/src/sub_story/game/animation/animation_142ba7a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633bbd0 *sub_142b96950(void)
{
    struct class_14633bbd0 *v1;
    uint8_t local_9;

    v1 = (struct class_14633bbd0 *)sub_144f97130(48);
    if (v1 != NULL) {
        local_9 = 0;
        ((struct class_14633bbd0 *)(v1))->ctor_2(&local_9);
    }
    return v1;
}
