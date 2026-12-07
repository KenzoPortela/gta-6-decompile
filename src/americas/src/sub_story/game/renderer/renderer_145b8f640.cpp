#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f640.h"
#include "americas/src/sub_story/game/vfx/vfx_141da3130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146344580 *sub_145b8f640(void)
{
    struct class_146344580 *v1;

    v1 = (struct class_146344580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146344580 *)(v1))->ctor();
    }
    return v1;
}
