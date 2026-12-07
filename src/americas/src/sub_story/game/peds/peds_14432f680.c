#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432f680.h"
#include "americas/src/sub_story/game/audio/audio_141153a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2830 *sub_14432f680(void)
{
    struct class_1465d2830 *v1;

    v1 = (struct class_1465d2830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d2830;
    }
    return v1;
}
