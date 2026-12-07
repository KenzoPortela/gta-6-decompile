#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb4f80.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463975c0 *sub_142eb4f80(void)
{
    struct class_1463975c0 *v1;

    v1 = (struct class_1463975c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463975c0;
        v1->f0x8_64 = 0xe4df46d500000000;
        v1->f0x10_8 = 0;
    }
    return v1;
}
