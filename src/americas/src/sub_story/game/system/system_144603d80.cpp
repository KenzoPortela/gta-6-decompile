#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879380.h"

struct class_146645de0 *sub_144603d80(void)
{
    struct class_146645de0 *v1;

    v1 = (struct class_146645de0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146645de0 *)(v1))->ctor();
    }
    return v1;
}
