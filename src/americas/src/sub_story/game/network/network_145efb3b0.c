#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efb3b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

void sub_145efb3b0(struct s_145efb3b0_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0xb0_32 = (a1->f0xb0_32 & 0xffffff7f) | ((uint32_t)a2 << 7);
    }
    return;
}
