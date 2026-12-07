#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ceccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141626060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459934c0.h"

struct class_146542c30 *sub_143ceccb0(void)
{
    struct class_146542c30 *v1;

    v1 = (struct class_146542c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146542c30 *)(v1))->ctor();
    }
    return v1;
}
