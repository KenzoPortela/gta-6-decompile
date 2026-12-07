#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4ef40.h"
#include "americas/src/sub_story/game/system/system_1420eb450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146606110 *sub_145e4ef40(void)
{
    struct class_146606110 *v1;

    v1 = (struct class_146606110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146606110;
    }
    return v1;
}
