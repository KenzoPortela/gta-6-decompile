#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143715560.h"
#include "americas/src/sub_story/game/audio/audio_142045a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fa310 *sub_143715560(void)
{
    struct class_1464fa310 *v1;

    v1 = (struct class_1464fa310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fa310;
    }
    return v1;
}
