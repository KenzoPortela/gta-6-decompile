#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d6be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"

int8_t sub_1444d6be0(struct s_1444d6be0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_146dc49b4;
        if (v2 > 127) {
            v1 = 0;
        } else {
            v1 = *(uint8_t *)(g_149e1dae0 + v2);
        }
    }
    return v1;
}
