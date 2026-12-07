#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4f700.h"
#include "americas/src/sub_story/game/renderer/renderer_141ceeb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146524940 *sub_145a4f700(void)
{
    struct class_146524940 *v1;

    v1 = (struct class_146524940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_146524940 *)(v1))->ctor();
    }
    return v1;
}
