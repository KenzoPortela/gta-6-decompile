#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445febb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145acced0.h"

struct class_146647fe0 *sub_1445febb0(void)
{
    struct class_146647fe0 *v1;

    v1 = (struct class_146647fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146647fe0 *)(v1))->ctor();
    }
    return v1;
}
