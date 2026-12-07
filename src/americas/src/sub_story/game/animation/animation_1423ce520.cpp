#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423ce520.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145baaf20.h"

struct class_1461ce3d0 *sub_1423ce520(void)
{
    struct class_1461ce3d0 *v1;

    v1 = (struct class_1461ce3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461ce3d0 *)(v1))->ctor();
    }
    return v1;
}
