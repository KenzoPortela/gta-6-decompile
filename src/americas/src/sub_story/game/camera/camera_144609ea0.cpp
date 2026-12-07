#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144609ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7630.h"

struct class_146644300 *sub_144609ea0(void)
{
    struct class_146644300 *v1;

    v1 = (struct class_146644300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644300 *)(v1))->ctor();
    }
    return v1;
}
