#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603e10.h"
#include "americas/src/sub_story/game/weapons/weapons_140e4b640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145917500.h"

struct class_146645c00 *sub_144603e10(void)
{
    struct class_146645c00 *v1;

    v1 = (struct class_146645c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_146645c00 *)(v1))->ctor();
    }
    return v1;
}
