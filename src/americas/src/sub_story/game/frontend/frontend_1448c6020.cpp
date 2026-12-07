#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c6020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145964960.h"

struct class_146690fb0 *sub_1448c6020(void)
{
    struct class_146690fb0 *v1;

    v1 = (struct class_146690fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146690fb0 *)(v1))->ctor();
    }
    return v1;
}
