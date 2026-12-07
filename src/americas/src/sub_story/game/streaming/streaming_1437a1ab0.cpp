#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1ab0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14650a5d0 *sub_1437a1ab0(void)
{
    struct class_14650a5d0 *v1;

    v1 = (struct class_14650a5d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14650a5d0_vtbl *)((void *)&g_14650a5d0));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
