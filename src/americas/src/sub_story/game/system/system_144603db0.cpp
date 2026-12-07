#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603db0.h"
#include "americas/src/sub_story/game/system/system_141d679b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146645d70 *sub_144603db0(void)
{
    struct class_146645d70 *v1;

    v1 = (struct class_146645d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_146645d70 *)(v1))->ctor();
    }
    return v1;
}
