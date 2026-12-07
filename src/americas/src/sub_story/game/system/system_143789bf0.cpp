#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab1730.h"

struct class_146509600 *sub_143789bf0(void)
{
    struct class_146509600 *v1;

    v1 = (struct class_146509600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146509600 *)(v1))->ctor();
    }
    return v1;
}
