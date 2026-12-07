#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145835980.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484b10 *sub_145835980(void)
{
    struct class_146484b10 *v1;

    v1 = (struct class_146484b10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146484b10 *)(v1))->ctor();
    }
    return v1;
}
