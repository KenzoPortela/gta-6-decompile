#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581d430.h"
#include "americas/src/sub_story/game/streaming/streaming_141a88050.h"
#include "americas/src/sub_story/game/scene/scene_143094120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cb820 *sub_14581d430(void)
{
    struct class_1463cb820 *v1;

    v1 = (struct class_1463cb820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463c9080 *)((struct class_1463c9080 *)v1))->ctor();
        v1->vt = ((struct class_1463cb820_vtbl *)((void *)&g_1463cb820));
        v1->f0x38_64 = 0;
    }
    return v1;
}
