#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142e0cb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458cac20.h"

struct class_146385088 *sub_142e0cb30(void)
{
    struct class_146385088 *v1;

    v1 = (struct class_146385088 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146385088 *)(v1))->ctor();
    }
    return v1;
}
