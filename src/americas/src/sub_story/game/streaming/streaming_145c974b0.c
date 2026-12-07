#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c974b0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146199310 *sub_145c974b0(void)
{
    struct class_146199310 *v1;

    v1 = (struct class_146199310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199310;
    }
    return v1;
}
