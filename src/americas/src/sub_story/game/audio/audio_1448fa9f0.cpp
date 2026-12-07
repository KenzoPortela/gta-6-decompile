#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448fa9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/network/network_141190330.h"

void sub_1448fa9f0(struct s_1448fa9f0_0 *a1, struct s_1448fa9f0_1 *a2, uint32_t a3)
{
    struct class_1462061c0 *v1;
    uint8_t local_28[16];

    v1 = (struct class_1462061c0 *)a2->f0x50_64;
    if (v1 != NULL) {
        ((struct class_1462061c0 *)(v1))->vf68(local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}
