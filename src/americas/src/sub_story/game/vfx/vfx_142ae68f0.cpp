#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae68f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c560.h"

struct class_146323a10 *sub_142ae68f0(void)
{
    struct class_146323a10 *v1;

    v1 = (struct class_146323a10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146323a10 *)(v1))->ctor();
    }
    return v1;
}
