#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d882e0.h"
#include "americas/src/sub_story/game/stats/stats_142044fd0.h"
#include "americas/src/sub_story/game/stats/stats_143711730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fc110 *sub_145d882e0(void)
{
    struct class_1464fc110 *v1;

    v1 = (struct class_1464fc110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fc110;
    }
    return v1;
}
