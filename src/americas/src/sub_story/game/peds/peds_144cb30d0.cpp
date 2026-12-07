#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b614d0.h"

struct class_14671e680 *sub_144cb30d0(void)
{
    struct class_14671e680 *v1;

    v1 = (struct class_14671e680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14671e680 *)(v1))->ctor();
    }
    return v1;
}
