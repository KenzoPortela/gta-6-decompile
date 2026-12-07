#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07f00.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458e76f0.h"

struct class_1463a1db8 *sub_142f07f00(void)
{
    struct class_1463a1db8 *v1;

    v1 = (struct class_1463a1db8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463a1db8 *)(v1))->ctor();
    }
    return v1;
}
