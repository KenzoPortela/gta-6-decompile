#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae50a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c530.h"

struct class_146324030 *sub_142ae50a0(void)
{
    struct class_146324030 *v1;

    v1 = (struct class_146324030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146324030 *)(v1))->ctor();
    }
    return v1;
}
