#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144604640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec060.h"

struct class_146645a90 *sub_144604640(void)
{
    struct class_146645a90 *v1;

    v1 = (struct class_146645a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146645a90 *)(v1))->ctor();
    }
    return v1;
}
