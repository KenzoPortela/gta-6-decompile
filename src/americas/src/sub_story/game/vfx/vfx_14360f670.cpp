#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145946a80.h"

struct class_146477900 *sub_14360f670(void)
{
    struct class_146477900 *v1;

    v1 = (struct class_146477900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146477900 *)(v1))->ctor();
    }
    return v1;
}
