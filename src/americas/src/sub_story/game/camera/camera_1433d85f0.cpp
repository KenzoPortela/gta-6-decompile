#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d85f0.h"
#include "americas/src/sub_story/game/task/ai_140f123c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14594ea70.h"

struct class_1463ff450 *sub_1433d85f0(void)
{
    struct class_1463ff450 *v1;

    v1 = (struct class_1463ff450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463ff450 *)(v1))->ctor_2();
    }
    return v1;
}
