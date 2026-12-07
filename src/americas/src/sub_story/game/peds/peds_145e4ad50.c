#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4ad50.h"
#include "americas/src/sub_story/game/system/system_1420e3460.h"
#include "americas/src/sub_story/game/audio/audio_1444029a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146614ab0 *sub_145e4ad50(void)
{
    struct class_146614ab0 *v1;

    v1 = (struct class_146614ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146614ab0;
    }
    return v1;
}
