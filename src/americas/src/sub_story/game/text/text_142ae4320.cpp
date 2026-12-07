#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae4320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c500.h"

struct class_146324480 *sub_142ae4320(void)
{
    struct class_146324480 *v1;

    v1 = (struct class_146324480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146324480 *)(v1))->ctor();
    }
    return v1;
}
