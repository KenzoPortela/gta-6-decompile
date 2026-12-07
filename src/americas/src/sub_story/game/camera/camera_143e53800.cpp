#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e53800.h"
#include "americas/src/sub_story/game/task/ai_140ef1aa0.h"
#include "americas/src/sub_story/game/task/ai_140ef1b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c370 *sub_143e53800(void)
{
    struct class_14655c370 *v1;

    v1 = (struct class_14655c370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c370 *)(v1))->ctor();
    }
    return v1;
}
