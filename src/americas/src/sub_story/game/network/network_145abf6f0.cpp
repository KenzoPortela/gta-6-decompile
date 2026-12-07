#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d29dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146723280 *sub_145abf6f0(void)
{
    struct class_146723280 *v1;

    v1 = (struct class_146723280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(840, 8);
    if (v1 != NULL) {
        ((struct class_146723280 *)(v1))->ctor();
    }
    return v1;
}
