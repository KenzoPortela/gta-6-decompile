#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbdb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319dd0 *sub_141fbdb80(void)
{
    struct class_146319dd0 *v1;

    v1 = (struct class_146319dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = (void *)&g_146319dd0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
    }
    return v1;
}
