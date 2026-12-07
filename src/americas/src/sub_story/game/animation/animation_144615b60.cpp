#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144615b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ec10.h"

struct class_146641da8 *sub_144615b60(void)
{
    struct class_146641da8 *v1;

    v1 = (struct class_146641da8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146641da8 *)(v1))->ctor();
    }
    return v1;
}
