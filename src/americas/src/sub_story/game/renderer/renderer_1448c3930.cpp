#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b342d0.h"

struct class_146691a88 *sub_1448c3930(void)
{
    struct class_146691a88 *v1;

    v1 = (struct class_146691a88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146691a88 *)(v1))->ctor();
    }
    return v1;
}
