#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5030.h"
#include "americas/src/sub_story/game/vfx/vfx_141d26350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466afa80 *sub_145ab5030(void)
{
    struct class_1466afa80 *v1;

    v1 = (struct class_1466afa80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466afa80 *)(v1))->ctor();
    }
    return v1;
}
