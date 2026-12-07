#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436120c0.h"
#include "americas/src/sub_story/game/scene/scene_141855750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e2a0.h"

struct class_1464764f0 *sub_1436120c0(void)
{
    struct class_1464764f0 *v1;

    v1 = (struct class_1464764f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1464764f0 *)(v1))->ctor();
    }
    return v1;
}
