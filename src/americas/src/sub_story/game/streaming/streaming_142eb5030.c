#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5030.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ceab0 *sub_142eb5030(void)
{
    struct class_1466ceab0 *v1;

    v1 = (struct class_1466ceab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xe4df46d58451f94f;
        v1->f0x10_8 = 0;
        v1->vt = (void *)&g_1466ceab0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
