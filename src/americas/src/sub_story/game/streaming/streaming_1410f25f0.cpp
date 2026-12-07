#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f25f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d5e0 *sub_1410f25f0(void)
{
    struct class_14647d5e0 *v1;

    v1 = (struct class_14647d5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14647d5e0 *)(v1))->ctor();
    }
    return v1;
}
