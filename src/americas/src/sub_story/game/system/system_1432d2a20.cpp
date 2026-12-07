#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1432d2a20.h"
#include "americas/src/sub_story/game/renderer/renderer_142010480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b52b60.h"

struct class_1463e3020 *sub_1432d2a20(void)
{
    struct class_1463e3020 *v1;

    v1 = (struct class_1463e3020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_1463e3020 *)(v1))->ctor();
    }
    return v1;
}
