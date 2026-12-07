#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144950400.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/audio/audio_1420c7ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14669b6a0 *sub_144950400(void)
{
    struct class_14669b6a0 *v1;

    v1 = (struct class_14669b6a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669b6a0;
        *(uint64_u *)((void *)v1 + 16) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 24) = 0x3f8000003f800000;
        v1->f0x20_64 = 0x3f0000003f000000;
        *(ptr_u *)((void *)v1 + 48) = (void *)&g_14669b6a0;
        *(uint64_u *)((void *)v1 + 64) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 72) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 80) = 0x3f0000003f000000;
    }
    return v1;
}
