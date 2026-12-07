#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d2b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12620.h"

struct class_14668da50 *sub_1448d2b40(void)
{
    struct class_14668da50 *v1;

    v1 = (struct class_14668da50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14668da50 *)(v1))->ctor();
    }
    return v1;
}
