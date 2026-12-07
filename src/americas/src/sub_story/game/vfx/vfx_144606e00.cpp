#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144606e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7450.h"

struct class_146645200 *sub_144606e00(void)
{
    struct class_146645200 *v1;

    v1 = (struct class_146645200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146645200 *)(v1))->ctor();
    }
    return v1;
}
