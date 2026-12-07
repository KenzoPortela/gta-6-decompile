#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789970.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145a606d0.h"

struct class_146509620 *sub_143789970(void)
{
    struct class_146509620 *v1;

    v1 = (struct class_146509620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146509620 *)(v1))->ctor();
    }
    return v1;
}
