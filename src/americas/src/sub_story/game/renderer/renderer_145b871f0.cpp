#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b871f0.h"
#include "americas/src/sub_story/game/peds/peds_141d97cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146666850 *sub_145b871f0(void)
{
    struct class_146666850 *v1;

    v1 = (struct class_146666850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 16);
    if (v1 != NULL) {
        ((struct class_146666850 *)(v1))->ctor();
    }
    return v1;
}
