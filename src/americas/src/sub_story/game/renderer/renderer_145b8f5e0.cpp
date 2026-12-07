#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da2ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146341ae0 *sub_145b8f5e0(void)
{
    struct class_146341ae0 *v1;

    v1 = (struct class_146341ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146341ae0 *)(v1))->ctor();
    }
    return v1;
}
