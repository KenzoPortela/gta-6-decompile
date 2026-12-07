#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4ef00.h"
#include "americas/src/sub_story/game/system/system_1420eb270.h"
#include "americas/src/sub_story/game/system/system_144421900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146606410 *sub_145e4ef00(void)
{
    struct class_146606410 *v1;

    v1 = (struct class_146606410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146606410;
    }
    return v1;
}
