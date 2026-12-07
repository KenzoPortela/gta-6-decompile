#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14432fee0.h"
#include "americas/src/sub_story/game/audio/audio_1418fad40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2790 *sub_14432fee0(void)
{
    struct class_1465d2790 *v1;

    v1 = (struct class_1465d2790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d2790;
    }
    return v1;
}
