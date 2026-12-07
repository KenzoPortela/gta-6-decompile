#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144604670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e700.h"

struct class_146645a70 *sub_144604670(void)
{
    struct class_146645a70 *v1;

    v1 = (struct class_146645a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146645a70 *)(v1))->ctor();
    }
    return v1;
}
