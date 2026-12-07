#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143534440.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641c420 *sub_143534440(void)
{
    struct class_14641c420 *v1;

    v1 = (struct class_14641c420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14641c420 *)(v1))->ctor();
    }
    return v1;
}
