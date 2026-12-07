#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1432de7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a600.h"

struct class_1463e1980 *sub_1432de7c0(void)
{
    struct class_1463e1980 *v1;

    v1 = (struct class_1463e1980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e1980 *)(v1))->ctor();
    }
    return v1;
}
