#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d8a1a0.h"
#include "americas/src/sub_story/game/control/control_140c1e370.h"
#include "americas/src/sub_story/game/audio/audio_14371aac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f7130 *sub_145d8a1a0(void)
{
    struct class_1464f7130 *v1;

    v1 = (struct class_1464f7130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f7130;
    }
    return v1;
}
