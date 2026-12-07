#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425ca210.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587a230.h"

struct class_146202f98 *sub_1425ca210(void)
{
    struct class_146202f98 *v1;

    v1 = (struct class_146202f98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146202f98 *)(v1))->ctor();
    }
    return v1;
}
