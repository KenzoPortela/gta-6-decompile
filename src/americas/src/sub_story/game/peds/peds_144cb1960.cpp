#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47770.h"

struct class_14671e7d0 *sub_144cb1960(void)
{
    struct class_14671e7d0 *v1;

    v1 = (struct class_14671e7d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671e7d0 *)(v1))->ctor();
    }
    return v1;
}
