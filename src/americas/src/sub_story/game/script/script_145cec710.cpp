#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec710.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145724760.h"

struct class_146323470 *sub_145cec710(void)
{
    struct class_146323470 *v1;

    v1 = (struct class_146323470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146323470 *)(v1))->ctor();
    }
    return v1;
}
