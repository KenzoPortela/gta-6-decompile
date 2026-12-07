#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a190.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ce60 *sub_14214a190(void)
{
    struct class_14671ce60 *v1;

    v1 = (struct class_14671ce60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        ((struct class_14671ce60 *)(v1))->ctor();
    }
    return v1;
}
