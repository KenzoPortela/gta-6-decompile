#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48170.h"
#include "americas/src/sub_story/game/vfx/vfx_141ceb9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c7cc0 *sub_145a48170(void)
{
    struct class_1465c7cc0 *v1;

    v1 = (struct class_1465c7cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465c7cc0 *)(v1))->ctor();
    }
    return v1;
}
