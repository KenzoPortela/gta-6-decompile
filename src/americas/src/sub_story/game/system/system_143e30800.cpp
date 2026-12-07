#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e30800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3b9f0.h"

struct class_14655ba80 *sub_143e30800(void)
{
    struct class_14655ba80 *v1;

    v1 = (struct class_14655ba80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_14655ba80 *)(v1))->ctor();
    }
    return v1;
}
