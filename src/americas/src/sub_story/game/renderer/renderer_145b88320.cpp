#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88320.h"
#include "americas/src/sub_story/game/scene/scene_141d984f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146398b10 *sub_145b88320(void)
{
    struct class_146398b10 *v1;

    v1 = (struct class_146398b10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146398b10 *)(v1))->ctor();
    }
    return v1;
}
