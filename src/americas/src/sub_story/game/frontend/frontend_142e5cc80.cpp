#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cc80.h"
#include "americas/src/sub_story/game/system/system_140320ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb8d0.h"

struct class_14638b050 *sub_142e5cc80(void)
{
    struct class_14638b050 *v1;

    v1 = (struct class_14638b050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14638b050 *)(v1))->ctor();
    }
    return v1;
}
