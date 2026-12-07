#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cecd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145993520.h"

struct class_146542b90 *sub_143cecd70(void)
{
    struct class_146542b90 *v1;

    v1 = (struct class_146542b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146542b90 *)(v1))->ctor();
    }
    return v1;
}
