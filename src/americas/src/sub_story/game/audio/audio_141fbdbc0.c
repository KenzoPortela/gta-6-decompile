#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbdbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319d20 *sub_141fbdbc0(void)
{
    struct class_146319d20 *v1;

    v1 = (struct class_146319d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319d20;
        v1->f0x8_32 = 0xbf800000;
        v1->f0xc_8 = 0;
    }
    return v1;
}
