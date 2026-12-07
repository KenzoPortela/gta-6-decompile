#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae5440.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d29c0.h"

struct class_146323f30 *sub_142ae5440(void)
{
    struct class_146323f30 *v1;

    v1 = (struct class_146323f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146323f30 *)(v1))->ctor();
    }
    return v1;
}
