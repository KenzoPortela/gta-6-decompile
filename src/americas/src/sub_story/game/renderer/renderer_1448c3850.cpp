#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b34240.h"

struct class_146691a98 *sub_1448c3850(void)
{
    struct class_146691a98 *v1;

    v1 = (struct class_146691a98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_146691a98 *)(v1))->ctor();
    }
    return v1;
}
