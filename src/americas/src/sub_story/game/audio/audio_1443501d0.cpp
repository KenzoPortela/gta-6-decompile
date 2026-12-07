#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443501d0.h"
#include "americas/src/sub_story/game/camera/camera_144350210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e7a00 *sub_1443501d0(void)
{
    struct class_1465e7a00 *v1;

    v1 = (struct class_1465e7a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e7a00 *)(v1))->ctor();
    }
    return v1;
}
