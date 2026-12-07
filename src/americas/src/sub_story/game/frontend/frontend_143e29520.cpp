#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e320.h"

struct class_146559880 *sub_143e29520(void)
{
    struct class_146559880 *v1;

    v1 = (struct class_146559880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146559880 *)(v1))->ctor();
    }
    return v1;
}
