#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae5720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1458860e0.h"

struct class_146323e30 *sub_142ae5720(void)
{
    struct class_146323e30 *v1;

    v1 = (struct class_146323e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_146323e30 *)(v1))->ctor();
    }
    return v1;
}
