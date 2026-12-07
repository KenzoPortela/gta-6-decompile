#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144604710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e740.h"

struct class_146645a10 *sub_144604710(void)
{
    struct class_146645a10 *v1;

    v1 = (struct class_146645a10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146645a10 *)(v1))->ctor();
    }
    return v1;
}
