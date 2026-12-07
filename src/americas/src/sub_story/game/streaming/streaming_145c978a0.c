#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c978a0.h"
#include "americas/src/sub_story/game/audio/audio_142250250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146198670 *sub_145c978a0(void)
{
    struct class_146198670 *v1;

    v1 = (struct class_146198670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146198670;
    }
    return v1;
}
