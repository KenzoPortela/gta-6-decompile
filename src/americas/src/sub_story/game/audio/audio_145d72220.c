#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d72220.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec610 *sub_145d72220(void)
{
    struct class_1464ec610 *v1;

    v1 = (struct class_1464ec610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464ec610;
        v1->f0x10_32 = 0;
    }
    return v1;
}
