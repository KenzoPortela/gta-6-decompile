#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff150.h"
#include "americas/src/sub_story/game/peds/peds_141c3c670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47420.h"

struct class_146647d80 *sub_1445ff150(void)
{
    struct class_146647d80 *v1;

    v1 = (struct class_146647d80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146647d80 *)(v1))->ctor();
    }
    return v1;
}
