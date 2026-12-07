#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe74b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae7f0 *sub_141fe74b0(void)
{
    struct class_1463ae7f0 *v1;

    v1 = (struct class_1463ae7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ae7f0;
        v1->f0x8_64 = 0;
    }
    return v1;
}
