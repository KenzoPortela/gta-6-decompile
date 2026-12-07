#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1418e6db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecbb0 *sub_1418e6d80(void)
{
    struct class_1465ecbb0 *v1;

    v1 = (struct class_1465ecbb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_1465ecbb0 *)(v1))->ctor();
    }
    return v1;
}
