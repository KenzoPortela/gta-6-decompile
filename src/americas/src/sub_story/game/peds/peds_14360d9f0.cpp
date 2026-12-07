#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360d9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dcc0.h"

struct class_146477eb0 *sub_14360d9f0(void)
{
    struct class_146477eb0 *v1;

    v1 = (struct class_146477eb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146477eb0 *)(v1))->ctor();
    }
    return v1;
}
