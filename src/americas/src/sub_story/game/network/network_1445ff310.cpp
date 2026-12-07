#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff310.h"
#include "americas/src/sub_story/game/peds/peds_141cd6930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e680.h"

struct class_146647cf0 *sub_1445ff310(void)
{
    struct class_146647cf0 *v1;

    v1 = (struct class_146647cf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146647cf0 *)(v1))->ctor();
    }
    return v1;
}
