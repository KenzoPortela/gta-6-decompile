#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144615180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3be00.h"

struct class_146641ed8 *sub_144615180(void)
{
    struct class_146641ed8 *v1;

    v1 = (struct class_146641ed8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146641ed8 *)(v1))->ctor();
    }
    return v1;
}
