#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88230.h"
#include "americas/src/sub_story/game/peds/peds_141d98220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146669160 *sub_145b88230(void)
{
    struct class_146669160 *v1;

    v1 = (struct class_146669160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146669160 *)(v1))->ctor();
    }
    return v1;
}
