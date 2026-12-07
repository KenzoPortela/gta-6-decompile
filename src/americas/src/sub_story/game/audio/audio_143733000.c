#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143733000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eec10 *sub_143733000(void)
{
    struct class_1464eec10 *v1;

    v1 = (struct class_1464eec10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eec10;
    }
    return v1;
}
