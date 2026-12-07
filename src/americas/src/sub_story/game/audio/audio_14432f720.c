#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14432f720.h"
#include "americas/src/sub_story/game/audio/audio_1411b7890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d27e0 *sub_14432f720(void)
{
    struct class_1465d27e0 *v1;

    v1 = (struct class_1465d27e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d27e0;
    }
    return v1;
}
