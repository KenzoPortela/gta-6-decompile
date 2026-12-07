#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146518fe0 *sub_145b01a10(void)
{
    struct class_146518fe0 *v1;

    v1 = (struct class_146518fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_146518fe0 *)(v1))->ctor();
    }
    return v1;
}
