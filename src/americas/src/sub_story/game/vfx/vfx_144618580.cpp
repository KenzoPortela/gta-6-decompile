#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144618580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1cf0.h"

struct class_146641280 *sub_144618580(void)
{
    struct class_146641280 *v1;

    v1 = (struct class_146641280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146641280 *)(v1))->ctor();
    }
    return v1;
}
