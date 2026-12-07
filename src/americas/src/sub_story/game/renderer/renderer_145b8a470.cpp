#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a470.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146398500 *sub_145b8a470(void)
{
    struct class_146398500 *v1;

    v1 = (struct class_146398500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146398500 *)(v1))->ctor();
    }
    return v1;
}
