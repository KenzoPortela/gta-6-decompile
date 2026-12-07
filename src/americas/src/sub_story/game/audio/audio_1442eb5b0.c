#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442eb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"

void sub_1442eb5b0(struct s_1442eb5b0_0 *a1, uint32_t a2)
{
    if (a2 == 0x372d92) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc5a55dbb)   != 0) {
            a1->f0x68_8 = a1->f0x68_8 | 1;
        }
    }
    return;
}
